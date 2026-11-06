/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 09:49:48 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/06 15:19:11 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dest;
	size_t	len_src;
	size_t	i;
	size_t	original_len_dest;

	len_src = ft_strlen(src);
	i = 0;
	len_dest = 0;
	while (len_dest < size && dst[len_dest] != '\0')
		len_dest++;
	if (len_dest == size)
		return (size + len_src);
	original_len_dest = len_dest;
	while (src[i] && len_dest + i < size - 1)
	{
		dst[len_dest + i] = src[i];
		i++;
	}
	dst[len_dest + i] = '\0';
	return (original_len_dest + len_src);
}
/*
int	main(void)
{
	char origem[100] = "123";
	char dest[100] = "";

	ft_strlcat(dest, origem, 3);
	printf("%s\n", dest);
	return (0);
}*/
