/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:27:30 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/05 17:36:04 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	f;

	if (nb < 0 || nb > 12)
		return (0);
	i = 1;
	f = 1;
	while (i <= nb)
	{
		f = f * i;
		i++;
	}
	return (f);
}
/*
#include <stdio.h>
int	main(void)
{
	int	nb;
	int fact;
	
	nb = 12;
	fact = ft_iterative_factorial(nb);
	printf("%d", fact);
}
*/
