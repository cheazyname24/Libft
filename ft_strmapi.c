/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:21:02 by aboriske          #+#    #+#             */
/*   Updated: 2026/11/11 17:12:47 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	len;
	char	*res;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (s[i])
	{
		res[i] = (*f)(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}

/*
char	test_strmapi_toupper(unsigned int i, char c)
{
	i--;
	return (ft_toupper(c));
}

char	test_strmapi_tolower(unsigned int i, char c)
{
	i--;
	return (ft_tolower(c));
}

int	main()
{
	printf("\"hello!\" : ");
	printf("\"%s\"\n", ft_strmapi("HELLO!", test_strmapi_tolower));
	printf("\"BOOYA!\" : ");
	printf("\"%s\"\n", ft_strmapi("booya!", test_strmapi_toupper));
	return (0);	
}
*/