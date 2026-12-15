int findMiddleIndex(int* nums, int numsSize) {
    int index = 0, right_sum = 0, left_sum = 0;
    // Calculate right sum of entire nums
    for (int i = 1; i < numsSize; i++)right_sum += nums[i];
    
    if (left_sum == right_sum) return index;

    for(index = 1; index < numsSize; index++){
        left_sum += nums[index-1];
        right_sum -= nums[index];
        if (left_sum == right_sum) return index;
    }
    return -1;
}
