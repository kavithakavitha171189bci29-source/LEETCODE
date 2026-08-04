int removeDuplicates(int* nums, int numsSize) {
    if (numsSize == 0) {
        return 0;
    }
    
    int k = 1; // Tracks the position of the next unique element
    
    for (int i = 1; i < numsSize; i++) {
        // If the current element is different from the previous one
        if (nums[i] != nums[i - 1]) {
            nums[k] = nums[i]; // Move the unique element forward
            k++; // Increment the count of unique elements
        }
    }
    
    return k; // Return the total number of unique elements
}
