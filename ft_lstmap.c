/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:21:07 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/09 13:00:01 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	t_list	*temp;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while(lst->next)
	{
		if (new_list == NULL)
		{
			new_list = ft_lstnew(f(lst->content));
			if (new_list == NULL)
				return (NULL);
			temp = new_list;
		}
		else
		{
			new_node = ft_lstnew(f(lst->content));
			if (new_node == NULL)
			{
				ft_lstclear(&new_list, del);
				return (NULL);
			}
			temp->next = new_node;
			temp = new_node;
		}
		lst = lst->next;
	}
}