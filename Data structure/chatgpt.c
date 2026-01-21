#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 100

typedef struct node {
    char *key;
    int value;
    struct node *next;
} Node;

typedef struct hashtable {
    Node *table[TABLE_SIZE];
} HashTable;

unsigned int hash(const char *key) {
    unsigned int hashval = 0;
    while (*key) {
        hashval = *key + (hashval << 5) - hashval;
        key++;
    }
    return hashval % TABLE_SIZE;
}

HashTable *createHashTable() {
    HashTable *ht = (HashTable *)malloc(sizeof(HashTable));
    for (int i = 0; i < TABLE_SIZE; i++) {
        ht->table[i] = NULL;
    }
    return ht;
}

void insert(HashTable *ht, const char *key, int value) {
    unsigned int index = hash(key);
    Node *new_node = (Node *)malloc(sizeof(Node));
    new_node->key = strdup(key);
    new_node->value = value;
    new_node->next = NULL;

    if (ht->table[index] == NULL) {
        ht->table[index] = new_node;
    } else {
        Node *current = ht->table[index];
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = new_node;
    }
}

int search(HashTable *ht, const char *key) {
    unsigned int index = hash(key);
    Node *current = ht->table[index];
    while (current != NULL) {
        if (strcmp(current->key, key) == 0) {
            return current->value;
        }
        current = current->next;
    }
    return -1; // Not found
}

void freeHashTable(HashTable *ht) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        Node *current = ht->table[i];
        while (current != NULL) {
            Node *temp = current;
            current = current->next;
            free(temp->key);
            free(temp);
        }
    }
    free(ht);
}

int main() {
    HashTable *ht = createHashTable();

    insert(ht, "apple", 5);
    insert(ht, "banana", 10);
    insert(ht, "orange", 15);

    printf("Value of apple: %d\n", search(ht, "apple"));
    printf("Value of banana: %d\n", search(ht, "banana"));
    printf("Value of orange: %d\n", search(ht, "orange"));
    printf("Value of grape: %d\n", search(ht, "grape"));

    freeHashTable(ht);

return 0;
}