#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
typedef struct {
    int key;
    int value;
} HashElement;

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    // Allocate the array to return the two indices
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    // Create a hash table with size proportional to numsSize (using basic open addressing)
    int hashSize = numsSize * 2;
    HashElement* hashTable = (HashElement*)calloc(hashSize, sizeof(HashElement));
    
    // An array to track if a bucket is occupied, since 0 can be a valid index
    int* occupied = (int*)calloc(hashSize, sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        
        // Find if complement exists in the hash table
        int hashIndex = abs(complement) % hashSize;
        while (occupied[hashIndex]) {
            if (hashTable[hashIndex].key == complement) {
                result[0] = hashTable[hashIndex].value;
                result[1] = i;
                
                free(hashTable);
                free(occupied);
                return result;
            }
            hashIndex = (hashIndex + 1) % hashSize;
        }

        // Insert current number and its index into the hash table
        int insertIndex = abs(nums[i]) % hashSize;
        while (occupied[insertIndex]) {
            insertIndex = (insertIndex + 1) % hashSize;
        }
        hashTable[insertIndex].key = nums[i];
        hashTable[insertIndex].value = i;
        occupied[insertIndex] = 1;
    }

    // Free allocated memory if no solution is found (though the problem guarantees one)
    free(hashTable);
    free(occupied);
    *returnSize = 0;
    return NULL;
}
