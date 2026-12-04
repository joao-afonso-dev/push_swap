/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:19:02 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/26 10:57:06 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_string(char *s)
{
	int	count;

	if (!s)
		return (ft_print_string("(null)"));
	count = 0;
	while (*s)
	{
		ft_print_char(*s);
		s++;
		count++;
	}
	return (count);
}
