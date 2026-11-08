/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 16:25:43 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/08 17:12:31 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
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

	printf("%d\n", ft_lstsize(a));
	return (0);
}*/