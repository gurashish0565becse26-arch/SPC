#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main(){
    int pid = fork();
    if (pid<0){
        printf("process creation failed\n");
    }
    else if (pid ==0){
        printf("child proces\n");
        printf("child PID:%d\n",getpid());
        printf("parent of child process is:%d\n",getppid());
    }else{
        printf("parent process\n");
        printf("parent PID :%d\n",getpid());
        printf("inside parents block :child PID:%d\n",pid);
        printf("parent of parent process is :%d\n",getppid());
    }
    return 0;
}