/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 11:33:25 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/25 22:53:20 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	size_total;
	void	*ptr;

	if (size != 0 && nmemb > (size_t) - 1 / size)
		return (NULL);
	size_total = nmemb * size;
	ptr = malloc(size_total);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, (size_total));
	return (ptr);
}
