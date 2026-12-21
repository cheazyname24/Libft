/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:15:50 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/07 17:55:45 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num, size_t size)
{
	char		*ptr;
	size_t		i;

	ptr = malloc(num * size);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < (num * size))
	{
		ptr[i] = '\0';
		i++;
	}
	return ((void *)ptr);
}

/*
int	main(int argc, char **argv)
{
	void	*ptr;
	int		i;

	if (argc != 3)
	{
		printf("Invalid amount of arguments!\n");
		return (0);
	}
	i = 0;
	ptr = ft_calloc(atoi(argv[1]), atoi(argv[2]));
	if (!ptr)
	{
		printf("Allocation failed!\n");
		return (0);
	}
	while (i < (atoi(argv[1]) * atoi(argv[2])))
	{
		if (((char *)ptr)[i] != '\0')
		{
			printf("FAIL\nIndex %d = 0x%02x\n", i, ((char *)ptr)[i]);
			free(ptr);
			return (0);
		}
		i++;
	}
	printf("SUCCESS\n");
	free(ptr);
	return (0);
}
*/