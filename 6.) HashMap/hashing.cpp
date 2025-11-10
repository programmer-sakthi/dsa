#include <iostream>
#include <string>
using namespace std;

class HashMap {
private:
    // Define the hash table size
    static const int hashGroups = 10;
    
    struct Node {
        int key;
        string value;
        Node* next;
    };

    Node* table[hashGroups];

    // Hash function to map values to key
    int hashFunction(int key) {
        return key % hashGroups;
    }

public:
    HashMap() {
        // Initialize all the buckets to nullptr
        for (int i = 0; i < hashGroups; ++i) {
            table[i] = nullptr;
        }
    }

    // Insert a key-value pair into the hash map
    void insertItem(int key, const string& value) {
        int hashValue = hashFunction(key);
        Node* prev = nullptr;
        Node* entry = table[hashValue];

        while (entry != nullptr && entry->key != key) {
            prev = entry;
            entry = entry->next;
        }

        if (entry == nullptr) {
            entry = new Node();
            entry->key = key;
            entry->value = value;
            entry->next = nullptr;

            if (prev == nullptr) {
                // First node in the bucket
                table[hashValue] = entry;
            } else {
                prev->next = entry;
            }
            cout << "[INFO] Pair inserted." << endl;
        } else {
            entry->value = value;
            cout << "[INFO] Key exists. Value replaced." << endl;
        }
    }

    // Remove a key-value pair from the hash map
    void removeItem(int key) {
        int hashValue = hashFunction(key);
        Node* entry = table[hashValue];
        Node* prev = nullptr;

        while (entry != nullptr && entry->key != key) {
            prev = entry;
            entry = entry->next;
        }

        if (entry == nullptr) {
            std::cout << "[WARNING] Key not found. Pair not removed." << std::endl;
            return;
        } else {
            if (prev == nullptr) {
                // Remove the first node in the bucket
                table[hashValue] = entry->next;
            } else {
                prev->next = entry->next;
            }
            delete entry;
            std::cout << "[INFO] Pair removed." << std::endl;
        }
    }

    // Find a value by key
    std::string searchItem(int key) {
        int hashValue = hashFunction(key);
        Node* entry = table[hashValue];

        while (entry != nullptr) {
            if (entry->key == key) {
                return entry->value;
            }
            entry = entry->next;
        }

        return "[INFO] Key not found.";
    }

    // Display the hash map
    void displayHashMap() {
        for (int i = 0; i < hashGroups; i++) {
            Node* entry = table[i];
            if (entry == nullptr) continue;

            while (entry != nullptr) {
                std::cout << "[INFO] Key: " << entry->key << " Value: " << entry->value << std::endl;
                entry = entry->next;
            }
        }
    }

    // Destructor to clean up memory
    ~HashMap() {
        for (int i = 0; i < hashGroups; ++i) {
            Node* entry = table[i];
            while (entry != nullptr) {
                Node* prev = entry;
                entry = entry->next;
                delete prev;
            }
        }
    }
};

int main() {
    HashMap hashMap;
    hashMap.insertItem(905, "Jim");
    hashMap.insertItem(201, "Tom");
    hashMap.insertItem(332, "Sam");
    hashMap.insertItem(124, "Tim");
    hashMap.insertItem(107, "John");
    hashMap.insertItem(929, "Mike");

    hashMap.displayHashMap();

    std::cout << "Search for key 332: " << hashMap.searchItem(332) << std::endl;

    hashMap.removeItem(332);
    hashMap.removeItem(100);

    hashMap.displayHashMap();

    return 0;
}
