#include <stdio.h>
int isalpha(int c);

int main(void)
{
    printf("%d ",isalpha('a'));
    printf("%d ",isalpha('A'));
    printf("%d ",isalpha('z'));
    printf("%d ",isalpha('Z'));
    return (0);
}
