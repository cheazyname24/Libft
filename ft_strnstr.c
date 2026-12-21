/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 15:28:26 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/07 16:34:51 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!*little)
		return ((char *)big);
	while (big[i] && i < len)
	{
		j = 0;
		while (big[i + j] == little[j] && (i + j) < len)
		{
			if (little[j + 1] == '\0')
				return ((char *)&big[i]);
			j++;
		}
		i++;
	}
	return (NULL);
}

/*
int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		printf("Incorrect amount of arguments!\n");
		return (0);
	}
	char *str = ft_strnstr(argv[1], argv[2], atoi(argv[3]));
	if (str != NULL)
		printf("%s\n", str);
	else
		printf("NULL\n");
	return (0);
}
*/