#include <stdio.h>        // Include standard I/O library to use printf for console output
#include "sysinfo.h"      // Include our custom header for system info functions (e.g., get_uptime)

int main(void) {          // Entry point of the program, no arguments needed for this simple app

    // Print a header message to indicate the app has started
    printf("=== SysHealth App Started ===\n");

    // Call our custom function to get system uptime in seconds
    // get_uptime() is defined in sysinfo.c and declared in sysinfo.h
    long uptime = get_uptime();

    // Check if get_uptime() succeeded
    if (uptime >= 0) {     
        // If successful, print the uptime
        printf("System uptime: %ld seconds\n", uptime);
    } else {                
        // If failed (negative value), print an error message
        printf("Failed to read system uptime.\n");
    }

    // Print a footer message to indicate the app has finished
    printf("=== SysHealth App Finished ===\n");

    return 0;              // Return 0 to indicate successful program exit
}

