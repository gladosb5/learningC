#include <stdio.h>
main()
{
    printf("this is a problem with a ");
    do_it("problem!"); //<-- this is the bug (got do_it instead of printf)
    return 0;
}