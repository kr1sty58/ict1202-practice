#include <stdio.h>
int main(void)
{
    int rainfall, crop;

    printf("PLANTING ADVISOR - Group 23\n");
    printf("Enter rainfall last week (mm, 0 to 100): ");
    scanf("%d", &rainfall);
    printf("Enter crop code (1=Maize, 2=Beans, 3=Coffee, 4=Matooke): ");
    scanf("%d", &crop);

    // 1. Check rainfall with if-else
    if (rainfall < 0 || rainfall > 100)
    {
        printf("Invalid input: rainfall must be a whole number from 0 to 100.\n");
        return 0;
    }
    else if (rainfall >= 0 && rainfall <= 9)
    {
        printf("Advice: Too dry - do not plant. Water young plants.\n");
    }
    else if (rainfall >= 10 && rainfall <= 26)
    {
        printf("Advice: Dry - plant drought-resistant crops.\n");
    }
    else if (rainfall >= 27 && rainfall <= 40)
    {
        printf("Advice: Good rain - plant now.\n");
    }
    else
    {
        printf("Advice: Heavy rain - wait and clear drainage.\n");
    }

    // 2. Check crop with switch
    switch (crop)
    {
    case 1:
        printf("Crop: Maize - Tip: wait for rain after 3 weeks.\n");
        break;
    case 2:
        printf("Crop: Beans - Tip: needs well-drained soil.\n");
        break;
    case 3:
        printf("Crop: Coffee - Tip: mulch around the coffee trees.\n");
        break;
    case 4:
        printf("Crop: Matooke - Tip: ensure enough water.\n");
        break;
    default:
        printf("Invalid input: crop code must be 1, 2, 3 or 4.\n");
        break;
    }

    return 0;
}
