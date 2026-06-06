#include <stdio.h>
#include <math.h>

void r_print_invert_int(int n, int n_digits)
{
	if (n_digits == 1)
	{
		printf("%d", n);
		return;
	}

	if (n_digits == 2)
	{
		if (n == 0)
		{
			printf("00");
		}
		else
		{
			printf("%d%d", n % 10, n / 10);
		}
		return;
	}

	int low_div = n_digits % 2 == 0 ? n_digits / 2 : (n_digits / 2 + 1);
	r_print_invert_int(n % (int)pow(10, low_div), low_div);
	r_print_invert_int(n / (int)pow(10, (int)n_digits / 2), (int)n_digits / 2);
}

int main()
{
	r_print_invert_int(1234000, 4);
}
