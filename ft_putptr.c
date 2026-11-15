/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:17:36 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 01:25:16 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long var)
{
	int	count;

	count = 0;
	if (var == 0)
	{
		count = write(1, "(nil)", 5);
		return (count);
	}
	else
	{
		count = write(1, "0x", 2);
		count = count + ft_puthex('x', var);
	}
	return (count);
}
