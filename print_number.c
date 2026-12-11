#include "main.h"

/**
 * print_digits - Prints an unsigned integer
 * @n: Number to print
 *
 * Return: Number of characters printed
 */
int print_digits(unsigned int n)
{
	int count = 0;

	if (n >= 10)
		count += print_digits(n / 10);

	count += print_char((n % 10) + '0');

	return (count);
}

/**
 * print_number - Prints a signed integer
 * @n: Number to print
 *
 * Return: Number of characters printed
 */
int print_number(int n)
{
	unsigned int num;
	int count = 0;

	if (n < 0)
	{
		count += print_char('-');
		num = 0U - (unsigned int)n;
	}
	else
	{
		num = (unsigned int)n;
	}

	count += print_digits(num);

	return (count);
}
