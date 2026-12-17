#include<stdio.h>
#define Price 2000
#define price_extra_egg 500
#define pice_take_away 200

int main (void)
{
	int rolex, eggs, take_away, rolex_cost, egg_cost, packing, total;
	
	printf("Number of rolex: ");
	scanf("%d", &rolex);
	printf("Number of extra eggs: ");
	scanf("%d", &eggs);
	printf("Takeaway (1 = yes, 0 = no): ");
	scanf("%d", &take_away);
	
	rolex_cost = Price * rolex;
	egg_cost = price_extra_egg * eggs;
	packing = take_away * 200;
	total = rolex_cost + egg_cost + packing;
	
	printf("\nMAMA SARAH'S ROLEX\n");
	printf("=======================\n");
	printf("Rolex x  %d:\t %d \n", rolex, rolex_cost);
	printf("Eggs x %d:\t %d \n", eggs, egg_cost);
	printf("Packing:\t %d \n", packing);
	printf("TOTAL:\t\t %d \n", total);
	return 0;
}