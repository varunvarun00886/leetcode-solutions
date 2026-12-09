#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

bool isAnagram(char *s, char *t)
{
    int counts[26] = {0};
    int i = 0;

    while (s[i] != '\0' && t[i] != '\0') {
        counts[s[i] - 'a']++;
        counts[t[i] - 'a']--;
        i++;
    }

    if (s[i] != '\0' || t[i] != '\0') {
        return false;
    }

    for (int letter = 0; letter < 26; letter++) {
        if (counts[letter] != 0) {
            return false;
        }
    }

    return true;
}

int main(void)
{
    assert(isAnagram("anagram", "nagaram"));
    puts("PASS: anagram / nagaram");

    assert(!isAnagram("a", "aa"));
    puts("PASS: a / aa");

    return 0;
}