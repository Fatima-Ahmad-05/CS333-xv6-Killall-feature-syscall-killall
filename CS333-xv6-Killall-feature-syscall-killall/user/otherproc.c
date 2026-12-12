#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(void)
{
    while(1)
    {
        printf("otherproc is still running...\n");
        pause(100);
    }

    exit(0);
}
