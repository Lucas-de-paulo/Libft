/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 16:33:47 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/07 17:58:16 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcpy(char *dest, const char *src, size_t dstsize)
{
	size_t size;

	size = 0;
	while(*src)
	{
		if (size < dstsize - 1)
		{
			*dest = *src;
			dest++;
		}
		src++;
		size++;
	}
	*dest = '\0';
	return (size);
}
