#include <iostream>
#include <vector>
#include <string>

class Sudoku {
public:
    int tests = 0;
    std::vector<std::vector<int>> board = { { 0,0,0,0,0,0,0,0,0 },
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }, 
                                            { 0,0,0,0,0,0,0,0,0 }  };

    bool is_valid(int row, int col, int val) { // Check if the proposed move is valid.
        for (int i = 0; i < 9; i++) { //Check row and column for entries equal to val
            if (board[row][i] == val) return false;
            if (board[i][col] == val) return false;
        }

        int sub_row = 3 * (row / 3);
        int sub_col = 3 * (col / 3);

        for (int i = 0; i < 3; i++) { // Check if there are any matching entries in the corresponding sub sqaure.
            for (int j = 0; j < 3; j++) {
                if (board[sub_row + i][sub_col + j] == val) return false; 
            }
        }
        return true;
        // Can add more constraints here if we are dealing with a more complicated puzzle.
    }

    bool Solve() {
        tests += 1;
        for (int row_i = 0; row_i < 9; row_i++) {
            for (int col_j = 0; col_j < 9; col_j++) {

                if (board[row_i][col_j] == 0) { //Check if position needs to be filled

                    for (int val = 1; val < 10; val++) { // All possible values for that position

                        if (is_valid(row_i, col_j, val)) {
                            board[row_i][col_j] = val;

                            if (Solve() == true) {
                                return true;
                            }
                            board[row_i][col_j] = 0;
                            

                        }

                        
                    }
                    return false; // No input was possible in this square

                }

            }
        }
        return true;
    }

    void print() {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                std::cout << board[i][j] << " ";
                if (j % 3 == 2) std::cout << " ";
            }
            std::cout << "\n";
            if (i % 3 == 2) std::cout << "\n";
        }
    }
};



int main()
{
  
    Sudoku example;
    bool a = example.Solve();
    example.print();
    std::cout << "\n";
    std::cout << example.tests;

    return 0;
}
