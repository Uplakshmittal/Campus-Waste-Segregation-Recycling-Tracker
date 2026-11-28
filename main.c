#include <stdio.h>

#define MAX_RECORDS 100

// Arrays to store waste data
float wet[MAX_RECORDS];
float dry[MAX_RECORDS];
float recyclable[MAX_RECORDS];
float residual[MAX_RECORDS];
float recycled[MAX_RECORDS];

int recordCount = 0;


// Function to add a new waste record
void addRecord()
{
    if(recordCount >= MAX_RECORDS)
    {
        printf("\nMaximum number of records reached!\n");
        return;
    }

    printf("\n--- ADD WASTE RECORD ---\n");

    printf("Enter wet waste (kg): ");
    scanf("%f", &wet[recordCount]);

    printf("Enter dry waste (kg): ");
    scanf("%f", &dry[recordCount]);

    printf("Enter recyclable waste (kg): ");
    scanf("%f", &recyclable[recordCount]);

    printf("Enter residual waste (kg): ");
    scanf("%f", &residual[recordCount]);

    printf("Enter amount sent for recycling (kg): ");
    scanf("%f", &recycled[recordCount]);


    // Checking for negative values
    if(wet[recordCount] < 0 ||
       dry[recordCount] < 0 ||
       recyclable[recordCount] < 0 ||
       residual[recordCount] < 0 ||
       recycled[recordCount] < 0)
    {
        printf("\nInvalid input! Waste quantity cannot be negative.\n");
        return;
    }


    // Calculate total waste of this record
    float total = wet[recordCount]
                + dry[recordCount]
                + recyclable[recordCount]
                + residual[recordCount];


    // Recycled amount cannot be greater than total waste
    if(recycled[recordCount] > total)
    {
        printf("\nInvalid input! Recycled waste cannot exceed total waste.\n");
        return;
    }


    recordCount++;

    printf("\nWaste record added successfully!\n");
}


// Function to display all records
void displayRecords()
{
    if(recordCount == 0)
    {
        printf("\nNo waste records available.\n");
        return;
    }

    printf("\n================ ALL WASTE RECORDS ================\n");

    printf("Record\tWet\tDry\tRecyclable\tResidual\tRecycled\n");

    for(int i = 0; i < recordCount; i++)
    {
        printf("%d\t%.2f\t%.2f\t%.2f\t\t%.2f\t\t%.2f\n",
               i + 1,
               wet[i],
               dry[i],
               recyclable[i],
               residual[i],
               recycled[i]);
    }
}


// Function to display total waste summary
void displaySummary()
{
    if(recordCount == 0)
    {
        printf("\nNo waste records available.\n");
        return;
    }

    float totalWet = 0;
    float totalDry = 0;
    float totalRecyclable = 0;
    float totalResidual = 0;

    for(int i = 0; i < recordCount; i++)
    {
        totalWet += wet[i];
        totalDry += dry[i];
        totalRecyclable += recyclable[i];
        totalResidual += residual[i];
    }

    float totalWaste = totalWet
                     + totalDry
                     + totalRecyclable
                     + totalResidual;

    printf("\n========== WASTE SUMMARY ==========\n");

    printf("Total Wet Waste        : %.2f kg\n", totalWet);
    printf("Total Dry Waste        : %.2f kg\n", totalDry);
    printf("Total Recyclable Waste : %.2f kg\n", totalRecyclable);
    printf("Total Residual Waste   : %.2f kg\n", totalResidual);

    printf("-----------------------------------\n");

    printf("Total Waste Generated  : %.2f kg\n", totalWaste);
}


// Function to calculate recycling rate
void calculateRecyclingRate()
{
    if(recordCount == 0)
    {
        printf("\nNo waste records available.\n");
        return;
    }

    float totalWaste = 0;
    float totalRecycled = 0;

    for(int i = 0; i < recordCount; i++)
    {
        totalWaste += wet[i]
                    + dry[i]
                    + recyclable[i]
                    + residual[i];

        totalRecycled += recycled[i];
    }


    // Prevent division by zero
    if(totalWaste == 0)
    {
        printf("\nTotal waste is zero. Recycling rate cannot be calculated.\n");
        return;
    }


    float recyclingRate;

    recyclingRate = (totalRecycled / totalWaste) * 100;


    printf("\n========== RECYCLING REPORT ==========\n");

    printf("Total Waste    : %.2f kg\n", totalWaste);
    printf("Total Recycled : %.2f kg\n", totalRecycled);
    printf("Recycling Rate : %.2f%%\n", recyclingRate);
}


// Function to find largest waste category
void findLargestCategory()
{
    if(recordCount == 0)
    {
        printf("\nNo waste records available.\n");
        return;
    }

    float totalWet = 0;
    float totalDry = 0;
    float totalRecyclable = 0;
    float totalResidual = 0;

    for(int i = 0; i < recordCount; i++)
    {
        totalWet += wet[i];
        totalDry += dry[i];
        totalRecyclable += recyclable[i];
        totalResidual += residual[i];
    }


    float largest = totalWet;
    int category = 1;


    if(totalDry > largest)
    {
        largest = totalDry;
        category = 2;
    }

    if(totalRecyclable > largest)
    {
        largest = totalRecyclable;
        category = 3;
    }

    if(totalResidual > largest)
    {
        largest = totalResidual;
        category = 4;
    }


    printf("\n========== LARGEST WASTE CATEGORY ==========\n");

    switch(category)
    {
        case 1:
            printf("Category : Wet Waste\n");
            break;

        case 2:
            printf("Category : Dry Waste\n");
            break;

        case 3:
            printf("Category : Recyclable Waste\n");
            break;

        case 4:
            printf("Category : Residual Waste\n");
            break;
    }

    printf("Quantity : %.2f kg\n", largest);
}


// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n==============================================\n");
        printf(" CAMPUS WASTE SEGREGATION & RECYCLING TRACKER\n");
        printf("==============================================\n");

        printf("1. Add Waste Record\n");
        printf("2. Display All Records\n");
        printf("3. Display Waste Summary\n");
        printf("4. Calculate Recycling Rate\n");
        printf("5. Find Largest Waste Category\n");
        printf("6. Exit\n");

        printf("----------------------------------------------\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);


        switch(choice)
        {
            case 1:
                addRecord();
                break;

            case 2:
                displayRecords();
                break;

            case 3:
                displaySummary();
                break;

            case 4:
                calculateRecyclingRate();
                break;

            case 5:
                findLargestCategory();
                break;

            case 6:
                printf("\nThank you for using the Campus Waste Tracker!\n");
                break;

            default:
                printf("\nInvalid choice! Please enter a number from 1 to 6.\n");
        }

    } while(choice != 6);


    return 0;
}