/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 13:12:10 by castro            #+#    #+#             */
/*   Updated: 2026/11/04 13:43:05 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*arr;
	size_t	len1;
	size_t	len2;
	size_t	i;
	size_t	i2;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	arr = malloc(sizeof(char) * (len1 + len2 + 1));
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < len1)
	{
		arr[i] = s1[i];
		i++;
	}
	i2 = 0;
	while (i < (len1 + len2))
	{
		arr[i] = s2[i2];
		i++;
		i2++;
	}
	arr[i] = '\0';
	return (arr);
}
/*
#include <stdio.h>
int	main(void)
{
	char	str1[] = "David ";
	char	str2[] = "Castro";
	char	*new;

	new = ft_strjoin(str1, str2);
	printf("%s\n", new);
	return (0);
}*/
