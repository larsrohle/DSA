class Node {
public:
    int val;
    std::vector<Node*> neighbors;
    
    Node(int _val = 0) {
        val = _val;
        neighbors = std::vector<Node*>();
    }
    Node(int _val, std::vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};


Node* deep_copy(Node* root) { //Create a deep copy of a graph.
    std::unordered_map<Node*,Node*> copies;
    
    std::function<Node*(Node*)> deep_copy_h = [&](Node* node) -> Node* {
        if (node == nullptr) {
                return nullptr;
            }
        if (copies.count(node)){
            return copies[node];
        }

        Node* copy_root = new Node(node->val);
        copies.insert({node,copy_root});

        for (auto neighbour:node->neighbors) {
            Node* temp = deep_copy_h(neighbour);
            copy_root->neighbors.push_back(temp);
        }
        return copy_root;
    };
    return deep_copy_h(root);
}


Node* spanning_tree(Node* root) { //Creates a spanning tree of a graph so we can use tree algorithms.
    std::unordered_map<Node*,Node*> copies;
    
    std::function<Node*(Node*)> deep_copy_h = [&](Node* node) -> Node* {
        if (node == nullptr) {
                return nullptr;
            }
        if (copies.count(node)){
            return nullptr;
        }

        Node* copy_root = new Node(node->val);
        copies.insert({node,copy_root});

        for (auto neighbour:node->neighbors) {
            Node* temp = deep_copy_h(neighbour);
            if (temp != nullptr) {
                copy_root->neighbors.push_back(temp);
                
            }
        }
        return copy_root;    
    };
    return deep_copy_h(root);
}
