/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:19:16 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/22 20:55:26 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	main_helper_ps(char **av, t_all *pswap)
{
	int		checker;
	int		i;

	i = 1;
	while (av[i])
	{
		checker = parsing_ps(av, &i, pswap);
		if (checker == -1)
			return (-1);
		i++;
	}
	checker = check_dup(pswap->a.head);
	if (checker == -1)
		return (-1);
	if (pswap->a.size < 2)
		return (1);
	call_flags(pswap);
	if (pswap->bench == 1)
		bench_ps(pswap);
	return (1);
}

int	main(int ac, char **av)
{
	t_all	pswap;
	int		checker;

	if (ac <= 1)
		return (0);
	all_init(&pswap);
	checker = main_helper_ps(av, &pswap);
	if (checker == -1)
	{
		write(2, "Error\n", 6);
		freeyer_ps(&pswap);
		return (1);
	}
	freeyer_ps(&pswap);
	return (0);
}
