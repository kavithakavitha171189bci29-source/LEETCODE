int removeElement(int* nums, int numsSize, int val) {
    int k = 0; // Pointer to track the index of elements not equal to val

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != val) {
            nums[k] = nums[i]; // Overwrite the element at index k
            k++; // Move the pointer forward
        }
    }
    
    return k; // Return the count of valid elements
}
