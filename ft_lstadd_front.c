/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 15:13:56 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/08 16:24:34 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
int	main(void)
{
	int	x = 10;
	int	y = 20;
	t_list	*ptr;
	t_list	*ptr2;
	
	ptr = ft_lstnew(&x);
	ptr2 = ft_lstnew(&y);
	ft_lstadd_front(&ptr, ptr2);

	printf("%d\n", *(int *)ptr->content);
	printf("%d\n", *(int *)ptr->next->content);
	return (0);
}*/