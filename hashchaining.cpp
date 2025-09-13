#include <stdio.h>
#include <stdlib.h>

#define SIZE 10  

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* hashTable[SIZE];

int hash(int key) {
    return key % SIZE;
}

void insert(int key) {
    int index = hash(key);
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = key;
    newNode->next = hashTable[index];
    hashTable[index] = newNode;
    printf("%d inserted.\n", key);
}

void search(int key) {
    int index = hash(key);
    Node* temp = hashTable[index];
    while (temp) {
        if (temp->data == key) {
            printf("%d found at index %d.\n", key, index);
            return;
        }
        temp = temp->next;
    }
    printf("%d not found.\n", key);
}

void deleteKey(int key) {
    int index = hash(key);
    Node* temp = hashTable[index];
    Node* prev = NULL;

    while (temp) {
        if (temp->data == key) {
            if (prev == NULL) {
                hashTable[index] = temp->next;
            } else {
                prev->next = temp->next;
            }
            free(temp);
            printf("%d deleted.\n", key);
            return;
        }
        prev = temp;
        temp = temp->next;
    }
    printf("%d not found to delete.\n", key);
}

void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("[%d]: ", i);
        Node* temp = hashTable[i];
        while (temp) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    int choice, key;

    while (1) {
        printf("\n1. Insert\n2. Search\n3. Delete\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &key);
                insert(key);
                break;
            case 2:
                printf("Enter value to search: ");
                scanf("%d", &key);
                search(key);
                break;
            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                deleteKey(key);
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

