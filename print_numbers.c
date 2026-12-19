#include "main.h"

/**
 * print_number - prints an unsigned number recursively
 * @n: the number to print
 *
 * Return: number of characters printed
 */
int print_number(unsigned int n)
{
	int count = 0;

	if (n / 10)
		count += print_number(n / 10);
	_putchar((n % 10) + '0');

	return (count + 1);
}

/**
 * print_int - prints an integer (%d and %i)
 * @args: list of arguments
 *
 * Return: number of characters printed
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num;
	int count = 0;

	if (n < 0)
	{
		_putchar('-');
		count++;
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	return (count + print_number(num));
}
