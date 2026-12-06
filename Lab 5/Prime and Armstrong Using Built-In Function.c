#include <stdio.h>
		return 0;
	}
	for (int i = 2; i <= sqrt(n); i++) {
		if (n % i == 0) {
			return 0;
		}
	}
	return 1;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
	if (n < 0) {
		return 0;
	}
	if (n==0) {
		return 1;
	}
	int temp = n, digits = 0, sum = 0;
	while (temp != 0) {
		digits++;
		temp /= 10;
	}
	temp = n;
	while (temp != 0) {
		int digit = temp % 10;
		sum += pow(digit, digits);
		temp /= 10;
	}
	return sum == n;
	
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
