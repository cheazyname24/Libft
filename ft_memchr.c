/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:46:03 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/06 18:46:35 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*ptr;

	i = 0;
	ptr = (const unsigned char *)s;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((void *)&ptr[i]);
		i++;
	}
	return (NULL);
}

/*
int	main(int argc, char **argv)
{
	char	*ptr;

	if (argc != 4)
	{
		printf("Incorrect amount of arguments!\n");
		return (0);
	}
	ptr = ft_memchr(argv[1], argv[2][0], atoi(argv[3]));
	if (ptr != NULL)
	{
		printf("Character found: %c\n", *ptr);
		printf("Rest of the string: %s\n", ptr);
		printf("Memory adress: %p\n", (void *)ptr);
	}
	else
		printf("NULL\n");
	return (0);
}
*/