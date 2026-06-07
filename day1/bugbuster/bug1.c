#include <stdio.h>
main(); // <-- this is the bug (got ;)
{
    printf("keep looking!");
    printf("You\'ll find it!\n");
    return 0;
}