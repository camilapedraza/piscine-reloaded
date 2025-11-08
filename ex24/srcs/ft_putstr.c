/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <mpedraza@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 12:55:16 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/06 20:45:14 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str);

void	ft_putstr(char *str)
{
	char	ch;
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		ch = str[i];
		write(1, &ch, 1);
		i++;
	}
}
/*
   this is an extra comment
int	main(void)
{
	char str[6] = "hello";
	ft_putstr(str);
	return (0);
}
*/
