#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handle_sigint(int sig) {
    printf("\nCaught SIGINT (signal %d). Pressing Ctrl+C won't stop me!\n", sig);
}

int main() {
    // Register the custom handler for SIGINT
    signal(SIGINT, handle_sigint);

    printf("Program running. Try pressing Ctrl+C. (Press Ctrl+\\ to quit)\n");

    // Infinite loop to keep the program running
    while (1) {
        printf("Working...\n");
        sleep(2);
    }

    return 0;
}
