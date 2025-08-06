#include"header.h"
// Custom handler for SIGINT (Ctrl+C)
void sigint_handler(int sig) {
    printf("\nCaught signal %d (SIGINT). Exiting safely.\n", sig);
    exit(0);
}

int main() {
    // Register signal handler
    signal(SIGINT, sigint_handler);

    // Infinite loop
    while (1) {
        printf("Running... Press Ctrl+C to exit.\n");
        sleep(1);
    }

    return 0;
}