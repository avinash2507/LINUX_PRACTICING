#include"header.h"


int main() {
    printf("Hello, World!\n");

    if (fork() == 0) {
        // First child process
        printf("This is the first child process.\n");
        exit(0);  // Exit to prevent it from forking more
    } else {
        // Parent process
        pid_t pid2 = fork();  // Create second child

        if (pid2 == 0) {
            // Second child process
            printf("This is the second child process.\n");
            sleep(8);  // Simulate some work
            exit(0);   // Must exit after task
        } else {
            // Parent process waits only for second child
            waitpid(pid2, NULL, 0);
            printf("This is the parent process after child 2 finished.\n");
            system("ps -f");  // Display process status
        }
    }

    return 0;
}