#include "../include/sysinfo.h"  // Include the header for the function we want to test
#include <stdio.h>               // For printf to display test results
#include <stdlib.h>              // For exit()

/*
 * Simple unit test function for get_uptime()
 * It verifies that the function returns a non-negative number on a normal Linux system.
 */
void test_get_uptime(void) {
    printf("Running test_get_uptime...\n"); // Inform user which test is running

    long uptime = get_uptime();             // Call the function we are testing

    // Check that uptime is valid (non-negative)
    if (uptime >= 0) {
        printf("PASS: get_uptime returned %ld seconds\n", uptime); // Print success message
    } else {
        printf("FAIL: get_uptime returned negative value (%ld)\n", uptime); // Print failure message
        exit(1); // Exit with error code if test fails
    }
}

int main(void) {
    printf("=== Running SysHealth Unit Tests ===\n");

    test_get_uptime();    // Run our test

    printf("=== All tests finished ===\n");
    return 0;             // Return 0 to indicate all tests passed
}

