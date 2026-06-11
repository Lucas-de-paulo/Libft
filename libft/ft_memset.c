/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 17:16:48 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/10 22:27:22 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *dst, int c, size_t n)
{
	char	*ptr;

	ptr = (char *)dst;
	while (n > 0)
	{
		*ptr = (char)c;
		ptr++;
		n--;
	}
	return (dst);
}
