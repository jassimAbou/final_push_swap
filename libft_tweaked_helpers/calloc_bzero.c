/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calloc_bzero.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaboulka <jaboulka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:25:55 by jaboulka          #+#    #+#             */
/*   Updated: 2026/12/16 12:36:29 by jaboulka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	*bzero_ps(void *s, size_t n)
{
	unsigned char	*space;
	size_t			i;

	space = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		space[i] = 0;
		i++;
	}
	return (s);
}

void	*calloc_ps(size_t nmemb, size_t size)
{
	void	*ptr;

	if (size != 0 && nmemb > (size_t) - 1 / size)
		return (NULL);
	if (size == 0 || nmemb == 0)
	{
		size = 1;
		nmemb = 1;
	}
	ptr = malloc(size * nmemb);
	if (!ptr)
		return (NULL);
	bzero_ps(ptr, nmemb * size);
	return (ptr);
}
