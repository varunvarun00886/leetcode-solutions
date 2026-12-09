#include <assert.h>
#include <stdio.h>

int search(int *nums, int numsSize, int target)
{
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        }

        if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main(void)
{
    int sorted[] = {-1, 0, 3, 5, 9, 12};
    int single[] = {5};

    int found = search(sorted, 6, 9);
    assert(found == 4);
    printf("PASS: index = %d\n", found);

    int missing = search(single, 1, 2);
    assert(missing == -1);
    printf("PASS: index = %d\n", missing);

    return 0;
}