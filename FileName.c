#pragma warning (disable:4996)


#include<stdio.h> 

int main() {

	float num[5];
	float moyenne, total_nots, note_plus_haute, note_plus_basse;
	int i;
	float min, max;

	printf("enter num 1 \n");
	scanf("%f", &num[0]);

	printf("enter num 2 \n");
	scanf("%f", &num[1]);

	printf("enter num 3 \n");
	scanf("%f", &num[2]);

	printf("enter num 4 \n");
	scanf("%f", &num[3]);

	printf("enter num 5 \n");
	scanf("%f", &num[4]);




	total_nots = num[0] + num[1] + num[2] + num[3] + num[4];
	printf("total num = %.2f\n", total_nots);
	moyenne = total_nots / 5;
	printf("moyenne = %.2f \n", moyenne);


	max = num[0];
	min = num[0];

	for (i = 0; i < 5; i++) {
		if (num[i] > max)
			max = num[i];
		if (num[i] < min)
			min = num[i];
	}
	printf("la plus haute = %.2f , la plus basse = %.2f \n", max, min);



	if (moyenne >= 90) {

		printf("excellent \n");
	}
	else if (moyenne >= 80 && moyenne <= 89) {
		printf("tres bien \n");
	}

	else if (moyenne >= 70 && moyenne <= 79) {
		printf("bien \n");
	}

	else if (moyenne >= 60 && moyenne <= 69) {
		printf("passable \n");
	}
	else {
		printf("echec \n");
	}

	return 0;
}