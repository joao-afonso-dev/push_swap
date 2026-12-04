/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:03:30 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/05 17:21:13 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	if (fd < 0)
		return ;
	write(fd, &c, 1);
}
/* 
int main(void)
{
    ft_putchar_fd('A', 1);
    ft_putchar_fd('B', 1);
    ft_putchar_fd('C', 1);
    ft_putchar_fd('\n', 1);
    ft_putchar_fd('E', 2);
    ft_putchar_fd('r', 2);
    ft_putchar_fd('r', 2);
    ft_putchar_fd('\n', 2);
    return (0);
} */