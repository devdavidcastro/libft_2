/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 17:57:03 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/08 18:17:17 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*node;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	else
	{
		node = ft_lstlast(*lst);
		node->next = new;
	}
}
/*
int	main(void)
{
	int	x = 30;
	int y = 20;
	int z = 10;
	t_list *a;
	t_list *b;
	t_list *c;	

	a = ft_lstnew(&x);
	b = ft_lstnew(&y);
	c = ft_lstnew(&z);

	ft_lstadd_back(&a, b);
	ft_lstadd_back(&a, c);

	while(a)
	{
		printf("%d\n", *(int *)a->content);
		a = a->next;
	}
	return (0);
}*/