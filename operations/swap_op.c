/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:44:39 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/17 14:19:39 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap_ps(t_stack *a_or_b)
{
	int	temp;

	if (!a_or_b->head || !(a_or_b->head->next))
		return ;
	temp = a_or_b->head->next->content;
	a_or_b->head->next->content = a_or_b->head->content;
	a_or_b->head->content = temp;
}

void	sa(t_all *pswap)
{
	swap_ps(&pswap->a);
	pswap->op.sa++;
	write(1, "sa\n", 3);
}

void	sb(t_all *pswap)
{
	swap_ps(&pswap->b);
	pswap->op.sb++;
	write(1, "sb\n", 3);
}

void	ss(t_all *pswap)
{
	swap_ps(&pswap->a);
	swap_ps(&pswap->b);
	pswap->op.ss++;
	write(1, "ss\n", 3);
}
