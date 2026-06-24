/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 18:17:18 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/23 22:04:47 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	word(char const *s, char c)
{
	size_t	i_c;
	size_t	i;

	i = 0;
	i_c = 0;
	while (s[i])
	{
		if ((i == 0 || s[i - 1] == c) && s[i] != c)
			i_c++;
		i++;
	}
	return (i_c);
}

char	**ft_split(char const *s, char c)
{
	size_t c_word;
	char	*ptr;

	i = 0;
	c_word = word(s,c);
	ptr = malloc(sizeof(char) * c_word);

	return (NULL);
}
