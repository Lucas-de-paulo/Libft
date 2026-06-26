/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 21:37:52 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/25 22:46:38 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ptr;
	size_t	i_start;
	size_t	i_end;
	size_t	len;

	i_start = 0;
	i_end = 0;
	if (!s1 || !set)
		return (NULL);
	if (!*s1)
		return (ft_strdup(""));
	len = ft_strlen(s1);
	while (s1[i_start] && ft_strchr(set, s1[i_start]))
		i_start++;
	while (i_end < len - i_start && ft_strchr(set, s1[len - i_end - 1]))
		i_end++;
	ptr = ft_substr(s1, i_start, (len - i_start - i_end));
	if (!ptr)
		return (NULL);
	return (ptr);
}
