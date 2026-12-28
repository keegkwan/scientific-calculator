#include "equations.h"



int main(void)
{
	int offset = 0, /* Stores the value for the user inputted offset in equation (3) */
		a = 0;		/* Stores the value for the user inputted a coefficient in equation (7) */

	char plaintext_character = '\0', /* Stores the character inputted by the user for use in equation (3) */
		encoded_character = '\0';   /* Stores the result of the encoding from equation (3) */

	double mass_newton = 0.0,       /* Stores the mass in grams of the value inputted by the user for equation (1) */
		acceleration = 0.0,         /* Stores the acceleration in m/s^2 of the value inputted by the user for equation (1) */
		force_newton = 0.0,         /* Stores the result of equation (1) */
		radius = 0.0,               /* Stores the radius of the cylinder inputted by the user for equation (2) */
		cylinder_height = 0.0,      /* Stores the height of the cylinder inputted by the user for equation (2) */
		volume_cylinder = 0.0,      /* Stores the result of equation (2) */
		mass1 = 0.0,                /* Stores the mass of one object inputted by the user for equation (4) */
		mass2 = 0.0,                /* Stores the mass of a second object inputted by the user for equation (4) */
		distance_gravity = 0.0,     /* Stores the distance between objects inputted by the user for equation (4) */
		force_gravity = 0.0,        /* Stores the result of equation (4) */
		fahrenheit = 0.0,           /* Stores the fahrenheit value inputted by the user for equation (5) */
		celsius = 0.0,              /* Stores the celsius result of equation (5)*/
		x1 = 0.0,					/* Stores the x1 value inputted by the user for equation (6) */
		x2 = 0.0,					/* Stores the x2 value inputted by the user for equation (6) */
		y1 = 0.0,					/* Stores the y1 value inputted by the user for equation (6) */
		y2 = 0.0,					/* Stores the y2 value inputted by the user for equation (6) */
		distance_points = 0.0,		/* Stores the distance between two points computed from equation (6) */
		x = 0.0,                    /* Stores x value inputted by user for equation (7) */
		z = 0.0,                    /* Stores z value inputted by user for equation (7) */
		y = 0.0;                    /* Stores the result of the general equation (7) */
	
	
	/* Prompt the user for 2 floating-point values that are used in Netwon's 2nd Law of Motion
	equation (1) */
	printf("Please enter the mass and acceleration (both floating-point values) for use in Newton's Second Law: ");

	/* Read the floating-point values into the proper variables: do not forget the
	"address of" operator (&) before each variable */
	scanf("%lf%lf", &mass_newton, &acceleration);

	printf("Newton's Second Law: force = mass * acceleration = %lf * %lf = %lf\n",
		mass_newton, acceleration, calculate_newtons_2nd_law( mass_newton, acceleration));



	/* Prompt the user for 2 floating-point values that are used in volume of a cylinder
	equation (2) */
	printf("\nPlease enter the radius and height (both floating-point values) for use in a volume of cylinder equation: ");

	/* Read the floating-point values into the proper variables that are used in equation (2) */
	scanf("%lf%lf", &radius, &cylinder_height);

	printf("Volume of a cylinder: volume_cylinder = PI * radius^2 * height = %lf * %lf^2 * %lf = %lf\n",
		PI, radius, cylinder_height, calculate_volume_cylinder(radius, cylinder_height));





	/* Prompt the user for1 integer and 1 character value for use in equation (3) */
	printf("\nPlease enter the offest (an integer) and a plaintext character for use in a character encoding equation: ");

	/* Read the character into the proper variable that is used in equation (3) */
	/* Recall a space between the " and %c ignores all white space characters */
	scanf("%d %c", &offset, &plaintext_character);

	

	/* Print out the result of equation (3) */
	printf("Character encoding: encoded_character = offset + (plaintext_character - 'a') + 'A' = %d + (%c - %c) + %c = %c\n",
		offset, plaintext_character, 'a', 'A', calculate_char( offset, plaintext_character));



	/* Prompt the user for 3 floating-point values that for use in equation (4) */
	printf("\nPlease enter the masses of two objects and the distance between the objects\n");
	printf(" (all floating-point values) for use in gravitational force between two objects equation: ");

	/* Read the floating-point values into the proper variables for equation (4) */
	scanf("%lf%lf%lf", &mass1, &mass2, &distance_gravity);

	/* Calculate the result of equation (4), which is the gravitational force */
	

	/* Print out the result of equation (4) */
	printf("Gravity: force = G * mass1 * mass2 / distance^2\n");
	printf(" = %.12lf * %lf * %lf / %lf^2 = %.12lf\n", G, mass1, mass2, distance_gravity, calculate_force_gravity(mass1, mass2, distance_gravity));



	/* Prompt the user for 1 floating-point value that are used in the Fahrenheit to Celsius
	equation (5) */
	printf("\nPlease enter degrees in Fahrenheit (a floating-point value) for use in\n");
	printf(" the Fahrenheit to Celsius equation: ");

	/* Read the floating-point value into the proper variable for equation (5) */
	scanf("%lf", &fahrenheit);

	/* Calculate the Celsius value for equation (5) */
	celsius = (fahrenheit - 32) / ((double)9 / 5);

	/* Print out the result of equation (5) */
	printf("Fahrenheit to Celsius conversion: celsius = (fahrenheit - 32) / (9 / 5) = (%lf - 32) / (9 / 5) = %lf\n",
		fahrenheit, calculate_temperature(fahrenheit));



	/* Prompt the user for the coordinates of two points for use in equation (6) */
	printf("\nPlease enter the x1, y1, x2, and y2 (all floating point values) for use in a distance between points equation: ");

	/* Read in the floating-point values in the correct order for equation (6) */
	scanf("%lf%lf%lf%lf", &x1, &y1, &x2, &y2);

	/* Calculate the distance between points for equation (6) */
	

	/* Print out the distance between two points derived from equation (6) */
	printf("\nDistance between 2 pts: distance = sqrt ((x1 - x2)^2 + (y1 - y2)^2)\n");
	printf(" = sqrt ((%lf - %lf)^2 + (%lf - %lf)^2) = %lf\n", x1, x2, y1, y2, calculate_distance( x1, y1, x2, y2));



	/* Prompt the user for 2 floating-point and 1 integer values to be used
	in the general equation calculation (7) */
	printf("\nPlease enter x and z (both floating_point values) and a (an integer value)\n");
	printf(" for use in a general equation: ");

	/* Get the values needed for equation (7) */
	scanf("%lf%lf%d", &x, &z, &a);

	/* Calculate the result of equation (7), the result is a y-coordinate */

	if (a % 2 == 0) {
		printf("The general equation requires an odd value for a.\n");
		return 1;
	}
	/* Print the result of the general equation (7) */
	printf("general equation: y = 89/27 - z * x + a / (a %% 2)\n = %lf - %lf * %lf + %d / (%d %% 2) = %lf\n\n", ((double)89 / 27), z, x, a, a, calculate_result(x, z, a));


	return 0;
}