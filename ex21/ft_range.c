/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:35:40 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/05 18:37:02 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	i;

	if (min >= max)
		return (NULL);
	arr = (int *)malloc(sizeof(int) * (max - min));
	if (!arr)
		return (NULL);
	i = 0;
	while (min < max)
	{
		arr[i] = min;
		i++;
		min++;
	}
	return (arr);
}
/*
#include <stdio.h>
int main(void)
{
	int	min;
	int	max;
	int	i;
	int	*arr;
	
	min = 7;
	max = 7;
	arr = ft_range(min, max);
	i = 0;
	while(i < 1)
	{
		printf("%d,", arr[i]);
		i++;
	}
}*/
