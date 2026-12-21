/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:07:27 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/03 17:34:47 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *d, const void *s, size_t n)
{
	size_t		i;
	char		*dst;
	const char	*src;

	if (!d && !s)
		return (NULL);
	dst = (char *)d;
	src = (const char *)s;
	i = 0;
	while (i < n)
	{
		dst[i] = src[i];
		i++;
	}
	return (d);
}

/*
int	main(int argc, char **argv)
{
	size_t	len;
	char	*dest;

	if (argc != 2)
	{
		printf("Invalid arguments");
		return (0);
	}
	len = strlen(argv[1]) + 1;
	dest = malloc(sizeof(char) * len);
	printf("src: %s\n", argv[1]);
	ft_memcpy(dest, argv[1], len);
	printf("dst: %s\n", dest);
	return (0);
}
*/