/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:08:38 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/05 18:10:30 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
/*
int	main(void)
{
	int	a;
	int	b;
	
	char str1[6] = "hello";
	char str2[18] = "my name is camila";

	a = ft_strlen(str1);
	b = ft_strlen(str2);

	return (a + b);
}*/
