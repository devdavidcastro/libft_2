/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 19:40:38 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/09 08:46:01 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = temp;
	}
}
/*
int	main(void)
{
	int	*x;
	int	*y;
	t_list	*ptr;
	t_list	*ptr2;

	x = malloc(sizeof(int) * 2);
	x[0] = 42;
	y = malloc(sizeof(int) * 2);
	y[0] = 99;


	ptr = ft_lstnew(x);
	ptr2 = ft_lstnew(y);
	ft_lstadd_front(&ptr, ptr2);

	printf("%d\n", *(int *)ptr->content);
	printf("%d\n", *(int *)ptr->next->content);

	ft_lstclear(&ptr, free);
	if (!ptr)
		printf("Vazio\n");
	else
		printf("Não está vazio.\n");

	return (0);
}*/
