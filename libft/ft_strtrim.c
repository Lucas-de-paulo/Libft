/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 21:37:52 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/18 13:42:18 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ptr;
	size_t	i_start;
	size_t	i_end;

	i_start = 0;
	i_end = 0;
	while (ft_strchr(set, s1[i_start]))
		i_start++;
	while (ft_strchr(set, s1[ft_strlen(s1) - i_end - 1]))
		i_end++;
	ptr = ft_substr(s1, i_start, ft_strlen(&s1[i_start]) - (i_end));
	if (!ptr)
		return (NULL);
	return (ptr);
}
