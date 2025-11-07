/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:18:02 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/07 15:28:45 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		(*f)(tab[i]);
		i++;
	}
}
/*
void	ft_putnbr(int nb);

int	main(void)
{
	int tab[4] = {1, 2, 3, 4};

	ft_foreach(&tab[0], 4, &ft_putnbr);

	return(0);
}
*/
