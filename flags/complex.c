/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:13:28 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/22 19:25:19 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sorting(t_all *pswap, int max_bits)
{
	int	k;
	int	i;
	int	size;

	k = 0;
	while (max_bits > k)
	{
		size = pswap->a.size;
		i = 0;
		while (i < size)
		{
			if (((pswap->a.head->index >> k) & 1) == 0)
				pb(pswap);
			else
				ra(pswap);
			i++;
		}
		while (pswap->b.size)
			pa(pswap);
		k++;
	}
}

static int	get_max_bits(int max_index)
{
	int	bits;

	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

void	sort_complex(t_all *pswap)
{
	int	max_bits;

	assign_index(&pswap->a);
	if (is_sorted(&pswap->a) || small_sort(pswap))
		return ;
	max_bits = get_max_bits(pswap->a.size - 1);
	sorting(pswap, max_bits);
}
