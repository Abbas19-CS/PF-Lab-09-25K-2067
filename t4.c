#include <stdio.h>
float averagecal(float *rainfall, int days);
int maxrainday(float *rainfall, int days, float *maxrain);

int main() {

    int days = 7;
    float rainfall[7];
	int i;   
	int day;
    for(day = 0; day < days; day++) {
        printf("Enter rainfall for day %d (in mm): ", day + 1);
        scanf("%f", rainfall + day);  
    }
	printf("\n");    
    float avgrain = averagecal(rainfall, days);
    printf("Average rainfall: %.2f mm\n", avgrain);

    float maxrv;
	int maxrain = maxrainday(rainfall, days, &maxrv);
	printf("Maximum rainfall: %.2f mm on day %d\n", maxrv, maxrain + 1);

    int aboveacount = 0;
    for(i = 0; i < days; i++) {
        if(*(rainfall + i) > avgrain) {
            aboveacount++;
        }
    }
    if(aboveacount > 3) {
        printf("Rainy Week\n");
    } else {
        printf("Normal Week\n");
    }

    return 0;
}

float averagecal(float *rainfall, int days) {
    float sum = 0;
	int i;
    for(i = 0; i < days; i++) {
        sum += *(rainfall + i);   
    }

    return sum / days;
}

int maxrainday(float *rainfall, int days, float *maxrain) {
    
    *maxrain = *rainfall;   
    int maxindex = 0;
	int i;
    for(i = 1; i < days; i++) {
        if(*(rainfall + i) > *maxrain) {	
            *maxrain = *(rainfall + i);
            maxindex = i;
        }
    }

    return maxindex;
}

