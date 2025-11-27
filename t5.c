#include <stdio.h>
void attendance_analyze(int *ptr, int students, int days);
int main()
{
    int attendance[30][5];
    int i, j;

    printf("Enter attendance (1 for Present, 0 for Absent):\n\n");
    for(i = 0; i < 30; i++)
    {
        printf("Student %d:\n", i + 1);
        for(j = 0; j < 5; j++)
        {
            printf(" Day %d: ", j + 1);
            scanf("%d", &attendance[i][j]);
        }
        printf("\n");
    }

    attendance_analyze(&attendance[0][0], 30, 5);
    return 0;
}

void attendance_analyze(int *ptr, int students, int days)
{
    int i, j;
    int totalDefaulters = 0;

    printf("\nStudent Attendance Report\n");

    for(i = 0; i < students; i++)
    {
        int present = 0;
        for(j = 0; j < days; j++)
        {
            if(*((ptr + i * days) + j) == 1)
                present++;
        }

        float percent = (present * 100.0) / days;
        printf("Student %2d -- Attendance: %.1f%%  ", i + 1, percent);

        if(percent >= 90)
            printf("(Good)\n");
        else if(percent >= 75)
            printf("(Average)\n");
        else
        {
            printf("(Poor)\n");
            totalDefaulters++;
        }
    }
    printf("\nTotal Defaulters (<75%%): %d\n", totalDefaulters);
}

