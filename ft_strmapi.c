/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:35:21 by castro            #+#    #+#             */
/*   Updated: 2026/11/06 12:58:59 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Applies a function to each character, creating a new string.
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*arr;
	size_t	len;
	size_t	i;

	len = ft_strlen(s);
	arr = malloc(sizeof(char) * (len + 1));
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		arr[i] = (*f)(i, s[i]);
		i++;
	}
	arr[i] = '\0';
	return (arr);
}
/*
char	ft_upper(unsigned int i, char c)
{
	(void)i;
	return ((char)ft_toupper(c));
}

int	main(void)
{
	char	name[] = "david castro";
	char	*rename;
	rename = ft_strmapi(name, ft_upper);

	printf("%s\n", rename);
	return (0);
}*/
