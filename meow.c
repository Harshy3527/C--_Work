#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid;
    printf("Before fork()\n");
    pid = fork();
    if (pid < 0)
        printf("Fork failed.\n");
    else if (pid == 0){
        printf("This is the child process.\n");
        printf("Child Process ID: %d\n", getpid());
        printf("Parent Process ID: %d\n", getppid());
    }
    else{
        printf("This is the parent process.\n");
        printf("Parent Process ID: %d\n", getpid());
        printf("Child Process ID: %d\n", pid);
    }
    return 0;
}