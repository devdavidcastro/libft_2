/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:52:05 by castro            #+#    #+#             */
/*   Updated: 2026/11/04 13:09:28 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Copies part of a string starting at a given index.
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*arr;
	size_t	i;

	if (start >= ft_strlen(s))
	{
		arr = malloc(sizeof(char));
		if (arr == NULL)
			return (NULL);
		arr[0] = '\0';
		return (arr);
	}
	arr = malloc(sizeof(char) * len + 1);
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < len && s[start])
	{
		arr[i] = s[start];
		i++;
		start++;
	}
	arr[i] = '\0';
	return (arr);
}
/*
#include <stdio.h>
int	main(void)
{
	char	alfa[] = "abcdefghijklmnopqrstuvwxyz";
	char	*sub;

	sub = ft_substr(alfa, 100, 5);
	printf("%s\n", sub);
	return (0);
}*/
