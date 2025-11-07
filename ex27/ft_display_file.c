/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:50:36 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/07 19:30:11 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>

int	read_file(int file)
{
	char	ch;

	while (read(file, &ch, 1) > 0)
		write(1, &ch, 1);
	return (read(file, &ch, 1));
}

int	main(int ac, char **av)
{
	int	file;
	int	read;

	if (ac == 2)
	{
		file = open(av[1], O_RDONLY);
		if (file == -1)
			write(2, "Cannot read file.\n", 18);
		else
		{
			read = read_file(file);
			close(file);
			if (read == 0)
				return (0);
			else
				write(2, "Cannot read file.\n", 18);
		}
	}
	else if (ac < 2)
		write(2, "File name missing.\n", 19);
	else
		write(2, "Too many arguments.\n", 20);
	return (1);
}
