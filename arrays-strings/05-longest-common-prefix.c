#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *longestCommonPrefix(char **strs, int strsSize)
{
    if (strsSize == 0) {
        return calloc(1, sizeof(char));
    }

    size_t length = 0;

    while (strs[0][length] != '\0') {
        char expected = strs[0][length];
        int i = 1;

        while (i < strsSize && strs[i][length] == expected) {
            i++;
        }

        if (i < strsSize) {
            break;
        }

        length++;
    }

    char *prefix = malloc(length + 1);
    if (prefix == NULL) {
        return NULL;
    }

    memcpy(prefix, strs[0], length);
    prefix[length] = '\0';
    return prefix;
}

int main(void)
{
    char *typical[] = {"flower", "flow", "flight"};
    char *noCommonPrefix[] = {"dog", "racecar", "car"};

    char *prefix = longestCommonPrefix(typical, 3);
    assert(prefix != NULL && strcmp(prefix, "fl") == 0);
    printf("PASS: \"%s\"\n", prefix);
    free(prefix);

    prefix = longestCommonPrefix(noCommonPrefix, 3);
    assert(prefix != NULL && strcmp(prefix, "") == 0);
    printf("PASS: \"%s\"\n", prefix);
    free(prefix);

    return 0;
}