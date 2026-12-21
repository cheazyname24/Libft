/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:12:51 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/06 14:14:36 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 'a' - 'A';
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
		printf("%c", ft_tolower(argv[1][i]));
		i++;
	}
	printf("\n");
	return (0);
}
*/