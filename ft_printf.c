/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 13:52:25 by mapatenk          #+#    #+#             */
/*   Updated: 2024/11/15 14:52:32 by mapatenk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	format_specifier(char ch, va_list args)
{
	int	count;

	count = 0;
	if (ch == 'c')
		count = print_char(va_arg(args, int));
	else if (ch == 'i' || ch == 'd')
		count = print_int(va_arg(args, int));
	else if (ch == 's')
		count = print_str(va_arg(args, char *));
	else if (ch == 'u')
		count = print_uint(va_arg(args, unsigned int));
	else if (ch == '%')
		count = print_pct();
	else if (ch == 'p')
		count = print_sptr(va_arg(args, uintptr_t));
	else if (ch == 'x')
		count = print_lhexa(va_arg(args, unsigned int));
	else if (ch == 'X')
		count = print_uhexa(va_arg(args, unsigned int));
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	count;
	size_t	i;
	int		argval;

	va_start(args, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			argval = format_specifier(format[i], args);
			if (argval > 0)
				count = count + argval;
			else if (argval < 0)
				return (-1);
		}
		else
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}

// #include <stdio.h>
// int main()
// {
// 	ft_printf("%s\n", "Hello, world");
// 	printf("%s\n", "Hello, world");
// }