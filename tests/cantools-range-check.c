/*
 * Standalone generated C behavior test for cantools #782.
 * From the repository root, with a C99 compiler and cantools installed:
 *
 *   python3 -m pip install -e .
 *   build_dir=$(mktemp -d)
 *   python3 -m cantools generate_c_source -o "$build_dir" tests/files/dbc/is_in_phys_range.dbc
 *   cc -std=c99 -I"$build_dir" tests/cantools-range-check.c "$build_dir/is_in_phys_range.c" -o "$build_dir/range-check"
 *   "$build_dir/range-check"
 *
 * A successful run exits silently. Compile with assertions enabled.
 */
#include <assert.h>
#include "is_in_phys_range.h"

int main(void)
{
    assert(is_in_phys_range_sensor_message_temp_is_in_phys_range(-40.0));
    assert(is_in_phys_range_sensor_message_temp_is_in_phys_range(87.5));
    assert(!is_in_phys_range_sensor_message_temp_is_in_phys_range(-40.1));
    assert(!is_in_phys_range_sensor_message_temp_is_in_phys_range(87.6));
    return 0;
}
