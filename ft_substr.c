/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 19:21:23 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/09 11:21:35 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	slen;
	size_t	i;

	slen = ft_strlen(&s[start]);
	if (slen < len)
		len = slen;
	sub = malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

/*
int	main(int argc, char **argv)
{
	char *str;

	if (argc != 4)
	{
		printf("Invalid amount of arguments!\n");
		return (0);
	}
	str = ft_substr(argv[1], atoi(argv[2]), atoi(argv[3]));
	printf("%s\n", str);
}
*/