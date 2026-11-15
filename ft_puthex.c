/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:18:05 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 01:23:08 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(char format, unsigned long value)
{
	int		count;
	char	*p;
	char	*u;

	u = "0123456789ABCDEF";
	p = "0123456789abcdef";
	count = 0;
	if (format == 'x')
	{
		if (value >= 16)
			count = count + ft_puthex('x', value / 16);
		write(1, &p[value % 16], 1);
		return (count = count + 1);
	}
	else if (format == 'X')
	{
		if (value >= 16)
			count = count + ft_puthex('X', value / 16);
		write(1, &u[value % 16], 1);
		return (count = count + 1);
	}
	return (count);
}
