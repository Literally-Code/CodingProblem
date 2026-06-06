#include <stdio.h>
#include <math.h>

void r_print_invert_int(int n, int n_digits, char trailing)
{
	if (n == 0)
	{
		if (trailing)
		{
			return;
		}

		for (int i = 0; i < n_digits; i++)
		{
			printf("%d", 0);
		}
		return;
	}

	if (n_digits == 1)
	{
		printf("%d", n);
		return;
	}

	if (n_digits == 2)
	{
		printf("%d%d", n % 10, n / 10);
		return;
	}

	int low_div = n_digits % 2 == 0 ? n_digits / 2 : (n_digits / 2 + 1);
	r_print_invert_int(n % (int)pow(10, low_div), low_div, 1);
	r_print_invert_int(n / (int)pow(10, (int)n_digits / 2), (int)n_digits / 2, 0);
}

int main()
{
	r_print_invert_int(12300200, 8, 1);
	putchar('\n');
}
