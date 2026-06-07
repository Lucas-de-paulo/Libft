/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 01:20:48 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/07 18:00:51 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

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

	printf("%s",ft_strchr("Teste",'s'));

	printf("\n");
	
	char str_memset[50] = "GeeksForGeeks is for programming geeks.";
    printf("\nBefore memset(): %s\n", str_memset);
    // Fill 8 characters starting from str[13] with '.'
    ft_memset(str_memset + 13, '.', 8*sizeof(char));
    printf("After memset():  %s", str_memset);

	char	str_bzero[] = "Isso e um teste";
	printf("\n%s",str_bzero);
	ft_bzero(str_bzero, 2);
	printf("\nDepois:%s",str_bzero);

	char	str_memcpy[] = "outro teste";
	char	str_dest[10];
	ft_memcpy(str_dest, str_memcpy, 5);
	printf("\nmemcpy: %s",str_dest);

    return (0);
}

