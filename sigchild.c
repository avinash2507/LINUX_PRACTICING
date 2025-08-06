#include"header.h"
// Custom handler for SIGINT (Ctrl+C)
void sigint_handler(int sig) {
    printf("\nCaught signal %d (SIGINT). Exiting safely.\n", sig);
   wait(NULL);  // Wait for child process to finish
    
}

int main() {
    // Register signal handler
   if(fork() == 0) {
        // Child process
        printf("Child process running. PID: %d\n", getpid());
        sleep(10);  // Simulate some work
    } else {
        // Parent process
        printf("Parent process waiting for child to finish.\n");
        signal(SIGCHLD, sigint_handler);
        printf("Child process finished. Parent exiting.\n");
    
    // Infinite loop
    while (1);
    }
    return 0;
}