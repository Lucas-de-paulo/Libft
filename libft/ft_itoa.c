/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 21:10:50 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/18 22:51:02 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count(long nb)
{
	size_t	size;

	size = 1;
	while (nb > 9)
	{
		nb = nb / 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	int		i_size;
	char	*ptr;
	long	nb;
	int		neg;

	nb = n;
	neg = 0;
	if (nb < 0)
		neg = 1;
	if (neg)
		nb = nb * -1;
	i_size = count(nb) + neg;
	ptr = malloc((sizeof(char) * i_size) + 1);
	if (!ptr)
		return (NULL);
	if (neg)
		ptr[0] = '-';
	ptr[i_size] = '\0';
	while (i_size > neg)
	{
		ptr[i_size - 1] = (nb % 10) + '0';
		nb = nb / 10;
		i_size--;
	}
	return (ptr);
}
