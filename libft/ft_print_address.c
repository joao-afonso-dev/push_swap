/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_address.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:22:08 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/26 10:52:30 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_address(void *m_address)
{
	int		count;
	size_t	address;

	count = 0;
	if (!m_address)
		return (ft_print_string("(nil)"));
	count += ft_print_string("0x");
	address = (size_t) m_address;
	count += ft_print_unsigned(address, HEX_LOWER);
	return (count);
}
