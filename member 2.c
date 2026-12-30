
#include <stdio.h>

// Structure to store sensor and energy details
struct SensorReading
{
    int applianceID;
    float hours;
    float energy;

    int sensorType;

    // Union stores either temperature or current
    union
    {
        float temperature;
        float current;
    } sensor;
};

static int readingCount = 0;

// Function to record appliance usage
void recordConsumption(struct SensorReading *s)
{
    float power;

    printf("\nEnter appliance ID: ");
    scanf("%d", &s->applianceID);

    printf("Enter daily usage hours: ");
    scanf("%f", &s->hours);

    if(s->hours < 0 || s->hours > 24)
    {
        printf("Please enter valid hours (0 to 24).");
        s->hours = 0;
    }

    printf("Enter appliance power in watts: ");
    scanf("%f", &power);

    if(power < 0)
    {
        printf("Invalid power rating.");
        power = 0;
    }

    // Calculate energy consumption
    s->energy = (power * s->hours) / 1000;

    printf("\nSelect sensor type:");
    printf("\n1. Temperature Sensor");
    printf("\n2. Current Sensor");
    printf("\nEnter your choice: ");
    scanf("%d", &s->sensorType);

    if(s->sensorType == 1)
    {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &s->sensor.temperature);
    }
    else if(s->sensorType == 2)
    {
        printf("Enter current in Ampere: ");
        scanf("%f", &s->sensor.current);
    }
    else
    {
        printf("Invalid sensor choice. Using temperature.");
        s->sensorType = 1;
        s->sensor.temperature = 0;
    }

    readingCount++;
}

// Function to display energy readings
void displayReadings(struct SensorReading s[], int count)
{
    register int i;

    printf("\n===== ENERGY CONSUMPTION DETAILS =====\n");

    for(i = 0; i < count; i++)
    {
        printf("\nAppliance ID: %d", s[i].applianceID);
        printf("\nUsage Hours: %.2f", s[i].hours);
        printf("\nEnergy Consumed: %.3f kWh", s[i].energy);

        if(s[i].sensorType == 1)
        {
            printf("\nTemperature: %.2f C",
                   s[i].sensor.temperature);
        }
        else
        {
            printf("\nCurrent: %.2f A",
                   s[i].sensor.current);
        }

        printf("\n");
    }
}

int main()
{
    struct SensorReading readings[20];
    int count, i;

    FILE *fp;

    printf("SMART HOME SENSOR MONITORING SYSTEM\n");

    printf("\nHow many readings do you want to enter? ");
    scanf("%d", &count);

    if(count < 1 || count > 20)
    {
        printf("Invalid number of readings.");
        return 0;
    }

    for(i = 0; i < count; i++)
    {
        printf("\nReading %d", i + 1);
        recordConsumption(&readings[i]);
    }

    displayReadings(readings, count);

    printf("\nTotal readings recorded: %d", readingCount);

    // Save readings in a text file
    fp = fopen("sensor_readings.txt", "w");

    if(fp != NULL)
    {
        for(i = 0; i < count; i++)
        {
            fprintf(fp, "Appliance ID: %d Energy: %.3f kWh\n",
                    readings[i].applianceID,
                    readings[i].energy);
        }

        fclose(fp);

        printf("\nSensor readings saved successfully!");
    }
    else
    {
        printf("\nUnable to save sensor readings.");
    }

    return 0;
}

