/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:06:11 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/06 14:02:57 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (i < size && dst[i])
		i++;
	while (src[j])
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (i);
}

/*
int	main(int argc, char **argv)
{
	size_t	len;
	char	*dest;

	if (argc != 3)
	{
		printf("Invalid arguments!\n");
		return (0);
	}
	len = strlen(argv[1]) + strlen(argv[2]) + 1;
	dest = malloc(sizeof(char) * len);
	printf("src = %s\n", argv[2]);
	printf("dst = %s\n", argv[1]);
	strlcpy(dest, argv[1], strlen(argv[2]));
	ft_strlcat(dest, argv[2], len);
	printf("%s\n", dest);
	return (0);
}
*/