struct Node {
    Node *son[26]{};
    bool end{false};
};

enum class MatchResult {
    NOT_MATCH = 0,
    PREFIX_MATCH = 1,
    ALL_MATCH = 2,
};

class Trie {
    Node *root{new Node};

    MatchResult match(string word) {
        Node *cur = root;
        for (char c : word) {
            c -= 'a';
            if (cur->son[c] == nullptr) {
                return MatchResult::NOT_MATCH;
            }
            cur = cur->son[c];
        }
        return cur->end ? MatchResult::ALL_MATCH : MatchResult::PREFIX_MATCH;
    }

    void free(Node *node) {
        if (node == nullptr) {
            return;
        }
        for (Node *son : node->son) {
            free(son);
        }
        delete node;
    }

public:
    ~Trie() { free(root); }

    void insert(string word) {
        Node *cur = root;
        for (char c : word) {
            c -= 'a';
            if (cur->son[c] == nullptr) {
                cur->son[c] = new Node();
            }
            cur = cur->son[c];
        }
        cur->end = true;
    }

    bool search(string word) { return match(word) == MatchResult::ALL_MATCH; }

    bool startsWith(string prefix) { return match(prefix) != MatchResult::NOT_MATCH; }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */