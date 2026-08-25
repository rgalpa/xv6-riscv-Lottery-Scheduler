#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
int
main(int argc, char *argv[])
{
    if(argc != 2){
    printf("Usage: test_scheduler <tickets>\n");
    exit(1);
    }
    int n = atoi(argv[1]);
    if(n < 1){
    printf("test_scheduler: tickets must be a positive integer\n");
    exit(1);
    }
    if(settickets(n) < 0){
    printf("test_scheduler: settickets failed\n");
    exit(1);
    }
    
    volatile int x = 0;
    while(1)
    x = x + 1;
    exit(0);
}