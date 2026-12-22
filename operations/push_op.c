/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:17:32 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/17 14:19:54 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	push_ps(t_stack *in, t_stack *going)
{
	t_list	*temp;

	if (!(in->head))
		return ;
	temp = going->head;
	going->head = in->head;
	in->head = in->head->next;
	if (in->head)
		in->head->prev = NULL;
	else
		in->tail = NULL;
	going->head->next = temp;
	if (temp)
		temp->prev = going->head;
	else
		going->tail = going->head;
	going->size++;
	in->size--;
}

void	pa(t_all *pswap)
{
	push_ps(&pswap->b, &pswap->a);
	pswap->op.pa++;
	write(1, "pa\n", 3);
}

void	pb(t_all *pswap)
{
	push_ps(&pswap->a, &pswap->b);
	pswap->op.pb++;
	write(1, "pb\n", 3);
}
