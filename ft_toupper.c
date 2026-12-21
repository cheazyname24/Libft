/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:03:16 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/06 14:06:25 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 'a' - 'A';
	return (c);
}

/*
int	main(int argc, char **argv)
{
	int	i = 0;
	if (argc != 2)
		return (0);
	while (argv[1][i])
	{
		printf("%c", ft_toupper(argv[1][i]));
		i++;
	}
	printf("\n");
	return (0);
}
*/