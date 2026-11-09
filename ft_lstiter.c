/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 08:50:58 by castro            #+#    #+#             */
/*   Updated: 2026/11/09 11:04:32 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
void	ft_toupper_lst(void *c)
{
	if (*(char *)c >= 'a' && *(char *)c <= 'z')
		*(char *)c -= 32;
}

int	main(void)
{
	char	a[] = "a";
	char	b[] = "b";
	char	c[] = "c";
	t_list	*ptr;
	t_list	*ptr2;
	t_list	*ptr3;

	ptr = ft_lstnew(a);
	ptr2 = ft_lstnew(b);
	ptr3 = ft_lstnew(c);

	ft_lstadd_front(&ptr, ptr2);
	ft_lstadd_front(&ptr, ptr3);
	
	
	ft_lstiter(ptr, ft_toupper_lst);

	while (ptr)
	{
		printf("%s\n", (char *)ptr->content);
		ptr = ptr->next;
	}
	return (0);
}*/