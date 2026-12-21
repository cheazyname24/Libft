/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:30:30 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/03 17:17:05 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*string;

	string = s;
	i = 0;
	while (i < n)
	{
		string[i] = '\0';
		i++;
	}
}

/*
int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		printf("Invalid number of arguments!");
		return (0);
	}
	printf("Before: %s\n", argv[1]);
	ft_bzero(argv[1], strlen(argv[1]));
	printf("After : %s\n", argv[1]);
	return (0);
}
*/