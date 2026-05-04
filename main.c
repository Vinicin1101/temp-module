#include <stdio.h>
#include <stdlib.h>

// Paths
#define PATH_TEMP "/sys/class/drm/card0/device/hwmon/hwmon0/temp1_input"
#define PATH_PWR "/sys/class/drm/card0/device/hwmon/hwmon0/power1_input"
#define PATH_FREQ "/sys/class/drm/card0/device/hwmon/hwmon0/freq1_input"

float read_sysfs(const char *path) {
	FILE *fp = fopen(path, "r");
	if (!fp) return 0.0;
	float val;
	fscanf(fp, "%f", &val);
	fclose(fp);
	return val;
}

int main() {
	float temp = read_sysfs(PATH_TEMP) / 1000.0;
	float freq = read_sysfs(PATH_FREQ) / 1000000000.0;
	float power = read_sysfs(PATH_PWR) / 1000000.0;

	const char *alt = "cold";
    if (temp > 89) alt = "hot";
    else if (temp > 59) alt = "warm";

    printf("{\"text\": \"%.0f°C\", \"tooltip\": \"%.0fW | %.3fGHz\", \"alt\": \"%s\"}\n",
            temp, power, freq, alt);

	return 0;	
}

