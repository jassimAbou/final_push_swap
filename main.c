/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:16 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/23 18:00:46 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main_helper_ps(char **av, t_all *pswap)
{
	int		i;

	i = 1;
	while (av[i])
	{
		if (!parsing_ps(av, &i, pswap))
			return (0);
		i++;
	}
	if (!check_dup(pswap->a.head))
		return (0);
	if (pswap->a.size < 2 || pswap->no_print)
		return (1);
	disorder_ps(pswap);
	call_flags(pswap);
	if (pswap->bench == 1)
		bench_ps(pswap);
	return (1);
}

int	main(int ac, char **av)
{
	t_all	pswap;

	if (ac <= 1)
		return (0);
	all_init(&pswap);
	if (!main_helper_ps(av, &pswap))
	{
		write(2, "Error\n", 6);
		freeyer_ps(&pswap);
		return (1);
	}
	freeyer_ps(&pswap);
	return (0);
}
