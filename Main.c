#include <stdio.h>

int main() {
	printf("--------------Welcome to the imaginary store!!!--------------\n");

	float cost_item1 = 0.0f, cost_item2 = 0.0f, cost_item3 = 0.0f;

	int num_dollars, num_quarters, num_dimes, num_nickels, num_cents;

	printf("Enter cost of an item 1: $");
	scanf_s("%f", &cost_item1);

	printf("Enter cost of an item 2: $");
	scanf_s("%f", &cost_item2);

	printf("Enter cost of an item 3: $");
	scanf_s("%f", &cost_item3);

	float total_cost = cost_item1 + cost_item2 + cost_item3 + 0.0001;

	printf("\n%f %f %f %f\n", cost_item1, cost_item2, cost_item3, total_cost);

	num_dollars = (int)total_cost;
	num_cents = (int)((total_cost - num_dollars) * 100);
	num_quarters = num_cents / 25;
	num_cents = num_cents % 25;
	num_dimes = num_cents / 10;
	num_cents = num_cents % 10;
	num_nickels = num_cents / 5;
	num_cents = num_cents % 5;
	printf("The total cost is %d dollars, %d quarters, %d dimes, %d nickels, and %d cents.\n", num_dollars, num_quarters, num_dimes, num_nickels, num_cents);

	return 0;
}