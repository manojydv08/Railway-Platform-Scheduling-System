
#include <stdio.h>
#include <string.h>

struct Train {
    int trainNo;
    char name[30];
    int priority;
};

struct Train queue[50];
int front = 0, rear = -1;

struct Train pq[50];
int count = 0;

int trainExists(int no) {

    for (int i = front; i <= rear; i++) {
        if (queue[i].trainNo == no)
            return 1;
    }

    for (int i = 0; i < count; i++) {
        if (pq[i].trainNo == no)
            return 1;
    }

    return 0;
}

void addRegularTrain() {
    if (rear == 49) {
        printf("Queue is Full!\n");
        return;
    }

    int no;

    printf("Enter Train Number: ");
    scanf("%d", &no);

    if (trainExists(no)) {
        printf("Train Number Already Exists!\n");
        return;
    }

    rear++;
    queue[rear].trainNo = no;

    printf("Enter Train Name: ");
    scanf(" %29[^\n]", queue[rear].name);

    printf("Regular Train Added!\n");
}


void addPriorityTrain() {
    if (count == 50) {
        printf("Priority Queue is Full!\n");
        return;
    }

    struct Train t;

    printf("Enter Train Number: ");
    scanf("%d", &t.trainNo);

    if (trainExists(t.trainNo)) {
        printf("Train Number Already Exists!\n");
        return;
    }

    printf("Enter Train Name: ");
    scanf(" %29[^\n]", t.name);

    printf("Enter Priority (1=Emergency, 2=Express): ");
    scanf("%d", &t.priority);

    if (t.priority != 1 && t.priority != 2) {
        printf("Invalid Priority!\n");
        return;
    }

    int i = count - 1;

    while (i >= 0 && pq[i].priority > t.priority) {
        pq[i + 1] = pq[i];
        i--;
    }

    pq[i + 1] = t;
    count++;

    printf("Priority Train Added!\n");
}


void allocatePlatform() {
    if (count > 0) {
        printf("\nPriority Train Allocated:\n");
        printf("Train Number: %d\n", pq[0].trainNo);
        printf("Train Name: %s\n", pq[0].name);

        for (int i = 0; i < count - 1; i++) {
            pq[i] = pq[i + 1];
        }

        count--;
    }
    else if (front <= rear) {
        printf("\nRegular Train Allocated:\n");
        printf("Train Number: %d\n", queue[front].trainNo);
        printf("Train Name: %s\n", queue[front].name);

        front++;
    }
    else {
        printf("No Train Waiting!\n");
    }
}


void displayTrains() {
    printf("\n--- Priority Trains ---\n");

    for (int i = 0; i < count; i++) {
        printf("%d %s Priority: %d\n",
               pq[i].trainNo, pq[i].name, pq[i].priority);
    }

    printf("\n--- Regular Trains ---\n");

    for (int i = front; i <= rear; i++) {
        printf("%d %s\n",
               queue[i].trainNo, queue[i].name);
    }
}


int main() {
    int choice;

    do {
        printf("\n===== RAILWAY PLATFORM SYSTEM =====\n");
        printf("1. Add Regular Train\n");
        printf("2. Add Priority Train\n");
        printf("3. Allocate Platform\n");
        printf("4. Display Trains\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addRegularTrain();
                break;

            case 2:
                addPriorityTrain();
                break;

            case 3:
                allocatePlatform();
                break;

            case 4:
                displayTrains();
                break;

            case 5:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 5);

    return 0;
}
