#include <stdio.h>
#include <stdlib.h>

#define CLASSIC 0

#if CLASSIC
/**
 * Classic approach: Brute force
 * Time Complexity: O(n^2)
 * Space Complexity: 1
 */
int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
    for (int i = 0; i < numsSize - 1; i++)
    {
        for (int j = 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                int *returnArray = (int *)malloc(sizeof(int) * 2);
                returnArray[0] = i;
                returnArray[1] = j;
                *returnSize = 2;
                return returnArray;
            }
        }
    }
}
#else
/**
 * Classic approach: Brute force
 * Time Complexity: O(n^2)
 * Space Complexity: 1
 */
int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
    for (int i = 0; i < numsSize - 1; i++)
    {
        for (int j = 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                int *returnArray = (int *)malloc(sizeof(int) * 2);
                returnArray[0] = i;
                returnArray[1] = j;
                *returnSize = 2;
                return returnArray;
            }
        }
    }
}
#endif

int main(void)
{
    int case1[] = {2, 7, 11, 15};
    int target1 = 13;

    int case2[] = {3, 2, 4};
    int target2 = 6;

    int case3[] = {3, 3};
    int target3 = 6;

    int resultSize = 0;
    int *result = twoSum(case1, (sizeof(case1) / sizeof(int)), target1, &resultSize);
    printf("Result: [%i, %i]\nReturn Size: %i\n\n", result[0], result[1], resultSize);
    free(result);

    result = twoSum(case2, (sizeof(case2) / sizeof(int)), target2, &resultSize);
    printf("Result: [%i, %i]\nReturn Size: %i\n\n", result[0], result[1], resultSize);
    free(result);

    result = twoSum(case3, (sizeof(case3) / sizeof(int)), target3, &resultSize);
    printf("Result: [%i, %i]\nReturn Size: %i\n\n", result[0], result[1], resultSize);
    free(result);
}