/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 07:34:32 by castro            #+#    #+#             */
/*   Updated: 2026/11/02 07:41:57 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	else
		return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_isalnum('D'));
	printf("%d\n", ft_isalnum('5'));
	printf("%d\n", ft_isalnum('3'));
	printf("%d\n", ft_isalnum(5));
	printf("%d\n", ft_isalnum('g'));
	return (0);
}*/
