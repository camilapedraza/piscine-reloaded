/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <mpedraza@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 12:50:51 by mpedraza          #+#    #+#             */
/*   Updated: 2025/09/11 15:10:43 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	int	og_a;

	og_a = *a;
	*a = *b;
	*b = og_a;
}
/*
int	main(void)
{
	int	n1;
	int	n2;
	int	*a;
	int	*b;

	n1 = 1;
	n2 = 2;
	a = &n1;
	b = &n2;
	ft_swap(a, b);
	if (*a == 2)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}*/
