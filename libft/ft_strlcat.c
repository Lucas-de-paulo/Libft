/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 22:10:46 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/20 17:04:20 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	s_dst;
	size_t	s_src;
	size_t	i;

	s_dst = 0;
	s_src = 0;
	i = 0;
	while (dst[s_dst])
		s_dst++;
	while (src[s_src])
	{
		if ((s_dst + i) < (dsize - 1) && dsize != 0)
		{
			dst[s_dst + i] = src[s_src];
			i++;
		}
		s_src++;
	}
	if (dsize <= s_dst)
		return (s_src + dsize);
	if (dsize != 0)
		dst[s_dst + i] = '\0';
	return (s_dst + s_src);
}
