#include "equations.h"


double calculate_newtons_2nd_law(double mass_newton, double acceleration) 
{
	double force_newton = mass_newton * acceleration;
	return force_newton;
}


double calculate_volume_cylinder(double radius, double cylinder_height)
{
	double volume_cylinder = PI * radius * radius * cylinder_height; 
	return volume_cylinder;
}

char calculate_char(int offset, char plaintext_character)
{
	char encoded_character = offset + (plaintext_character - 'a') + 'A';
	return encoded_character;
}

double calculate_force_gravity(double mass1, double mass2, double distance_gravity)
{
	double force_gravity = G * mass1 * mass2 / (distance_gravity * distance_gravity);
	return force_gravity;
}

double calculate_temperature(double fahrenheit)
{
	double celsius = (fahrenheit - 32) / ((double)9 / 5);
	return celsius;
}

double calculate_distance(double x1, double y1, double x2, double y2)
{
	double distance_points = sqrt(((x1 - x2) * (x1 - x2)) + ((y1 - y2) * (y1 - y2)));
	return distance_points;
}

double calculate_result(double x, double z, int a)
{
	double y = ((double)89 / 27) - z * x + a / (a % 2);
	return y;
}
