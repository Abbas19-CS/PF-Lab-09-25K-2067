#include <stdio.h>
float findingv(float *rate, int *copies);
float discount(float amount, int *copies);

int main() {
    
    float plist[5];
    int slist[5];
    float total[5];
    float gross, net;
    float (*fptr)(float, int *);    
    fptr = discount;
    
    int i = 0, count = 5;
    
    printf("Enter price and number of copies for 5 books:\n");
    
    while(i < count) {
        printf("\nBook %d\n", i + 1);
        printf("Enter price: ");
        scanf("%f", &plist[i]);
        printf("Enter copies: ");
        scanf("%d", &slist[i]);
        i++;
    }
    
    printf("\nLibrary Report\n");
    
    i = 0;
    while(i < count) {
        gross = findingv(&plist[i], &slist[i]);
        net = (*fptr)(gross, &slist[i]);  
        total[i] = net;
        
        printf("Book %d : Price: %.2f , Stock: %d , Final Value: %.2f\n",
               i + 1, plist[i], slist[i], total[i]);
        i++;
    }
    
    return 0;
}

float findingv(float *rate, int *copies) {
    float total;
    total = (*rate)*(*copies);
    return total;
}

float discount(float amount, int *copies) {
    float final;
    
    if (*copies < 3)
        final = amount;
    else if (*copies >= 3 && *copies <= 5)
        final = amount-(amount * 0.10);
    else
        final = amount-(amount * 0.20);
    
    return final;
}

