/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 07:17:47 by castro            #+#    #+#             */
/*   Updated: 2026/11/02 07:34:55 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if (('a' <= c && c <= 'z') || (('A' <= c && c <= 'Z')))
		return (1);
	else
		return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_isalpha('D'));
	printf("%d\n", ft_isalpha('5'));
	printf("%d\n", ft_isalpha('3'));
	printf("%d\n", ft_isalpha(5));
	printf("%d\n", ft_isalpha('g'));
	return (0);
}*/
