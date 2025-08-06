#include"header.h"
// Custom handler for SIGINT (Ctrl+C)
void sigint_handler(int sig) {
    printf("\nCaught signal %d (SIGINT). Exiting safely.\n", sig);
    exit(0);
}

int main() {
    // Register signal handler
    alarm(5);
    signal(SIGALRM, sigint_handler);
int n=10;
    // Infinite loop
    while (n) {
        printf("Running... Press Ctrl+C to exit.\n");
        sleep(1);
        // n--;
    }

    return 0;
}