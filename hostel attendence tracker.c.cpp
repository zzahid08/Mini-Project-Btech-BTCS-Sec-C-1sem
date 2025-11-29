#include <stdio.h>
int main() {
    int A[10][7];
    int i, j;

    for(i = 0; i < 10; i++)
        for(j = 0; j < 7; j++)
            scanf("%d", &A[i][j]);

    int total[10];
    for(i = 0; i < 10; i++) {
        total[i] = 0;
        for(j = 0; j < 7; j++)
            total[i] += A[i][j];
    }

    printf("Weekly Attendance Summary\n-------------------------\n\n");
    printf("Total Present Days:\n");
    for(i = 0; i < 10; i++)
        printf("Student %d: %d\n", i+1, total[i]);

    int max = total[0], stu = 1;
    for(i = 1; i < 10; i++) {
        if(total[i] > max) {
            max = total[i];
            stu = i + 1;
        }
    }

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n", stu, max);
    int daySum[7] = {0};
    for(j = 0; j < 7; j++)
        for(i = 0; i < 10; i++)
            daySum[j] += A[i][j];

    int min = daySum[0], day = 1;
    for(j = 1; j < 7; j++) {
        if(daySum[j] < min) {
            min = daySum[j];
            day = j + 1;
        }
    }

    printf("\nDay with Lowest Overall Attendance: Day %d", day);

    return 0;
}
