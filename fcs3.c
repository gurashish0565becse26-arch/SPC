#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main(){
    int pid = fork();
    if (pid==0){
        printf("child process running\n");

    }else{
        wait(NULL);
        printf("parent process after chilf\n");
    }
    return 0;
}