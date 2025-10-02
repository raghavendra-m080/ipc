#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    int fd[2];
    // fd[0] == read end
    // fd[1] == write end
    if (pipe(fd) == -1)
    {
        printf("Error in opening the pipe\n");
        return 1;
    }
    int id = fork();
    if (id == 0) // child process
    {
        close(fd[0]);
        int x;
        printf("Enter a number:");
        scanf("%d", &x);
        if (write(fd[1], &x, sizeof(int)) == -1)
        {
            printf("Error while writing into pipe\n");
            return 2;
        }
        close(fd[1]);
    }
    else
    {
        int y;
        close(fd[1]);
        if (read(fd[0], &y, sizeof(int)) == -1)
        {
            perror("Error while reading it\n");
            return 3;
        }
        close(fd[0]);
        printf("Received from child process:%d\n", y);
    }
    return 0;
}