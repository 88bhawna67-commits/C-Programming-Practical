
#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], key[50];
    int n, i, found = 0;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter the strings:\n");

    for(i = 0; i < n; i++)
        scanf("%49s", str[i]);

    printf("Enter string to search: ");
    scanf("%49s", key);

    for(i = 0; i < n; i++)
    {
        if(strcmp(str[i], key) == 0)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("String found at position %d\n", i + 1);
    else
        printf("String not found.\n");

    return 0;
}
