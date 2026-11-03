/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:07:06 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/03 11:19:41 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Sets the first n bytes of memory to zero.
void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
}
/*
#include <stdio.h>
int	main(void)
{
	char	s1[] = "aaaaaaaaaa";
	
	ft_bzero(s1, 5);
	int	i = 0;
	while (i < 10)
	{
		printf("%c\n", s1[i]);
		i++;
	}
	return (0);
}*/
