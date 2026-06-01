#include <stdio.h>
#include <dirent.h>

int main()
{
    struct dirent *d;
    DIR *dr;

    dr = opendir(".");

    if (dr == NULL)
    {
        printf("Cannot open directory\n");
        return 0;
    }

    while ((d = readdir(dr)) != NULL)
    {
        printf("%s\n", d->d_name);
    }

    closedir(dr);

    return 0;
}
