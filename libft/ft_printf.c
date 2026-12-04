/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:06:59 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/26 10:57:12 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		count;

	va_start(ap, str);
	count = 0;
	while (*str)
	{
		if (*str != '%')
			count += write(1, str, 1);
		if (*str == '%')
		{
			str++;
			if (!(*str))
			{
				va_end(ap);
				return (-1);
			}
			count += ft_print_format(*str, ap);
		}
		str++;
	}
	va_end(ap);
	return (count);
}

