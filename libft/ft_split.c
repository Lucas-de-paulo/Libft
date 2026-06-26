/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 18:17:18 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/25 22:33:38 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_word(char const *s, char c)
{
	size_t	count;
	size_t	i;

	i = 0;
	count = 0;
	while (s[i])
	{
		if ((i == 0 || s[i - 1] == c) && s[i] != c)
			count++;
		i++;
	}
	return (count);
}

static size_t	len_word(char const *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] != c && s[i] != '\0')
		i++;
	return (i);
}

static void	free_split(char **ptr, int i)
{
	while (i > 0)
		free(ptr[--i]);
	free(ptr);
}

static int	fill_split(char **ptr, char const *s, char c)
{
	size_t	i;
	size_t	pos;
	size_t	len;

	i = 0;
	pos = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			len = len_word(&s[i], c);
			ptr[pos] = ft_substr(s, i, len);
			if (!ptr[pos])
			{
				free_split(ptr, pos);
				return (0);
			}
			pos++;
			i += len;
		}
		else
			i++;
	}
	ptr[pos] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;

	if (!s)
		return (NULL);
	ptr = malloc(sizeof(char *) * (count_word(s, c) + 1));
	if (!ptr)
		return (NULL);
	if (!fill_split(ptr, s, c))
		return (NULL);
	return (ptr);
}
