#include <stdio.h>
#include <stdlib.h>
#include "../include/cli.h"

extern int OPTIND;

void readfile(char *argv[])
{
    FILE *fp = fopen(argv[OPTIND], "r");
    int eof = fseek(fp, sizeof(char), SEEK_END);
    char *buffer = calloc(eof, sizeof(char) * eof);
    fread(buffer, sizeof(char), eof, fp);
    for (size_t i = 0; i < eof; i++)
    {
        printf("%c", buffer[i]);
    }
    fclose(fp);
    free(buffer);
}

int main(int argc, char *argv[])
{
    char opts[4] = {'l', 'f'};

    switch (getopt(argc, argv, opts))
    {
    case 'l':
        printf("You passed in a valid argument: l\n");
        break;
    case 'f':
        readfile(argv);
        printf("Reading text file\n");
        break;
    default:
        break;
    }
    return 0;
}