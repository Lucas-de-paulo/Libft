/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 22:10:46 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/26 21:12:57 by lde-paul         ###   ########.fr       */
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
	while (dst[s_dst] && s_dst < dsize)
		s_dst++;
	while (src[s_src])
		s_src++;
	if (s_dst == dsize)
		return (dsize + s_src);
	i = 0;
	while (src[i] && (s_dst + i + 1) < dsize)
	{
		dst[s_dst + i] = src[i];
		i++;
	}
	dst[s_dst + i] = '\0';
	return (s_dst + s_src);
}
