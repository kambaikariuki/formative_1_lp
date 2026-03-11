#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    FILE *logfile;
    FILE *readfile;
    char buffer[100];

    logfile = fopen("backup_log.txt", "w");

    if (logfile == NULL) {
        printf("Error creating log file\n");
        return 1;
    }

    fprintf(logfile, "Backup started\n");
    fprintf(logfile, "Copying files...\n");

    fclose(logfile);

    readfile = fopen("backup_log.txt", "r");

    if (readfile == NULL) {
        printf("Error opening file\n");
        return 1;
    }

    while (fgets(buffer, sizeof(buffer), readfile) != NULL) {
        printf("%s", buffer);
    }

    fclose(readfile);

    printf("Backup process finished\n");

    return 0;
}
