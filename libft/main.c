/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 01:20:48 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/24 22:23:07 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    /*int n = 0;

    while (n <= 127)
    {
        if (ft_isalpha(n))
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
	}
        n++;
    }*/

    /*printf("%d",ft_strlen("Teste"));

    char *str = "1 Apenas Um Teste @";

    char *i;
    i = str;
n of the byte,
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
	printf("\nmemcpy: %s\n",str_dest);

	char str1_memmove[100] = "Learningisfun";
    char str2_memmove[100] = "Learningisfun";

    printf("Original string (str1) : %s\n", str1_memmove);
    printf("Original string (str2) : %s\n", str2_memmove);

    // Using memcpy on first copy
    ft_memcpy(str1_memmove + 8, str1_memmove, 10);
    printf("memcpy overlap  : %s\n", str1_memmove);

    // Using memmove on second independent copy
    ft_memmove(str2_memmove + 8, str2_memmove, 10);
    printf("memmove overlap : %s\n", str2_memmove);*/

	//char dest[15] = "rrrrrr\0\0\0\0\0\0\0\0";

	//printf("%ld",ft_strlcpy(dest, "lorem ipsum dolor sit amet", 0));
	//write(1,dest,15);
	
	//printf("%ld\n",ft_strlcat(dest, "lorem", 15));
	//write(1,dest,15);
    
	//printf("%s",ft_strrchr("Isso e um teste",'s'));
	//printf("%d",ft_strncmp("test\200","test\0",6));

	//printf("%s",(char *)ft_memchr("Isso e um teste",'t',12));
	//printf("%s",ft_strnstr("mentalmente","",12));
	
	//printf("%d",ft_atoi("-1234"));
	
	//int *ptr_calloc = ft_calloc(5, 0);
	//printf("%d",*ptr_calloc);
	
	//char *str_strdup = "isso e um teste";
	//char *r_strdup;
	//r_strdup = ft_strdup(str_strdup);
	//printf("%s", r_strdup);
	
	//char *ptr_substr = ft_substr("hello", 10, 1);
	//printf("%s",ptr_substr);

	//char	*ptr_strjoin = ft_strjoin("Ola"," Mundo");
	//printf("%s", ptr_strjoin);
	
	//char	*ptr_strtrim = ft_strtrim("lorem ipsum dolor sit amet","te");
	//printf("%s", ptr_strtrim);
	
	//printf("%s",ft_itoa(-1234));
	
	//printf("%s",ft_strmapi("isso e um teste", ft_tolower);
	
	//char *ptr_a = "lorem ipsum dolor sit amet";
	//printf("%ld",write(1,ptr_a,ft_strlen(ptr_a)));
	
	//printf("%ld",write(1, "-2147483648", 11));
	
	//int c_lst = 10;
	//int c_lst1 = 20;
	//t_list *begging;
	//t_list *l1;
	//t_list *l2;

	//l1 = ft_lstnew(&c_lst);
	//l2 = ft_lstnew(&c_lst1);
	//ft_lstadd_front(&begging,l1);
	//ft_lstadd_front(&begging,l2);

	//printf("%d", ft_lstsize(begging));

	//t_list *l3;
	//l3 = ft_lstnew(&c_lst1);
	//t_list *nullo = NULL;

	//ft_lstadd_back(&nullo, l3);
	
	char	**result;
	int		i;

	result = ft_split("Isso e um teste ", ' ');
	if (!result)
		return (1);

	i = 0;
	while (result[i])
	{
		printf("[%d] -> \"%s\"\n", i, result[i]);
		free(result[i]);
		i++;
	}
	free(result);

	return (0);
}

