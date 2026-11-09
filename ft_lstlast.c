/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 17:20:53 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/09 08:54:53 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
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
	ft_lstadd_front(&a, b);
	ft_lstadd_front(&a, c);

	printf("%d\n", *(int *)ft_lstlast(a)->content);

	return (0);
}*/
