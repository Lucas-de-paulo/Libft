/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 17:16:48 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/06 18:54:46 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *dest, int c, size_t count)
{
	char *ptr;

	ptr = (char *)dest;
	while (count > 0)
	{
		*ptr = (char)c;
		ptr++;
		count--;
	}
	return (0);
}
