/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 21:27:07 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/10 22:22:48 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	unsigned char			*ptr_dst;
	const unsigned char		*ptr_src;
	int						direction;

	if (dst > src)
	{
		ptr_dst = (unsigned char *) dst + n - 1;
		ptr_src = (const unsigned char *) src + n - 1;
		direction = -1;
	}
	else
	{
		ptr_dst = (unsigned char *) dst;
		ptr_src = (const unsigned char *) src;
		direction = 1;
	}
	while (n > 0)
	{
		*ptr_dst = *ptr_src;
		n--;
		ptr_dst += direction;
		ptr_src += direction;
	}
	return (dst);
}
