/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_op.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:56:44 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/16 17:41:52 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rev_rotate_ps(t_stack *a_or_b)
{
	if (!(a_or_b->head) || !(a_or_b->head->next))
		return ;
	a_or_b->tail = a_or_b->tail->prev;
	a_or_b->tail->next->prev = NULL;
	a_or_b->tail->next->next = a_or_b->head;
	a_or_b->head->prev = a_or_b->tail->next;
	a_or_b->head = a_or_b->tail->next;
	a_or_b->tail->next = NULL;
}

void	rra(t_all *pswap)
{
	rev_rotate_ps(&pswap->a);
	pswap->op.rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_all *pswap)
{
	rev_rotate_ps(&pswap->b);
	pswap->op.rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_all *pswap)
{
	rev_rotate_ps(&pswap->a);
	rev_rotate_ps(&pswap->b);
	pswap->op.rrr++;
	write(1, "rrr\n", 4);
}
