#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
    *returnSize = 0;

    for (int i = 0; i < numsSize - 1; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                int *result = malloc(2 * sizeof(*result));
                if (result == NULL) {
                    return NULL;
                }

                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    return NULL;
}

static void checkTwoSum(int *nums, int size, int target)
{
    int returnSize;
    int *result = twoSum(nums, size, target, &returnSize);

    assert(result != NULL && returnSize == 2);
    assert(result[0] == 0 && result[1] == 1);
    printf("PASS: [%d, %d]\n", result[0], result[1]);

    free(result);
}

int main(void)
{
    int typical[] = {2, 7, 11, 15};
    int duplicates[] = {3, 3};

    checkTwoSum(typical, 4, 9);
    checkTwoSum(duplicates, 2, 6);
    return 0;
}