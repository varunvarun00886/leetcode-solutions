#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char *s)
{
    size_t length = strlen(s);
    if (length == 0) {
        return true;
    }

    char *stack = malloc(length);
    if (stack == NULL) {
        return false;
    }

    size_t top = 0;

    for (size_t i = 0; i < length; i++) {
        char bracket = s[i];

        if (bracket == '(' || bracket == '[' || bracket == '{') {
            stack[top++] = bracket;
            continue;
        }

        if (top == 0) {
            free(stack);
            return false;
        }

        char opening = stack[--top];
        bool matches = (opening == '(' && bracket == ')') ||
                       (opening == '[' && bracket == ']') ||
                       (opening == '{' && bracket == '}');

        if (!matches) {
            free(stack);
            return false;
        }
    }

    free(stack);
    return top == 0;
}

int main(void)
{
    assert(isValid("()[]{}"));
    puts("PASS: ()[]{} is valid");

    assert(!isValid("([)]"));
    puts("PASS: ([)] is invalid");

    assert(!isValid("]"));
    puts("PASS: ] is invalid");

    return 0;
}