#include <stdio.h>

float toCelsius(float f);

int main() {

	float temp, converted;

	printf("Enter the temperature in Fahrenheit: ");
	scanf("%f", &temp);

	converted = toCelsius(temp);
	printf("The temperature in Celsius is: %.2f degrees.\n", converted);

	return 0;
}

float toCelsius(float f) {

	float result, rate;
	rate = (float) 5 / 9;

	result = rate * (f - 32);

	return result;
}
