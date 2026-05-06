#include <stdio.h>

int factorial(int n) {
	return n == 1 ? 1 : factorial (n - 1) * n;
}

int main() {
	printf("Factorial of 5 is %d\n", factorial(5));
	return 0;
}
