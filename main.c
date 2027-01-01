#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>


void clearScreen() {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

void waitForEnter() {
	int c;
	while ((c = getchar()) != '\n' && c != EOF);

	printf("Press Enter to continue...");
	getchar(); 
}

int main() {

	int mainChoice = 0;
	double number1 = 0;
	double number2 = 0;
	double result = 0;

	do {
		clearScreen();

		printf("===== SIMPLE CALCULATOR =====\n");
		printf("1. Addition (+)\n");
		printf("2. Subtraction (-)\n");
		printf("3. Multiplication (*)\n");
		printf("4. Division (/)\n");
		printf("5. Modulus (%%)\n");
		printf("6. Power (x^y)\n");
		printf("7. Square Root (sqrt)\n");
		printf("8. Cube Root (cbrt)\n");
		printf("9. Absolute Value (|x|)\n");
		printf("10. Percentage (%%)\n");
		printf("11. Factorial (n!)\n");
		printf("0. Exit\n");
		printf("Choose the type of your operation: ");
		scanf("%d", &mainChoice);

		switch (mainChoice) {

		case 1:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &number1, &number2);
			result = number1 + number2;
			printf("Result: %g\n\n", result);
			break;

		case 2:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &number1, &number2);
			result = number1 - number2;
			printf("Result: %g\n\n", result);
			break;

		case 3:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &number1, &number2);
			result = number1 * number2;
			printf("Result: %g\n\n", result);
			break;

		case 4:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &number1, &number2);
			if (number2 == 0) {
				printf("Error: Division by zero is not allowed.\n\n");
			}
			else {
				result = number1 / number2;
				printf("Result: %g\n\n", result);
			}
			break;

		case 5:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &number1, &number2);
			if (number2 == 0) {
				printf("Error: Modulus by zero is not allowed.\n\n");
			}
			else {
				result = fmod(number1, number2);
				printf("Result: %g\n\n", result);
			}
			break;

		case 6:
			printf("Enter two numbers (base and exponent): ");
			scanf("%lf %lf", &number1, &number2);
			result = pow(number1, number2);
			printf("Result: %g\n\n", result);
			break;

		case 7:
			printf("Enter a number: ");
			scanf("%lf", &number1);
			if (number1 < 0) {
				printf("Error: Square root of a negative number is not defined.\n\n");
			}
			else {
				result = sqrt(number1);
				printf("Result: %g\n\n", result);
			}
			break;

		case 8:
			printf("Enter a number: ");
			scanf("%lf", &number1);
			result = cbrt(number1);
			printf("Result: %g\n\n", result);
			break;

		case 9:
			printf("Enter a number: ");
			scanf("%lf", &number1);
			result = fabs(number1);
			printf("Result: %g\n\n", result);
			break;

		case 10:
			printf("Enter the number and percentage: ");
			scanf("%lf %lf", &number1, &number2);
			result = (number1 * number2) / 100.0;
			printf("%.2lf%% of %.2lf is %g\n\n", number2, number1, result);
			break;

		case 11: {
			int n;
			unsigned long long fact = 1;

			printf("Enter a non-negative integer: ");
			scanf("%d", &n);

			if (n < 0) {
				printf("Error: Factorial of a negative number is not defined.\n\n");
			}
			else if (n > 20) {
				printf("Warning: Values greater than 20 cause integer overflow.\n\n");
			}
			else {
				for (int i = 1; i <= n; ++i) {
					fact *= i;
				}
				printf("%d! = %llu\n\n", n, fact);
			}
			break;
		}

		case 0:
			printf("Exiting calculator...\n");
			break;

		default:
			printf("Invalid choice! Please select a valid option.\n\n");
			break;
		}

		if (mainChoice != 0) {
			waitForEnter();
		}

	} while (mainChoice != 0);

	return 0;
}