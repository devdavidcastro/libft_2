/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 07:56:57 by castro            #+#    #+#             */
/*   Updated: 2026/11/02 08:00:57 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if ('A' <= c && c <= 'Z')
		c += 32;
	return (c);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_tolower('A'));
	printf("%d\n", ft_tolower('d'));
	printf("%d\n", ft_tolower('4'));
	return (0);
}*/
