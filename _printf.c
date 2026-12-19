#include "main.h"

/**
 * handle_specifier - calls the right print function for a specifier
 * @spec: the conversion specifier character
 * @args: list of arguments
 *
 * Return: number of characters printed
 */
int handle_specifier(char spec, va_list args)
{
	if (spec == 'c')
		return (print_char(args));
	if (spec == 's')
		return (print_string(args));
	if (spec == '%')
		return (print_percent(args));
	if (spec == 'd' || spec == 'i')
		return (print_int(args));

	_putchar('%');
	_putchar(spec);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: character string containing the format
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			count += handle_specifier(format[i], args);
		}
		else
		{
			_putchar(format[i]);
			count++;
		}
		i++;
	}
	va_end(args);

	return (count);
}
