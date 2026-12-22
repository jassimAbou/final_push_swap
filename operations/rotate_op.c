/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:24:45 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/17 16:11:22 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate_ps(t_stack *a_or_b)
{
	if (!(a_or_b->head) || !(a_or_b->head->next))
		return ;
	a_or_b->head = a_or_b->head->next;
	a_or_b->head->prev->next = NULL;
	a_or_b->head->prev->prev = a_or_b->tail;
	a_or_b->tail->next = a_or_b->head->prev;
	a_or_b->tail = a_or_b->head->prev;
	a_or_b->head->prev = NULL;
}

void	ra(t_all *pswap)
{
	rotate_ps(&pswap->a);
	pswap->op.ra++;
	write(1, "ra\n", 3);
}

void	rb(t_all *pswap)
{
	rotate_ps(&pswap->b);
	pswap->op.rb++;
	write(1, "rb\n", 3);
}

void	rr(t_all *pswap)
{
	rotate_ps(&pswap->a);
	rotate_ps(&pswap->b);
	pswap->op.rr++;
	write(1, "rr\n", 3);
}
