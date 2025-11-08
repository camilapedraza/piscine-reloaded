/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <mpedraza@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 13:23:48 by mpedraza          #+#    #+#             */
/*   Updated: 2025/09/18 23:02:46 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2 && *s1)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}
/*
# include <string.h> 
# include <stdio.h>

int	main(void)
{
	char *s1;
	char *s2;

	s1 = "A\xFF"; // 65 65 0
	s2 = "A"; // 65 65 65

	printf("Original %d", strcmp(s1, s2));
	printf("\n");
	printf("My versn %d", ft_strcmp(s1, s2));

	return (0);
}
*/
