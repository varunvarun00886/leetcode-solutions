#include <assert.h>
#include <stdio.h>
#include <string.h>

void reverseString(char *s, int sSize)
{
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main(void)
{
    char typical[] = "hello";
    char single[] = "a";

    reverseString(typical, 5);
    assert(strcmp(typical, "olleh") == 0);
    printf("PASS: %s\n", typical);

    reverseString(single, 1);
    assert(strcmp(single, "a") == 0);
    printf("PASS: %s\n", single);

    return 0;
}