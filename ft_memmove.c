/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:21:47 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/03 12:47:20 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*destine;
	const unsigned char	*source;
	size_t				i;
	
	destine = (unsigned char *)dest;
	source = (const unsigned char *)src;
	if (!dest && !src)
		return (dest);
	if (destine >= source)
	{
		i = n;
		while (i > 0)
		{
			i--;
			destine[i] = source[i];
		}
	}
	else
	{
		ft_memcpy(dest, src, n);
	}
	return (dest);
}