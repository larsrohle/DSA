class UnionFind {
    public:
        std::vector<int> parents;
        std::vector<int> ranks;
        int elements;

        UnionFind (int n) {
            parents.resize(n);
            ranks.resize(n,0);
            for (int i = 0; i < n; i++){
                parents[i] = i;
            }
            elements = n;
        }
        void add_element() {
            parents.push_back(elements);
            ranks.push_back(0);
            elements++;
        }

        int find_parent(int index){
            if (index == parents[index]) {
                return index;
            }
            return parents[index] = find_parent(parents[index]);
        }

        void merge_sets(int index1,int index2){
            int root1 = find_parent(index1);
            int root2 = find_parent(index2);
            if (root1 != root2) {
                if (ranks[root1] == ranks[root2]) {
                    parents[root1] = root2;
                    ranks[root2]++;
                }
                else if (ranks[root1] < ranks[root2]) {
                    parents[root1] = root2;
                }
                else {
                    parents[root2] = root1;
                }
            }
        }
        
        void print_parents() {
            std::cout<<"\n";
            for (auto set:parents) {
                std::cout<<find_parent(parents[set])<<" ";
            }
        }


};
