/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 13:28:31 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/17 13:45:39 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	size_s1;
	size_t	size_s2;
	size_t	size_total;
	char	*ptr;

	if (!s1 || !s2)
		return (NULL);
	size_s1 = ft_strlen(s1);
	size_s2 = ft_strlen(s2);
	size_total = size_s1 + size_s2;
	ptr = ft_calloc((size_total + 1), sizeof(char));
	if (!ptr)
		return (NULL);
	ft_strlcat(ptr, s1, size_s1 + 1);
	ft_strlcat(ptr, s2, size_total + 1);
	return (ptr);
}
