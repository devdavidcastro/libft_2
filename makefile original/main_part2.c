/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_part2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:52:33 by castro            #+#    #+#             */
/*   Updated: 2026/11/13 12:04:27 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*	ft_substr

int	main(void)
{
	char	alfa[] = "abcdefghijklmnopqrstuvwxyz";
	char	*sub;

	sub = ft_substr(alfa, 100, 5);
	printf("%s\n", sub);
	return (0);
}*/

/*	ft_strjoin

int	main(void)
{
	char	str1[] = "David ";
	char	str2[] = "Castro";
	char	*new;

	new = ft_strjoin(str1, str2);
	printf("%s\n", new);
	return (0);
}*/

/*	ft_strtrim

int	main(void)
{
	char	name[] = "****David*****";
	char	set[] = "*";

	printf("%s\n", ft_strtrim(name, set));
	return (0);
}*/

/*	ft_split

int	main(void)
{
	char	str[] = "teste,abc,teste";
	char	c = ',';
	char **total = ft_split(str, c);

	size_t	i = 0;
	while (total[i])
	{
		printf("%s\n", total[i]);
		i++;
	}
	return (0);
}*/

/*	ft_itoa

int	main(void)
{
	printf("%s\n", ft_itoa(-1234));
	printf("%s\n", ft_itoa(154444));
	printf("%s\n", ft_itoa(-1213234));
	printf("%s\n", ft_itoa(2222));
	return (0);
}*/

/*	ft_strmapi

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

/*	ft_striteri

void	ft_upper(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c -= 32;
}

int	main(void)
{
	char	name[] = "david castro";
	ft_striteri(name, ft_upper);

	printf("%s\n", name);
	return (0);
}*/

/*	ft_putchar_fd

int	main(void)
{
	ft_putchar_fd('A', 1);
	ft_putchar_fd('\n', 1);
	ft_putchar_fd('B', 2);
	return (0);
}*/

/* ft_putstr_fd
int	main(void)
{
	ft_putstr_fd("Hello, World!", 1);
	ft_putstr_fd("\nTesting", 2);
	return (0);
}*/

/* ft_putendl_fd
int	main(void)
{
	ft_putendl_fd("Hello, World!", 1);
	ft_putendl_fd("Testing stderr!", 2);
	ft_putendl_fd("", 1);
	return (0);
}*/

/*ft_putnbr_fd
int	main(void)
{
	ft_putnbr_fd(-42, 1);
	ft_putchar_fd('\n', 1);
	ft_putnbr_fd(420, 1);
	ft_putchar_fd('\n', 1);
	ft_putnbr_fd(325, 2);
	ft_putchar_fd('\n', 1);
	return (0);
}*/
