
#include <stdio.h>

#define SIZE 10

int main() {
    int hashTable[SIZE];
    int n, key, index;

    // Initialize hash table
    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Insert elements
    for (int i = 0; i < n; i++) {

        printf("Enter key: ");
        scanf("%d", &key);

        index = key % SIZE;

        // Linear probing
        while (hashTable[index] != -1) {
            index = (index + 1) % SIZE;
        }

        hashTable[index] = key;
    }

    // Display hash table
    printf("\nHash Table:\n");

    for (int i = 0; i < SIZE; i++) {
        printf("Index %d : %d\n", i, hashTable[i]);
    }

    return 0;
}
