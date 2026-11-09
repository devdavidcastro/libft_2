/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 18:38:00 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/09 08:36:57 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*
int	main(void)
{
	t_list	*a;
	int		*x;
	x = malloc(sizeof(int) * 2);
	x[0] = 42;

	a = ft_lstnew(x);
	printf("Antes: %d\n", *(int *)a->content);

	ft_lstdelone(a, free);
	printf("Nó eliminado!\n");
	return (0);
}*/
