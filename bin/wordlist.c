#include <stdio.h>
#include <stdlib.h>
//These are modules for each commands.
int check(const char *input) {
    if (input != NULL && input[1] == 'a' && input[2] == 'u') {
        return 1;
    }

    return 0;
}