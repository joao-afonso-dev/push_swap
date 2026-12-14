/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 11:18:46 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/09 11:17:41 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;

	if (fd < 0)
		return ;
	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr_fd(nb / 10, fd);
	ft_putchar_fd((nb % 10 + '0'), fd);
}
/* 
int	main(void)
{
	ft_putnbr_fd(12345, 1);
	ft_putchar_fd('\n',1);
	ft_putnbr_fd(INT_MIN, 1);
	ft_putchar_fd('\n',1);
	ft_putnbr_fd(INT_MAX, 1);
	return (0);
} */
