/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:25:34 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/05 17:26:06 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
int	main(void)
{
	int	a;
	int	b;
	int	c;
	int	d;
	int	*div;
	int	*mod;

	a = 10;
	b = 3;
	div = &c;
	mod = &d;
	ft_div_mod(a, b, div, mod);
	if (*div == 3 && *mod == 1)
        {
            write(1, "OK\n", 3);
        }
        else
        {
            write(1, "FAIL\n", 5);
        }
	return (0);
}
*/
