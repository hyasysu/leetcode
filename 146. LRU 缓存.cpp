struct LRUListNode {
    int key = 0;
    int value = 0;

    LRUListNode *prev{nullptr};
    LRUListNode *next{nullptr};

    LRUListNode() {}
    LRUListNode(int k, int v) : key(k), value(v) {}
};

class LRUCache {
private:
    unordered_map<int, LRUListNode *> cache;
    LRUListNode *head{nullptr};
    LRUListNode *tail{nullptr};
    int size = 0;
    int capacity = 0;

public:
    LRUCache(int _capacity)
        : capacity(_capacity), head(new LRUListNode()), tail(new LRUListNode()) {
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (!cache.contains(key)) {
            return -1;
        }
        LRUListNode *node = cache[key];
        moveToHead(node);
        return node->value;
    }

    void put(int key, int value) {
        if (!cache.contains(key)) {
            LRUListNode *node = new LRUListNode(key, value);
            cache[key] = node;
            addToHead(node);
            ++size;
            if (size > capacity) {
                LRUListNode *removeNode = removeTail();
                cache.erase(removeNode->key);
                delete removeNode;
                --size;
            }
        } else {
            LRUListNode *node = cache[key];
            node->value = value;
            moveToHead(node);
        }
    }

    void addToHead(LRUListNode *node) {
        node->prev = head;
        node->next = head->next;
        head->next->prev = node;
        head->next = node;
    }

    void removeNode(LRUListNode *node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void moveToHead(LRUListNode *node) {
        removeNode(node);
        addToHead(node);
    }

    LRUListNode *removeTail() {
        LRUListNode *node = tail->prev;
        removeNode(node);
        return node;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */