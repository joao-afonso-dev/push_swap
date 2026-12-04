/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:21:11 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/26 10:57:07 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_unsigned(size_t n, char *base_str)
{
	int				count;
	unsigned int	base_len;

	base_len = ft_strlen(base_str);
	count = 0;
	if (n >= base_len)
		count += ft_print_unsigned(n / base_len, base_str);
	count += ft_print_char(base_str[n % base_len]);
	return (count);
}
