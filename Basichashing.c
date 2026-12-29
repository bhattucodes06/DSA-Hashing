
#include <stdio.h>

#define SIZE 10

int main() {
    int hashTable[SIZE] = {0};
    int key;

    printf("Enter a number: ");
    scanf("%d", &key);

    int index = key % SIZE;

    hashTable[index] = key;

    printf("\nHash Table Index: %d", index);
    printf("\nStored Value: %d\n", hashTable[index]);

    return 0;
}
