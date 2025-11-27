#include <stdio.h>
float discount(int *prices, int size);

int main() {
    int i;
    int prices[5]; 

    for(i = 0; i < 5; i++){
        printf("Enter price of product %d:", i+1);
        scanf("%d", prices + i); 
    }
    float total = discount(prices, 5);

    float *ptrTotal = &total;
    printf("Total amount after discounts: Rs. %.2f\n", *ptrTotal);

    return 0;
}

float discount(int *prices, int size){
    float total = 0;
	int i;
    for(i = 0; i < size; i++){
        float price = *(prices + i); 

        if(price < 1000){
            price = price * 0.90; 
        } else if(price >= 1000 && price <= 5000){
            price = price * 0.85; 
        } else if(price > 5000){
            price = price * 0.75; 
        }

        total += price; 
    }
    return total; 
}

