
#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], key[50], temp[50];
    int n, i, low, high, mid, result;
    int found = 0;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings in alphabetical order:\n");

    for(i = 0; i < n; i++)
        scanf("%49s", str[i]);

    printf("Enter string to search: ");
    scanf("%49s", key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        result = strcmp(str[mid], key);

        if(result == 0)
        {
            found = 1;
            break;
        }
        else if(result > 0)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    if(found == 1)
        printf("String found at position %d\n", mid + 1);
    else
        printf("String not found.\n");

    return 0;
}
