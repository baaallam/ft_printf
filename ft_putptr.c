/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:17:36 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 19:42:59 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *var)
{
	int				count;
	unsigned long	p;
	int				ret;

	p = (unsigned long)var;
	if (p == 0)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	if (count < 0)
		return (-1);
	ret = ft_puthex('x', p);
	if (ret < 0)
		return (-1);
	return (count + ret);
}
