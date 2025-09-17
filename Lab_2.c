//Lab 2

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main(void)
{
	float d1;
	float d2;
	float th;
	float dn;
	int q;
	int exp = 0;

	printf("Enter the inner diameter in CM: ");
	scanf("%f", &d1);
	printf("Enter the outer diameter in CM: ");
	scanf("%f", &d2);
	printf("Enter the thickness in CM: ");
	scanf("%f", &th);
	printf("Enter the material density in grams per cubic CM: ");
	scanf("%f", &dn);
	printf("Enter the quantity ordered: ");
	scanf("%d", &q);
	printf("Do you want to expedite shipping (1 = Y, 0 = N): ");
	scanf("%d", &exp);

	float r1 = d1 / 2;
	float r2 = d2 / 2;
	float a1 = 3.14159 * pow(r1, 2);
	float a2 = 3.14159 * pow(r2, 2);
	float ra = a2 - a1;
	float uw = ra * th * dn;
	float sw = uw * q;
	float sc = sw * 1.15 / 20;

	if (exp == 1)
	{
		sc = sc + 12;
		printf("\nThe shipping weight is %.2f grams.\n", sw);
		printf("The shipping cost is $%.2f.\n\n", sc);
	}

	else
	{
		printf("\nThe shipping weight is %.2f grams.\n", sw);
		printf("The shipping cost is $%.2f.\n\n", sc);
	}

	return 0;
}
