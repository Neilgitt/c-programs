#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("newfile.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file");
        return 1;
    }

    fprintf(fp, "Hello, this is my first file in C.");

    fclose(fp);

    printf("File created and text written successfully.");

    return 0;
}
