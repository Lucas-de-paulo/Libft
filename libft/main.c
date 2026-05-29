#include <stdio.h>
int isalpha(int c);
int isdigit(int c);
int isalnum(int c);
int isascii(int c);
int isprint(int c);

int main(void)
{
    int n = 0;

    while (n <= 127)
    {
        /*if (isalpha(n))
        {
		printf("isalpha: %c\n",n);
        }
        if (isdigit(n))
        {
		printf("isdigit: %c\n",n);
        }
	if (isalnum(n))
	{
		printf("isalnum: %c\n",n);
	}*/
	/*if (isascii(n))
	{
		printf("isascii: %c\n",n);
	}*/
	if (isprint(n))
	{
		printf("isprint: %c\n",n);
	}
        n++;
    }
    return (0);
}
