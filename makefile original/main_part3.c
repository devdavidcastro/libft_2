/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_part3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:04:45 by castro            #+#    #+#             */
/*   Updated: 2026/11/13 12:11:19 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*	ft_lstnew
int	main(void)
{
	int	x = 10;
	t_list	*new;
	new = ft_lstnew(&x);
	printf("%d\n", *(int *)(new->content));
	return (0);
}*/

/*	ft_lstadd_front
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

/*	ft_lstsize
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

/*	ft_lstlast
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

/*	ft_lstadd_back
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

/*	ft_lstdelone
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

/*	ft_lstclear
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

/*	ft_lstiter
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
