/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 16:50:05 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/07 17:10:24 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + (nptr[i] - '0');
		i++;
	}
	return (res);
}

/*
int	ft_atoi(const char *nptr);

int	main(int argc, char **argv)
{
	int	num;

	if (argc != 2)
	{
		printf("Invalid amount of arguments!\n");
		return (0);
	}
	num	= ft_atoi(argv[1]);
	printf("%d\n", num);
	return (0);
}
*/