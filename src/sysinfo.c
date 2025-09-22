#include "sysinfo.h"      // Include the header declaring get_uptime()
#include <stdio.h>        // Include standard I/O for file operations (fopen, fscanf)
#include <stdlib.h>       // Include standard library for general utilities (e.g., NULL)

/**
 * Function: get_uptime
 * --------------------
 * Reads the system uptime from /proc/uptime on Linux.
 *
 * Returns:
 *   - uptime in seconds if successful
 *   - -1 if any error occurs
 */
long get_uptime(void) {
    FILE *fp = fopen("/proc/uptime", "r");  // Open the special Linux file /proc/uptime in read mode
    if (!fp) {                              // Check if fopen failed (e.g., file missing or permission denied)
        return -1;                          // Return -1 to indicate error
    }

    double uptime_seconds = 0.0;            // Variable to store the uptime read from file

    // fscanf reads a floating-point number from the file and stores it in uptime_seconds
    // /proc/uptime format: "<uptime_in_seconds> <idle_time_in_seconds>"
    if (fscanf(fp, "%lf", &uptime_seconds) != 1) {  // Check if fscanf successfully read one value
        fclose(fp);                              // Close file before returning to avoid resource leak
        return -1;                               // Return -1 to indicate error
    }

    fclose(fp);                                  // Close the file to release system resources

    return (long)uptime_seconds;                // Convert double to long and return uptime in seconds
}

