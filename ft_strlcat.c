/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: damuniz <damuniz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 09:49:48 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/02 10:54:06 by damuniz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len;
	size_t	i;
	size_t	i_len;

	len = ft_strlen(dst);
	i = 0;
	i_len = len;
	if (size == 0)
		return (len);
	while (src[i] && i < (size - len - 1))
	{
		dst[i_len] = src[i];
		i++;
		i_len++;
	}
	dst[i_len] = '\0';
	return (len);
}

#include <stdio.h>
int	main(void)
{
	char origem[100] = "David";
	char dest[100] = "a";

	ft_strlcat(dest, origem, 5);
	printf("%s\n", dest);
	return (0);
}