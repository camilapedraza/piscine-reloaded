/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:50:36 by mpedraza          #+#    #+#             */
/*   Updated: 2025/11/07 22:37:16 by mpedraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>

int	read_file(int file)
{
	char		buf[8192];
	ssize_t		len;

	len = read(file, &buf, 8192);
	while (len > 0)
	{
		write(STDOUT_FILENO, &buf, len);
		len = read(file, &buf, 8192);
	}
	return (len);
}

int	main(int ac, char **av)
{
	int	file;
	int	read_status;

	if (ac == 2)
	{
		file = open(av[1], O_RDONLY);
		if (file == -1)
			write(STDERR_FILENO, "Cannot read file.\n", 18);
		else
		{
			read_status = read_file(file);
			close(file);
			if (read_status == 0)
				return (0);
			else
				write(STDERR_FILENO, "Cannot read file.\n", 18);
		}
	}
	else if (ac < 2)
		write(STDERR_FILENO, "File name missing.\n", 19);
	else
		write(STDERR_FILENO, "Too many arguments.\n", 20);
	return (1);
}
