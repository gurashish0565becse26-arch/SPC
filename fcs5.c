#include <stdio.h>
#include <unistd.h>
int main()
{
    printf("before exec\n");
    //execl("/bin/ls","ls","-l",NULL);
    execl("./k1","k1",NULL);
    //char*args[]={"fcs",NULL};execv("./fcs",args);
    printf("after exec(this will not execute)\n");
    return 0;
}