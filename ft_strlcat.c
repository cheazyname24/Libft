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
	size_t	dlen;
	size_t	slen;
	size_t	i;

	dlen = 0;
	while (dlen < size && dst[dlen])
		dlen++;
	slen = 0;
	while (src[slen])
		slen++;
	if (dlen == size)
		return (size + slen);
	i = 0;
	while (src[i] && dlen + i < size - 1)
	{
		dst[dlen + i] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (dlen + slen);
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