#include"header.h"
// Custom handler for SIGINT (Ctrl+C)
void sigint_handler(int sig) {
    printf("\nCaught signal %d (SIGINT). Exiting safely.\n", sig);
    signal(SIGINT, SIG_DFL);  // Reset handler to default
    signal(3, SIG_DFL);  // Reset handler for SIGALRM
}

int main() {
    // Register signal handler
    signal(SIGINT, SIG_IGN);
    signal(3, SIG_IGN);
    alarm(10);  // Set an alarm for 10 seconds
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