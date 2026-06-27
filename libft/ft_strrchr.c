/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 14:23:31 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/26 21:43:16 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*ptr_c;

	ptr_c = NULL;
	while (*s)
	{
		if ((unsigned char)*s == (unsigned char)c)
			ptr_c = (char *)s;
		s++;
	}
	if ((unsigned char)*s == (unsigned char)c)
		ptr_c = (char *)s;
	return (ptr_c);
}
