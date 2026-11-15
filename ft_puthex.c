/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:18:05 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 19:48:25 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(char format, unsigned long value)
{
	int		count;
	int		ret;
	char	*p;
	char	*u;

	u = "0123456789ABCDEF";
	p = "0123456789abcdef";
	count = 0;
	if (value >= 16)
	{
		ret = ft_puthex(format, value / 16);
		if (ret < 0)
			return (-1);
		count += ret;
	}
	if (format == 'x')
		ret = write(1, &p[value % 16], 1);
	else if (format == 'X')
		ret = write(1, &u[value % 16], 1);
	else
		return (count);
	if (ret < 0)
		return (-1);
	return (count + ret);
}
