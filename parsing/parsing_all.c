/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_all.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:15:33 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/23 16:58:50 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	free_splits(char **splited)
{
	int	i;

	if (!splited)
		return ;
	i = 0;
	while (splited[i])
	{
		free(splited[i]);
		i++;
	}
	free(splited);
}

static int	parsing_int_ps(t_all *pswap, char **splited, long *res)
{
	t_list	*temp;
	int		j;

	j = 0;
	if (!splited || !splited[0])
		return (0);
	while (splited[j])
	{
		if (!atoi_ps(splited[j], res))
			return (0);
		temp = lstnew_ps((int)*res);
		if (!temp)
			return (0);
		lstadd_back_ps(pswap, temp);
		j++;
	}
	return (1);
}

int	parsing_ps(char **av, int *i, t_all *pswap)
{
	long	res;
	char	**splited;

	if (av[*i][0] == '-' && av[*i][1] == '-')
	{
		if (!check_flags(av[*i], pswap))
			return (0);
	}
	else
	{
		splited = split_ps(av[*i], ' ');
		if (!parsing_int_ps(pswap, splited, &res))
			return (free_splits(splited), 0);
		free_splits(splited);
	}
	return (1);
}
