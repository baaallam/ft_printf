/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 00:14:14 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 00:20:04 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned long n)
{
	int		len;
	char	c;

	len = 0;
	if (n >= 10)
		len = len + ft_print_unsigned(n / 10);
	len++;
	c = n % 10 + '0';
	write(1, &c, 1);
	return (len);
}
