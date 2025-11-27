#include <stdio.h>
void calculate_total(float *price, int *stock, float *total);
void discountt(float *total, int *stock);

int main()
{
    float price[5];
    int stock[5];
    float total[5];
    int i;

    printf("Enter details for 5 books:\n\n");

    for(i = 0; i < 5; i++)
    {
        printf("Book %d\n", i + 1);
        printf("  Price: ");
        scanf("%f", &price[i]);
        printf("  Copies in stock: ");
        scanf("%d", &stock[i]);
        printf("\n");
    }
    calculate_total(price, stock, total);
    discountt(total, stock);

    printf("Book Value Summary After Discount\n");

    for(i = 0; i < 5; i++)
    {
        printf("Book %d -> Final Total Value: %.2f\n", i + 1, total[i]);
    }

    return 0;
}
void calculate_total(float *price, int *stock, float *total)
{
    int i;
    for(i = 0; i < 5; i++)
    {
        *(total + i) = (*(price + i)) * (*(stock + i));
    }
}
void discountt(float *total, int *stock)
{
    int i;
    for(i = 0; i < 5; i++)
    {
        if(*(stock + i) < 3)
        {
            // No discount
        }
        else if(*(stock + i) >= 3 && *(stock + i) <= 5)
        {
            *(total + i) = *(total + i) - (*(total + i) * 0.10);
        }
        else if(*(stock + i) > 5)
        {
            *(total + i) = *(total + i) - (*(total + i) * 0.20);
        }
    }
}

