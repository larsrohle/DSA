class DSU_Node {
    public:
        int val;
        int rank;
        DSU_Node* parent;

    DSU_Node(int _val = 0){
        val = _val;
        int rank = 0;
        parent = this;
    }
};


class DSU {
    public:
    std::vector<DSU_Node*> sets;

    DSU(){
        sets = {};
    }

    DSU_Node* find_parent(DSU_Node* node) {
        if (node->parent == node) {
            return node;
        }
        return node->parent = find_parent(node->parent); //Compresses paths
    }

    void merge_sets(DSU_Node* set1, DSU_Node* set2){
        DSU_Node* p_set_1 = find_parent(set1);
        DSU_Node* p_set_2 = find_parent(set2);
        if (p_set_1 != p_set_2) {
            int r_set_1 = p_set_1->rank;
            int &r_set_2 = p_set_2->rank;
            if (r_set_1 == r_set_2) {
                p_set_1->parent = p_set_2;
                r_set_2++;
            }
            else if (r_set_1 < r_set_2) {
                p_set_1->parent = p_set_2;
            }
            else {
                p_set_2->parent = p_set_1;
            }

        }
    }

    void print_values() {
        std::cout<<"\n";
        for (auto set:sets) {
            std::cout<<set->val<<" ";
        }
    }

    void print_parents() {
        std::cout<<"\n";
        for (auto set:sets) {
            std::cout<<find_parent(set)->val<<" ";
        }
    }
};
