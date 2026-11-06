/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:29:00 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/06 16:16:51 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_words(char const *str, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	if (str == NULL)
		return (0);
	while (str[i])
	{
		if (str[i] != c)
		{
			if (i == 0 || str[i - 1] == c)
				count++;
		}
		i++;
	}
	return (count);
}

static char	**ft_allocate_array(size_t i)
{
	char	**arr;

	arr = malloc(sizeof(char *) * (i + 1));
	if (arr == NULL)
		return (NULL);
	return (arr);
}

static int	ft_fill_array(char const *s, char c, char **arr)
{
	size_t	i;
	size_t	j;
	size_t	start;

	i = 0;
	j = 0;
	start = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			if (i == 0 || s[i - 1] == c)
				start = i;
			while (s[i] && s[i] != c)
				i++;
			arr[j] = ft_substr(s, start, (i - start));
			if (arr[j] == NULL)
				return (0);
			j++;
		}
		if (s[i])
			i++;
	}
	arr[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	size_t	len;
	char	**arr;

	if (s == NULL)
		return (NULL);
	len = ft_count_words(s, c);
	arr = ft_allocate_array(len);
	ft_fill_array(s, c, arr);
	return (arr);
}
/*
#include <stdio.h>
int	main(void)
{
	char	str[] = "teste,abc,teste";
	char	c = '\0';
	char **total = ft_split(str, c);

	size_t	i = 0;
	while (total[i])
	{
		printf("%s\n", total[i]);
		i++;
	}
	return (0);
}*/
