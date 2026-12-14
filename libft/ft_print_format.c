/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_format.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:23:24 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/26 10:57:04 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_format(char spec, va_list ap)
{
	int	count;

	count = 0;
	if (spec == 'c')
		count += ft_print_char(va_arg(ap, int));
	else if (spec == 's')
		count += ft_print_string(va_arg(ap, char *));
	else if (spec == 'i' || spec == 'd')
		count += ft_print_number(va_arg(ap, int));
	else if (spec == 'u')
		count += ft_print_unsigned(va_arg(ap, unsigned int), DEC);
	else if (spec == 'x')
		count += ft_print_unsigned(va_arg(ap, unsigned int), HEX_LOWER);
	else if (spec == 'X')
		count += ft_print_unsigned(va_arg(ap, unsigned int), HEX_UPPER);
	else if (spec == 'p')
		count += ft_print_address(va_arg(ap, void *));
	else
		count += ft_print_char(spec);
	return (count);
}
