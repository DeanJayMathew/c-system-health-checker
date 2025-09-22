#ifndef SYSINFO_H        // Header guard start: prevents multiple inclusion of this header
#define SYSINFO_H

/**
 * Get the system uptime in seconds.
 * Reads /proc/uptime on Linux to determine how long the system has been running.
 *
 * @return Number of seconds the system has been up, or -1 on error.
 */
long get_uptime(void);   // Function declaration: tells other files how to call get_uptime()

#endif // SYSINFO_H       // Header guard end

