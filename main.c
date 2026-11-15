#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int	main(void)
{
	int		ft_ret;
	int		og_ret;
	int		x;

	x = 42;
	printf("========== CHAR ==========\n");
	ft_ret = ft_printf("ft_printf: %c %c %c\n", 'A', 'B', 48);
	og_ret = printf("printf:    %c %c %c\n", 'A', 'B', 48);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== STRING ==========\n");
	ft_ret = ft_printf("ft_printf: %s %s %s\n", "Hello", "", (char *)NULL);
	og_ret = printf("printf:    %s %s %s\n", "Hello", "", (char *)NULL);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== POINTER ==========\n");
	ft_ret = ft_printf("ft_printf: %p %p\n", &x, (void *)0);
	og_ret = printf("printf:    %p %p\n", &x, (void *)0);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== DECIMAL ==========\n");
	ft_ret = ft_printf("ft_printf: %d %i %d %d\n",
			42, -42, INT_MAX, INT_MIN);
	og_ret = printf("printf:    %d %i %d %d\n",
			42, -42, INT_MAX, INT_MIN);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== UNSIGNED ==========\n");
	ft_ret = ft_printf("ft_printf: %u %u %u\n", 42, 0, UINT_MAX);
	og_ret = printf("printf:    %u %u %u\n", 42, 0, UINT_MAX);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== HEXADECIMAL ==========\n");
	ft_ret = ft_printf("ft_printf: %x %X %x\n", 42, 42, UINT_MAX);
	og_ret = printf("printf:    %x %X %x\n", 42, 42, UINT_MAX);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== PERCENT ==========\n");
	ft_ret = ft_printf("ft_printf: %% %% %%\n");
	og_ret = printf("printf:    %% %% %%\n");
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	printf("========== MIXED ==========\n");
	ft_ret = ft_printf("Hello %s, number=%d, hex=%x, ptr=%p, %%\n",
			"42", -123, 255, &x);
	og_ret = printf("Hello %s, number=%d, hex=%x, ptr=%p, %%\n",
			"42", -123, 255, &x);
	printf("Return: ft=%d | og=%d\n\n", ft_ret, og_ret);

	return (0);
}