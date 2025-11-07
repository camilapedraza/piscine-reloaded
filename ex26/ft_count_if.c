/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:33:54 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/07 16:21:20 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	n;

	n = 0;
	while (**tab)
	{
		if ((*f)(*tab))
			n++;
		tab++;
	}
	return (n);
}
/*
int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'a' && str[i] <= 'z')
			&& !(str[i] >= 'A' && str[i] <= 'Z'))
			return (0);
		i++;
	}
	return (1);
}

int	main(void)
{
	char *strs[] = { "hello", "My name is: X", "Bye", "\0" };
	char **tab = strs;

	//should be 2
	return(ft_count_if(tab, &ft_str_is_alpha));
}
*/
