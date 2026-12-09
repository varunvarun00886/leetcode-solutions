#include <assert.h>
#include <stdio.h>

void moveZeroes(int *nums, int numsSize)
{
    int write = 0;

    for (int read = 0; read < numsSize; read++) {
        if (nums[read] != 0) {
            nums[write] = nums[read];
            write++;
        }
    }

    while (write < numsSize) {
        nums[write] = 0;
        write++;
    }
}

int main(void)
{
    int typical[] = {0, 1, 0, 3, 12};
    int expected[] = {1, 3, 12, 0, 0};
    int single[] = {0};

    moveZeroes(typical, 5);
    for (int i = 0; i < 5; i++) {
        assert(typical[i] == expected[i]);
    }
    puts("PASS: [1, 3, 12, 0, 0]");

    moveZeroes(single, 1);
    assert(single[0] == 0);
    puts("PASS: [0]");

    return 0;
}