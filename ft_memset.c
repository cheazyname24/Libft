/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 13:37:34 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/03 14:16:37 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *pointer, int value, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		((char *)pointer)[i] = value;
		i++;
	}
	return (pointer);
}

/*
int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		printf("Incorrect amount of arguments!\n");
		return (0);
	}
printf("count = %d\nvalue = %c\n", atoi(argv[2]), *argv[1]);
	printf("Before: %s\n", argv[3]);
	ft_memset(argv[3], *argv[1], atoi(argv[2]));
	printf("After : %s\n", argv[3]);
	return (0);
}
*/