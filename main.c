#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        fprintf(stderr, "error: no arguments supplied (use -h for help)\n");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
