/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 22:10:46 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/13 14:12:29 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	s_dst;
	size_t	s_src;

	s_dst = 0;
	s_src = 0;
	while (*dst)
	{
		s_dst++;
		dst++;
	}
	while (*src)
	{
		if ((s_dst + s_src) < (dsize - 1) && dsize != 0)
		{
			*dst = *src;
			dst++;
		}
		s_src++;
		src++;
	}
	if (dsize <= s_dst)
		return (s_src + dsize);
	if (dsize != 0)
		*dst = '\0';
	return (s_dst + s_src);
}
