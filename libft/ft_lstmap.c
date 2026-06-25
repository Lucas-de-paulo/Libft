/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lde-paul <lde-paul@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 21:58:46 by lde-paul          #+#    #+#             */
/*   Updated: 2026/06/24 22:34:47 by lde-paul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*ptr;
	t_list	*ptr_new;
	void	*ptr_f;

	if (!lst || !f || !del)
		return (NULL);
	ptr = NULL;
	while (lst)
	{
		ptr_f = f(lst->content);
		if (!ptr_f)
		{
			ft_lstclear(&ptr, del);
			return (NULL);
		}
		ptr_new = ft_lstnew(ptr_f);
		if (!ptr_new)
		{
			ft_lstclear(&ptr, del);
			return (NULL);
		}
		ft_lstadd_back(&ptr, ptr_new);
		lst = lst->next;
	}
	return (ptr);
}
