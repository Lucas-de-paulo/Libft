#include <stdio.h>
int isalpha(int c);
int isdigit(int c);

int main(void)
{
    int n = 0;

    while (n <= 127)
    {
        if (isalpha(n))
        {
            printf("%c",n);
        }
        if (isdigit(n))
        {
            printf("%c",n);
        }
        n++;
    }
    return (0);
}
