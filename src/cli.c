#include "../include/cli.h"
int OPTIND = 1;

char getopt(int argc, char *argv[], const char *optstring)
{
    for (size_t n = OPTIND; n < argc; n++)
    {
        if (argv[n][0] == '-')
        {
            for (size_t m = 0; m < argc; m++)
            {
                if (argv[n][1] == optstring[m])
                {
                    OPTIND++;
                    printf("Option is in list: %c\n", optstring[m]);
                    return optstring[m];
                }
            }
        }
    }
    if (OPTIND == argc)
        return -1;
    return 0;
}