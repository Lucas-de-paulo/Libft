/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 21:10:50 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/25 22:34:06 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count(long nb)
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

static void	fill_ptr(long nb, char *ptr, int i_size, int is_neg)
{
	if (is_neg)
		ptr[0] = '-';
	ptr[i_size] = '\0';
	while (i_size > is_neg)
	{
		ptr[i_size - 1] = (nb % 10) + '0';
		nb = nb / 10;
		i_size--;
	}
}

char	*ft_itoa(int n)
{
	int		i_size;
	char	*ptr;
	long	nb;
	int		is_neg;

	nb = n;
	is_neg = 0;
	if (nb < 0)
	{
		is_neg = 1;
		nb = -nb;
	}
	i_size = count(nb) + is_neg;
	ptr = malloc((sizeof(char) * i_size) + 1);
	if (!ptr)
		return (NULL);
	fill_ptr(nb, ptr, i_size, is_neg);
	return (ptr);
}
