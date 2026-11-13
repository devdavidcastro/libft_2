/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_part1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:39:12 by castro            #+#    #+#             */
/*   Updated: 2026/11/13 12:58:38 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*  ft_isalpha, ft_isalnum, ft_isdigit, ft_isascii, ft_isprint,
ft_toupper, ft_tolower

int	main(void)
{
	printf("%d\n", ft_isalpha('D'));
	printf("%d\n", ft_isalpha('5'));
	printf("%d\n", ft_isalpha('3'));
	printf("%d\n", ft_isalpha(5));
	printf("%d\n", ft_isalpha('g'));
	return (0);
}*/

/*  ft_strlen

int	main(void)
{
	printf("%d\n", ft_strlen("Davi"));
	return (0);
}*/

/*  ft_strlcpy.c

int	main(void)
{
	char origem[100] = "David";
	char dest[100] = "";

	ft_strlcpy(dest, origem, 6);
	printf("%s\n", dest);
	return (0);
}*/

/*  ft_strlcat

int	main(void)
{
	char origem[100] = "123";
	char dest[100] = "";

	ft_strlcat(dest, origem, 3);
	printf("%s\n", dest);
	return (0);
}*/

/*  ft_strrchr

int	main(void)
{
	const char	*name = "David";
	char	c = 'i';

	printf("%s\n", ft_strrchr(name, c));
	return (0);
}*/

/*  ft_strncmp

int	main(void)
{
	char	str1[] = "1234";
	char	str2[] = "1235";

	printf("%d\n", ft_strncmp(str1, str2, 2));
	return (0);
}*/

/*  ft_atoi

int	main(void)
{
	printf("%d\n", ft_atoi("  		-++-+2154a3515"));
	return (0);
}*/

/*  ft_strnstr

int	main(void)
{
	char	*big = "abcdefghij";
	char	*little = "def";

	if (ft_strnstr(big, little, 2) == NULL)
		printf("Null return\n");
	else
		printf("%s\n", ft_strnstr(big, little, 2));
	return (0);
}*/

/*  ft_memset

int	main(void)
{
	char	s1[] = "aaaaaaaaaa";

	ft_memset(s1, '5', 5);
	printf("%s\n", s1);
	return (0);
}*/

/*  ft_bzero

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

/*  ft_memcpy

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

/* ft_memmove

int	main(void)
{
	char	s1[] = "aaaaaaaaaa";
	char	s2[] = "0123456789";

	ft_memmove(s2, s1, 3);
	int	i = 0;
	while (i < 10)
	{
		printf("%c\n", s2[i]);
		i++;
	}
	return (0);
}*/

/*  ft_memchr

int	main(void)
{
	char	str[] = "abcdefgh";
	char	c = 'e';

	printf("%s\n", (char *)ft_memchr(str, c, 8));
	return (0);
}*/

/*  ft_memcmp

int	main(void)
{
	char	s1[] = "abcd";
	char	s2[] = "abcde";

	printf("%d\n", ft_memcmp(s1, s2, 5));
	return (0);
}*/

/*	ft_calloc

int	main(void)
{
	char	*arr;

	arr = calloc(5, 5);

	int	i = 0;
	while (i < 5)
	{
		printf("%d\n", arr[i]);
		i++;
	}
	return (0);
}*/

/*	ft_strdup

int	main(void)
{
	char	name[] = "David";
	char	*arr;

	arr = ft_strdup(name);
	printf("%s\n", arr);
	return (0);
}*/

/* ft_strchr
#include <stdio.h>
int	main(void)
{
	char	*name = "David";
	char	c = 'i';

	printf("%s\n", ft_strchr(name, c));
	return (0);
}*/
