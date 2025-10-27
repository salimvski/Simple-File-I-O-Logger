#include <stdio.h>
#include <string.h>
#include "logger.h"

#define TRUE 1


void remove_newline_ch(char *line)
{
    line[strcspn(line, "\n")] = '\0';
}


int main() {


    char user_input[200];
    while(TRUE) {

        printf("ENTER read to read logs and exit to exit the program\n");
        printf("Enter log message: ");

        if (fgets(user_input, sizeof(user_input), stdin) != NULL) {
            remove_newline_ch(user_input);
            if(!(strcmp(user_input, "read"))) {
                read_logs();
            }
            else if(!(strcmp(user_input, "exit"))) {
                printf("Exiting program...\n");
                break;
            } else {
                write_log(user_input);
                printf("Log saved successfully.\n");
            }
            
        } else {
            printf("Error reading input.");
        }

    }

    return 0;
}
