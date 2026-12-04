#include <stdlib.h>

#define SIZE 20011

typedef struct {
    int key;
    int value;
    int used;
} HashEntry;

int hash(int key) {
    return ((unsigned int)key) % SIZE;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    HashEntry table[SIZE] = {0};

    int* result = malloc(2 * sizeof(int));
    *returnSize = 2;

    for (int i = 0; i < numsSize; i++) {

        int complement = target - nums[i];

        // Search for the complement
        int index = hash(complement);

        while (table[index].used) {
            // Necessary if because of possible hash table colisions
            if (table[index].key == complement) {
                result[0] = table[index].value;
                result[1] = i;
                return result;
            }

            index = (index + 1) % SIZE;
        }

        // Insert current number and its index
        index = hash(nums[i]);

        // Advanced to an unused index to avoid colisions
        while (table[index].used) {
            if (table[index].key == nums[i]) {
                break;
            }

            index = (index + 1) % SIZE;
        }

        table[index].key = nums[i];
        table[index].value = i;
        table[index].used = 1;
    }

    return result;
}
