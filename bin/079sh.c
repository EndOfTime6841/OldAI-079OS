#include <stdio.h>
#include <stdlib.h>
//shell startup 
int main(void) {
    char input[1024];
    while (1) {
        printf("079> ");
        fflush(stdout);
        
        if(fgets(input, sizeof(input),stdin) == NULL)
            break;
        printf("usr: %s", input);
    }
    return 0;
}