#include <unordered_map>

class LRUCache {
private:
    struct Node {
        int key;
        int value;
        Node* prev;
        Node* next;
        Node(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
    };

    int capacity_;
    std::unordered_map<int, Node*> cache_;
    Node* head_; // Most recently used sits right after head_
    Node* tail_; // Least recently used sits right before tail_

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertAtFront(Node* node) {
        node->prev = head_;
        node->next = head_->next;
        head_->next->prev = node;
        head_->next = node;
    }

    void moveToFront(Node* node) {
        removeNode(node);
        insertAtFront(node);
    }

    Node* popTail() {
        Node* lru = tail_->prev;
        removeNode(lru);
        return lru;
    }

public:
    LRUCache(int capacity) : capacity_(capacity) {
        head_ = new Node(-1, -1);
        tail_ = new Node(-1, -1);
        head_->next = tail_;
        tail_->prev = head_;
    }

    int get(int key) {
        auto it = cache_.find(key);
        if (it == cache_.end()) {
            return -1;
        }
        Node* node = it->second;
        moveToFront(node);
        return node->value;
    }

    void put(int key, int value) {
        auto it = cache_.find(key);
        if (it != cache_.end()) {
            Node* node = it->second;
            node->value = value;
            moveToFront(node);
            return;
        }

        Node* node = new Node(key, value);
        cache_[key] = node;
        insertAtFront(node);

        if (static_cast<int>(cache_.size()) > capacity_) {
            Node* lru = popTail();
            cache_.erase(lru->key);
            delete lru;
        }
    }
};