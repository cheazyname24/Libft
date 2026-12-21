/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:19:50 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/11 16:02:06 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	nbrlen(long n)
{
	size_t	len;

	len = 0;
	if (n <= 0)
	{
		len = 1;
		n = -n;
	}
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}


char	*ft_itoa(int nb)
{
	long	n;
	char	*res;
	size_t	len;

	n = nb;
	len = nbrlen(n);
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	res[len] = '\0';
	if (n < 0)
	{
		res[0] = '-';
		n = -n;
	}
	else if (n == 0)
		res[0] = '0';
	while (n > 0)
	{
		res[--len] = (n % 10) + '0';
		n /= 10;
	}
	return (res);
}

/*
int	main(int argc, char **argv)
{
	char	*res;
	if (argc != 2)
	{
		printf("Invalid amount of arguments!\n");
		return (0);
	}
	res = ft_itoa(atoi(argv[1]));
	printf("%s\n", res);
	return (0);
}
*/