#include "logger.h"
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>

#define LOG_FILE_NAME "log.txt"



char* get_timestamp() {
    time_t currentTime;
    time(&currentTime);

    char *timestampString = ctime(&currentTime);

    timestampString[strcspn(timestampString, "\n")] = '\0';

    return timestampString;
}

void write_log(const char *message) {

    FILE *file_ptr;

    file_ptr = fopen(LOG_FILE_NAME, "a");

    if (file_ptr == NULL) {
        printf("Error Occurred While creating opening file !");
        exit(1);
    }

    char formated_log[256];

    snprintf(formated_log, sizeof(formated_log), "[%s] %s\n", get_timestamp(), message);

    fputs(formated_log, file_ptr);



    fclose(file_ptr);
}

void read_logs() {
    
    FILE *file_ptr;
    char buffer[256];

    file_ptr = fopen(LOG_FILE_NAME, "r");

    if (file_ptr == NULL) {
        printf("Error Occurred While opening the file, the file does not exist.\n");
        exit(1);
    }

    while (fgets(buffer, sizeof(buffer), file_ptr) != NULL) {
        printf("%s", buffer);
    }

    fclose(file_ptr);
}
