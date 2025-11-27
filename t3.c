#include <stdio.h>
void book(int flight[], int seats, int seatnum);
void cancel(int flight[], int seats, int seatnum);
int occupancy(int flight[], int seats);

int main() {

    int flight1[5] = {0};
    int flight2[7] = {0};
    int flight3[9] = {0};
	int *selectedflight;
    int flightsize;	
    int choice, flightnum, seatnum;

    while(1) {
        printf("\n1. Book Seat\n2. Cancel Seat\n3. Display Occupied Seats\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 4) break;

        printf("Select flight (1-3): ");
        scanf("%d", &flightnum);

        if(flightnum < 1 || flightnum > 3) {
            printf("Invalid flight number!\n");
            continue;
        }


        if(flightnum == 1) {
            selectedflight = flight1;
            flightsize = 5;
        } else if(flightnum == 2) {
            selectedflight = flight2;
            flightsize = 7;
        } else {
            selectedflight = flight3;
            flightsize = 9;
        }

        if(choice == 1) {
            printf("Enter seat number (1-%d): ", flightsize);
            scanf("%d", &seatnum);
            if(seatnum < 1 || seatnum > flightsize) {
                printf("Invalid seat number!\n");
            } else {
                book(selectedflight, flightsize, seatnum-1);
            }
        } else if(choice == 2) {
            printf("Enter seat number (1-%d): ", flightsize);
            scanf("%d", &seatnum);
            if(seatnum < 1 || seatnum > flightsize) {
                printf("Invalid seat number!\n");
            } else {
                cancel(selectedflight, flightsize, seatnum-1);
            }
        } else if(choice == 3) {
            printf("Flight 1: %d seats occupied\n", occupancy(flight1, 5));
            printf("Flight 2: %d seats occupied\n", occupancy(flight2, 7));
            printf("Flight 3: %d seats occupied\n", occupancy(flight3, 9));
        } else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}

void book(int flight[], int seats, int seatnum) {
    if(*(flight + seatnum) == 1) {
        printf("Seat already booked!\n");
    } else {
        *(flight + seatnum) = 1;
        printf("Seat booked successfully.\n");
    }
}

void cancel(int flight[], int seats, int seatnum) {
    if(*(flight + seatnum) == 0) {
        printf("Seat is already empty!\n");
    } else {
        *(flight + seatnum) = 0;
        printf("Booking cancelled successfully.\n");
    }
}

int occupancy(int flight[], int seats) {
    int total = 0;
    int i;
    for(i = 0; i < seats; i++) {
        if(*(flight + i) == 1) {
            total++;
        }
    }
    return total;
}

