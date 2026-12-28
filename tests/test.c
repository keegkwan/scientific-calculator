#include <assert.h>
#include <math.h>
#include "equations.h"
int main(void) {
    assert(calculate_newtons_2nd_law(2, 3) == 6);
    assert(fabs(calculate_volume_cylinder(2, 4) - 16 * PI) < 1e-9);
    assert(calculate_temperature(32) == 0);
    assert(calculate_distance(0, 0, 3, 4) == 5);
    assert(calculate_char(0, 'a') == 'A');
    return 0;
}
