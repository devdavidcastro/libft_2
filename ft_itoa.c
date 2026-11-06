/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: castro <castro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 12:38:13 by damuniz           #+#    #+#             */
/*   Updated: 2026/11/06 11:05:41 by castro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_itoa(int n)
{
	//char	*digit;
	int		count;

	count = 0;
	while (n > 9)
	{
		n = n / 10;
		count++;
	}
	return ();
}

#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_itoa(1000));
	return (0);
}
