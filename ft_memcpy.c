/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:23:54 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/09 09:22:53 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Copies n bytes from the source memory to the destination memory.
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*source;
	unsigned char		*destine;

	if (!n)
		return (dest);
	if (!dest && !src)
		return (NULL);
	source = (const unsigned char *)src;
	destine = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		destine[i] = source[i];
		i++;
	}
	return (dest);
}
/*
#include <stdio.h>
int	main(void)
{
	char	s1[] = "aaaaaaaaaa";
	char	s2[] = "0123456789";

	ft_memcpy(s2, s1, 3);
	int	i = 0;
	while (i < 10)
	{
		printf("%c\n", s2[i]);
		i++;
	}
	return (0);
}*/
