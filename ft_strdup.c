/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 18:42:40 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/07 19:16:46 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	size_t	len;
	char	*dup;

	len = ft_strlen(src);
	dup = malloc(sizeof(char) * (len + 1));
	if (!dup)
		return (NULL);
	ft_strlcpy(dup, src, (len + 1));
	return (dup);
}

/*
int	main(int argc, char **argv)
{
	char *dup;

	if (argc != 2)
	{
		printf("Incorrect amount of arguments!\n");
		return (0);
	}
	printf("Original : %s\n", argv[1]);
	dup = ft_strdup(argv[1]);
	printf("Duplicate: %s\n", dup);
	return (0);
}
*/