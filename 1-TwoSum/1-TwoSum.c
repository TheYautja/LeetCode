// Last updated: 12/24/2026, 3:40:38 PM
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    *returnSize = 2;
    int* result = (int*)malloc(*returnSize * sizeof(int));

    for(int outer = 0; outer < numsSize; outer++){
        for(int inner = outer + 1; inner < numsSize; inner++){
            if(nums[outer] + nums[inner] == target){
                result[0] = outer;
                result[1] = inner;
                return result;
            }
        }
    }    

    *returnSize = 0;
    return NULL;
}
