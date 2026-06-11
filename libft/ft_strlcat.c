/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 22:10:46 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/10 22:23:35 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	i;

	i = 0;
	while (*dst)
	{
		i++;
		dst++;
	}
	if (i >= dsize)
		return (i + (dsize + 1));
	while (*src)
	{
		if (i < (dsize - 1))
		{
			*dst = *src;
			dst++;
		}
		src++;
		i++;
	}
	*dst = '\0';
	return (i);
}
