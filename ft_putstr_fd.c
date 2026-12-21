/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:28:43 by aboriske          #+#    #+#             */
/*   Updated: 2026/12/21 15:28:45 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	while (*s != '\0')
	{
		ft_putchar_fd(*s, fd);
		s++;
	}
}

/*
int	main()
{
	ft_putstr_fd("Hello World!", 1);
	int fd0 = open("testing/testputstr.txt", O_WRONLY | O_CREAT, 0777);
	ft_putstr_fd("Hello World!", fd0);
	printf("\nCheck /testing/testputstr.txt file. ");
	printf("Should have \"Hello World!\".\n");
	close(fd0);
	return (0);
}
*/