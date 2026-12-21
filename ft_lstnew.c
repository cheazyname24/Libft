/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:25:41 by aboriske          #+#    #+#             */
/*   Updated: 2026/12/21 15:25:42 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*list;

	list = malloc(sizeof(t_list));
	if (!list)
		return (NULL);
	list->content = content;
	list->next = NULL;
	return (list);
}

/*
void	ft_del(void *content)
{
	*(int*)content = 0;
}

void	*ft_m(void *content)
{
	void	*newcontent;

	newcontent = malloc(sizeof(int));
	*((int*)newcontent) = *((int*)content) + 10;
	return (newcontent);
}

void	ft_it(void *content)
{
	printf("%i ", *((int*)content));
}


int	main()
{
	int		tab[20];
	int		i;
	t_list	*begin;

	*tab = 0;
	begin = ft_lstnew(tab);
	printf("\n=========== TESTING LSTNEW  ============\n\n");
	if (begin && !begin->next && begin->content && *((int*)begin->content) == 0)
		printf("OK\n");
	else
		printf("Try again.\n");

	printf("\n\n=========== TESTING LSTADD_FRONT  ============\n\n");
	i = 0;
	while (++i < 10)
	{
		tab[i] = i;
		ft_lstadd_front(&begin, ft_lstnew(tab + i));
	}
	t_list	*tmp = begin;
	printf("Should print numbers from 9 to 0.\n");
	while (tmp)
	{
		printf("%i ", *((int*)tmp->content));
		tmp = tmp->next;
	}

	printf("\n\n=========== TESTING LSTSIZE  ============\n\n");
	if (ft_lstsize(begin) == 10)
		printf("OK: expected %d, got %d.\n", 10, ft_lstsize(begin));
	else
		printf("Try again: expected %d, got %d.\n", 10, ft_lstsize(begin));

	printf("\n\n=========== TESTING LSTLAST  ============\n\n");
	if (*((int*)(ft_lstlast(begin)->content)) == 0)
		printf("OK: expected list->content to be %d, ");
		printf("got %d.\n", 0, *((int*)(ft_lstlast(begin)->content)));
	else
		printf("Try again: expected list->content to be %d, ");
		printf("got %d.\n", 0, *((int*)(ft_lstlast(begin)->content)));

	printf("\n\n=========== TESTING LSTADD_BACK  ============\n\n");
	i = 0;
	while (++i < 10)
	{
		tab[i + 10] = -i;
		ft_lstadd_back(&begin, ft_lstnew(tab + i + 10));
	}
	tmp = begin;
	printf("Should print numbers from 9 to -9 :\n");
	while (tmp)
	{
		printf("%i ", *((int*)tmp->content));
		tmp = tmp->next;
	}

	printf("\n\n=========== TESTING LSTDELONE  ============\n\n");
	tmp = begin->next;
	ft_lstdelone(begin, ft_del);
	begin = tmp;
	printf("Should print numbers from 8 to -9 :\n");
	while (tmp)
	{
		printf("%i ", *((int*)tmp->content));
		tmp = tmp->next;
	}

	printf("\n\n=========== TESTING LSTITER  ============\n\n");
	printf("Should print numbers from 8 to -9 :\n");
	ft_lstiter(begin, &ft_it);

	printf("\n\n=========== TESTING LSTMAP  ============\n\n");
	t_list		*map;
	map = ft_lstmap(begin, &ft_m, &ft_del);
	printf("Should print numbers from 18 to 1 :\n");
	while (map)
	{
		if (begin->content)
			printf("%i ", *((int*)(map->content)));
		map = map->next;
	}

	printf("\n\n=========== TESTING LSTCLEAR ============\n\n");
	ft_lstclear(&begin, &ft_del);
	tmp = begin;
	if (!tmp)
		printf("OK, list doesn't exist.");
	else
	{
		printf("Try again, list isn't null.");
		while (tmp)
		{
			printf("[%i] ", *((int*)tmp->content));
			tmp = tmp->next;
		}
	}
	printf("\n");
}
*/