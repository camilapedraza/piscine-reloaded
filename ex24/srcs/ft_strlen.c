/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <mpedraza@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 16:32:12 by mpedraza          #+#    #+#             */
/*   Updated: 2025/09/13 17:03:09 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str);

int	ft_strlen(char *str)
{
	int	i;
	int	n;

	i = 0;
	n = 0;
	while (str[i] != '\0')
	{
		n++;
		i++;
	}
	return (n);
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
