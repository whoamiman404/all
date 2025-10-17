#include <stdio.h>
#include <stdbool.h>

int main() {
    int n, i, j;
    printf("Enter the number of processes: ");
    scanf("%d", &n);
    int arrivalTime[n], Executintime[n], waitingTime[n], remainingTime[n];
    float averageWaitingTime = 0; 
    
    for (i = 0; i < n; i++) {
        printf("Enter the arrival time for process %d: ", i + 1);
        scanf("%d", &arrivalTime[i]);
        printf("Enter the burst time for process %d: ", i + 1);
        scanf("%d", &Executintime[i]);
        remainingTime[i] = Executintime[i]; 
    }
    int completed = 0, currentTime = 0, minIndex;
    bool found;
    for (i = 0; i < n; i++) {
        waitingTime[i] = 0;
    }
    while (completed < n) {
        minIndex = -1;
        found = false;
        for (i = 0; i < n; i++) {
            if (arrivalTime[i] <= currentTime && remainingTime[i] > 0) {
                if (minIndex == -1 || remainingTime[i] < remainingTime[minIndex]) {
                    minIndex = i;
                    found = true;
                }
            }
        }
        if (found) {
            currentTime += remainingTime[minIndex];
            waitingTime[minIndex] = currentTime - arrivalTime[minIndex] - Executintime[minIndex];
            remainingTime[minIndex] = 0; 
            completed++;
        } else {
            currentTime++; 
        }
    }
    for (i = 0; i < n; i++) {
        averageWaitingTime += waitingTime[i];
    }
    averageWaitingTime /= n;
    printf("\nProcess\tArrival Time\tExecutin time\tWaiting Time\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%d\t\t%d\t\t%d\n",i + 1, arrivalTime[i], Executintime[i], waitingTime[i]);
    }
    printf("\nAverage Waiting Time: %.2f\n", averageWaitingTime);
    return 0;
}
