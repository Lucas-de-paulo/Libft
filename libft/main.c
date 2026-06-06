/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 01:20:48 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/06 18:57:55 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>
int ft_isalpha(int c);
int ft_isdigit(int c);
int ft_isalnum(int c);
int ft_isascii(int c);
int ft_isprint(int c);
int ft_strlen(char* s);
int ft_toupper(int c);
int ft_tolower(int c);
char	*strchr(const char *s, int c);
void	*ft_memset(void *dest, int c, int count);

int main(void)
{
    int n = 0;

    while (n <= 127)
    {
        /*if (ft_isalpha(n))
        {
		printf("ft_isalpha: %c\n",n);
        }
        if (ft_isdigit(n))
        {
		printf("ft_isdigit: %c\n",n);
        }
	if (ft_isalnum(n))
	{
		printf("ft_isalnum: %c\n",n);
	}*/
	/*if (ft_isascii(n))
	{
		printf("ft_isascii: %c\n",n);
	}
	if (ft_isprint(n))
	{
		printf("ft_isprint: %c\n",n);
	}*/
        n++;
    }

    //printf("%d",ft_strlen("Teste"));

    char *str = "1 Apenas Um Teste @";

    char *i;
    i = str;

    while (*i)
    {
		printf("%c",ft_toupper(*i));
		i++;
    }

    printf("\n");
    i = str;
    while (*i)
    {
		printf("%c",ft_tolower(*i));
		i++;
    }
	printf("\n");

	printf("%s",strchr("Teste",'s'));

	printf("\n");
	
	char str_memset[50] = "GeeksForGeeks is for programming geeks.";
    printf("\nBefore memset(): %s\n", str_memset);

    // Fill 8 characters starting from str[13] with '.'
    ft_memset(str_memset + 13, '.', 8*sizeof(char));

    printf("After memset():  %s", str_memset);
    return (0);
}
