#include <stdio.h>
void denom(int amount, int *denominations, int *count, int size);

int main() {
    int withdraw;
    int denominations[] = {5000, 1000, 500}; 
    int count[3] = {0}; 
    int size = 3;
	int i;
    printf("Enter the amount you want to withdraw (multiple of 50): ");
    scanf("%d", &withdraw);

    if (withdraw % 50 != 0) {
        printf("Invalid input! Amount must be a multiple of 50.\n");
        return 0;
    }
    denom(withdraw, denominations, count, size);

    printf("Denominations required:\n");
    for (i = 0; i < size; i++) {
        printf("Rs. %d: %d notes\n", denominations[i], count[i]);
    }

    return 0;
}
void denom(int amount, int *denominations, int *count, int size) {
	int i;    
	for(i = 0; i < size; i++) {
        count[i] = amount / denominations[i];  
        amount = amount % denominations[i];    
    }
}

