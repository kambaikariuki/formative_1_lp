#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>

void handle_sigint(int sig) {
    printf("\nMonitor Service shutting down safely.\n");
    exit(0);
}

void handle_sigusr1(int sig) {
    printf("\nSystem status requested by administrator.\n");
}

void handle_sigterm(int sig) {
    printf("\nEmergency shutdown signal received.\n");
    exit(1);
}

int main() {

    signal(SIGINT, handle_sigint);
    signal(SIGUSR1, handle_sigusr1);
    signal(SIGTERM, handle_sigterm);

    printf("Monitor Service started. PID: %d\n", getpid());

    while(1) {
        printf("[Monitor Service] System running normally...\n");
        sleep(5);
    }

    return 0;
}
