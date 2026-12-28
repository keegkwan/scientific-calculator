/*
Programmer: Keegan Hosch
Class: CptS 121, Fall2024
Programming assignment 1
Date: September 9, 2024
Description: This program computes all of the equations requested in PA1.pdf
*/


#define _CRT_SECURE_NO_WARNINGS
#define PI 3.14159
#include <stdio.h>
#include<math.h>


int main(void)
{
	char symbol = '\0', symbol2 = 'z';//delcaring character variables
	double mass = 0, acceleration = 0, radius = 0, height = 0, gmass1 = 0, gmass2 = 0, distance = 0;//delcaring variables
	double G = 6.67e-11;//declaring gravitational constant value

	printf("Please enter the mass and acceleration (both floating-point values) for use in Newton's Second Law: ");
	scanf("%lf %lf", &mass, &acceleration ); 

	printf("\nNewton's Second Law: force = mass * acceleration = "); 
	printf("%.2lf", mass);
	printf(" * %.2lf", acceleration);
	printf(" = %.2lf", mass * acceleration); 
	// code for Newtons second law to print in the format requested


	printf("\nplease enter the radius and height (both floating-point values) for use in a volume of cylinder equation: ");
	//prompts user for input
	scanf("%lf %lf", &radius, &height);
	printf("\n Volume of a cylinder: Volume = PI * radius^2 * height = ");
	printf("%lf * ", PI);
	printf("%lf", radius);
	printf("^2 * %lf =", height);
	//prints out equation
	printf("%lf", PI * pow(radius, 2) * height);
	//solution to equation

	//prompts the user to input a character
	printf("\n input character: \n");
	scanf(" %c", &symbol);

	//equation for encoded character
	printf("encoded character: %c", symbol + (symbol2 - 'a') + 'A');



	printf("\nPlease enter the two masses and the distance value for the gravity equation: ");
	scanf("%lf %lf %lf", &gmass1, &gmass2, &distance);

	printf("\nGravity Equation : force = G * mass1 * mass2 / distance^2 = ");
	//equation for gravity printed out
	printf("%.13lf", G);
	printf(" * %.2lf", gmass1);
	printf(" * %.2lf", gmass2);
	printf(" / %.2lf", pow(distance, 2));
	printf(" = %.23lf", G * gmass1 * gmass2 / pow(distance, 2));

	double farenheit = 0;
	printf("\nPlease enter the temperature in farenheit ");
	scanf("%lf", &farenheit);

	printf("\nFarenheit to celsius equation: (farenheit - 32) / (9/5) = ");
	printf("(%.2lf", farenheit);
	printf(" -32) / (9/5)" );
	printf(" = %.2lf", (farenheit - 32) / ((double)9/(double)5));
	

	double point1x = 0, point1y = 0, point2x = 0, point2y = 0;

	printf("\nPlease enter the x then the y coordinates for point 1: ");
	scanf("%lf %lf", &point1x, &point1y);

	printf("\nPlease enter the x then the y coordinates for point 2: ");
	scanf("%lf %lf", &point2x, &point2y);

	printf("\nDistance between two points: square root of ((x1 -x2)^2 + (y1 - y2)^2) = ");

	printf("square root(");
	printf("((%.2lf", point1x);
	printf(" - %.2lf)^2 + ", point2x);
	printf("(%.2lf - %.2lf)^2)) = ", point1y, point2y);
	printf("%lf", sqrt((pow(point1x - point2x, 2) + pow(point1y - point2y, 2))));
	

	double z = 0, x = 0;
	int a = 0;
	printf("\nPlease enter z, x, and then a values for the general equation:  ");
	scanf("%lf %lf %d", &z, &x, &a);

	if (a % 2 == 0) {
		printf("The general equation requires an odd value for a.\n");
		return 1;
	}
	printf("\nGeneral Equation: (89/27) - z * x + a / (a%%2) = ");
	printf("(89/27) - %.2lf * %.2lf + %d / (%d%%2) = ", z, x, a, a);
	printf("%lf", ((double)89/(double)27) - z * x + a / (a%2));
	

}


