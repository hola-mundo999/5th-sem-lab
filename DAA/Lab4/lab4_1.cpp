// JOB SEQUENCING ALGORITHM
#include <stdio.h>
#include <stdlib.h>

struct Job {
    int id, deadline, profit;
};

int count = 0;

void swap(struct Job *a, struct Job *b) {
    struct Job temp = *a;
    *a = *b;
    *b = temp;
}

void sortJobs(struct Job jobs[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            count++;
            if (jobs[j].profit < jobs[j + 1].profit) {
                swap(&jobs[j], &jobs[j + 1]);
            }
        }
    }
}

void jobSequencing(struct Job jobs[], int n) {
    sortJobs(jobs, n);

    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
        if (jobs[i].deadline > maxDeadline) {
            maxDeadline = jobs[i].deadline;
        }
    }
int result[maxDeadline];
    int slot[maxDeadline];
    for (int i = 0; i < maxDeadline; i++) {
        slot[i] = -1;
    }

    int totalProfit = 0;
    for (int i = 0; i < n; i++) {
        for (int j = jobs[i].deadline - 1; j >= 0; j--) {
            count++;
            if (slot[j] == -1) {
                slot[j] = i;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    printf("The job sequence is: ");
    int first = 1;
    for (int i = 0; i < maxDeadline; i++) {
        if (slot[i] != -1) {
            if (!first) {
                printf("->");
            }
            printf("J%d", jobs[slot[i]].id);
            first = 0;
        }
    }
    printf("\nTotal profit: %d\n", totalProfit);
    printf("Number of loops: %d\n", count);
}

int main() {
    char choice;
    do {
      count = 0;
        int n;
        printf("Enter the number of jobs: ");
        scanf("%d", &n);

        struct Job jobs[n];
        for (int i = 0; i < n; i++) {
            printf("Enter details for job %d (id, deadline, profit): ", i + 1);
            scanf("%d %d %d", &jobs[i].id, &jobs[i].deadline, &jobs[i].profit);
        }

        jobSequencing(jobs, n);

        printf("Do you want to perform another job sequencing? (y/n): ");
        scanf(" %c", &choice);
    } while (choice == 'y' || choice == 'Y');

    return 0;
}
