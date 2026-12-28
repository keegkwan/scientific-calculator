

#ifndef HEADER_H//guard code
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>//libraries
#define HEADER_H
#define PI 3.141592 /* Define a constant macro to represent PI for the relevant equations */
#define G 6.67e-11  /* Define a constant macro for the gravitational constant */

double calculate_newtons_2nd_law(double mass, double acceleration);
double calculate_volume_cylinder(double radius, double height);
char calculate_char(int offset, char plaintext_character);
double calculate_force_gravity(double mass1, double mass2, double distance_gravity);
double calculate_temperature(double farenheit);
double calculate_distance(double x1, double y1, double x2, double y2);
double calculate_result(double x, double z, int a);
#endif