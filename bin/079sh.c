#include <stdio.h>
#include <stdlib.h>
//shell startup 
int main(void) {
    extern char input[1024];
    while (1) {
        printf("079> ");
        fflush(stdout);
        
        if(fgets(input, sizeof(input),stdin) == NULL)
            break;
        if (input[0] == "/") {

        }
        else {
            
        }
    }
    return 0;
}