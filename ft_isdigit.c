/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 07:29:20 by castro            #+#    #+#             */
/*   Updated: 2026/11/02 07:35:10 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if ('0' <= c && c <= '9')
		return (1);
	else
		return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_isdigit('D'));
	printf("%d\n", ft_isdigit('5'));
	printf("%d\n", ft_isdigit('3'));
	printf("%d\n", ft_isdigit(5));
	printf("%d\n", ft_isdigit('g'));
	return (0);
}*/
