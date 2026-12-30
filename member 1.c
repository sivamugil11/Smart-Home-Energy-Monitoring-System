
#include <stdio.h>

struct Appliance
{
    int id;
    char name[30];
    float power;
};

// Function to get appliance details
void addAppliance(struct Appliance *a)
{
    printf("\nEnter appliance ID: ");
    scanf("%d", &a->id);

    printf("Enter appliance name: ");
    scanf("%29s", a->name);

    printf("Enter power consumption in watts: ");
    scanf("%f", &a->power);
}

// Function to display all appliances
void displayAppliances(struct Appliance a[], int count)
{
    auto int i;

    printf("\n===== APPLIANCE DETAILS =====\n");

    for(i = 0; i < count; i++)
    {
        printf("\nAppliance ID: %d", a[i].id);
        printf("\nAppliance Name: %s", a[i].name);
        printf("\nPower Rating: %.2f Watts\n", a[i].power);
    }
}

int main()
{
    struct Appliance appliances[20];
    int count, i;

    FILE *fp;

    printf("SMART HOME ENERGY MONITORING SYSTEM\n");

    printf("\nHow many appliances do you want to add? ");
    scanf("%d", &count);

    if(count < 1 || count > 20)
    {
        printf("Please enter a number between 1 and 20.");
        return 0;
    }

    // Get details of each appliance
    for(i = 0; i < count; i++)
    {
        printf("\nEnter details of appliance %d\n", i + 1);
        addAppliance(&appliances[i]);
    }

    // Display the entered details
    displayAppliances(appliances, count);

    // Save appliance details in a file
    fp = fopen("appliances.txt", "w");

    if(fp != NULL)
    {
        for(i = 0; i < count; i++)
        {
            fprintf(fp, "%d %s %.2f\n",
                    appliances[i].id,
                    appliances[i].name,
                    appliances[i].power);
        }

        fclose(fp);

        printf("\nAppliance details saved successfully!");
    }
    else
    {
        printf("\nUnable to save the file.");
    }

    return 0;
}

