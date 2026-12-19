class Node {
public:
    int key;
    int val;
    Node* prev;
    Node* next;
    Node(int key, int val) : key(key), val(val), prev(nullptr), next(nullptr) {}
};

class LRUCache {
private:
    int cap;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> mpp; // O(1) average instead of map's O(log n)

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertAtFront(Node* node) {
        Node* nextNode = head->next;
        node->prev = head;
        node->next = nextNode;
        head->next = node;
        nextNode->prev = node;
    }

public:
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (mpp.find(key) == mpp.end()) return -1;

        Node* node = mpp[key];
        removeNode(node);
        insertAtFront(node);
        return node->val;
    }

    void put(int key, int value) {
        if (mpp.find(key) != mpp.end()) {
            Node* node = mpp[key];
            node->val = value;
            removeNode(node);
            insertAtFront(node);
            return;
        }

        if (mpp.size() == cap) {
            Node* lru = tail->prev;
            removeNode(lru);
            mpp.erase(lru->key);
            delete lru;
        }

        Node* n = new Node(key, value);
        insertAtFront(n);
        mpp[key] = n;
    }
};