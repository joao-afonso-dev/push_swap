/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 11:11:27 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/05 17:21:05 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	char	a;

	a = '\n';
	if (fd < 0)
		return ;
	while (*s)
	{
		write(fd, s, 1);
		s++;
	}
	write(fd, &a, 1);
}
/* 
int		main(void)
{
	ft_putendl_fd("This is a string\n", 1);
	ft_putendl_fd("This is also a string\n", 2);
	return (0);
} */