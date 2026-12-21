/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:29:06 by aboriske          #+#    #+#             */
/*   Updated: 2026/12/21 15:29:08 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}

/*
void	test_striteri_print(unsigned int i, char *c)
{
	i--;
	write(1, c, 1);
}

void	main()
{
	ft_putstr("\"Hello!\" : \"");
	ft_striteri("Hello!", test_striteri_print);
	ft_putstr("\"\n");
	ft_putstr("\"BOOYA!\" : \"");
	ft_striteri("BOOYA!", test_striteri_print);
	ft_putstr("\"\n");
	return (0);
}

*/