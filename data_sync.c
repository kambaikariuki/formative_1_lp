#include <stdio.h>
#include <stdlib.h>

void sync_files(const char *source, const char *dest) {
    FILE *src = fopen(source, "r");
    FILE *dst = fopen(dest, "w");

    if (!src || !dst) {
        printf("Error opening files\n");
        return;
    }

    char buffer[1024];
    size_t bytes;

    while ((bytes = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        fwrite(buffer, 1, bytes, dst);
    }

    fclose(src);
    fclose(dst);

    printf("Synchronization complete\n");
}

int main(int argc, char *argv[]) {

    if (argc != 3) {
        printf("Usage: %s source destination\n", argv[0]);
        return 1;
    }

    sync_files(argv[1], argv[2]);

    return 0;
}
