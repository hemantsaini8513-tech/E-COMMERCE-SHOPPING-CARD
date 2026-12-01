#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Node {
    int vertex;
    struct Node* next;
};

struct Node* adj[MAX];
int visited[MAX];
int n;

void addRoad(int u, int v) {
    struct Node* newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = adj[u];
    adj[u] = newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->vertex = u;
    newNode->next = adj[v];
    adj[v] = newNode;

    printf("Road added successfully!\n");
}


void displayGraph() {
    int i;

    printf("\nRoad Connectivity:\n");

    for (i = 0; i < n; i++) {
        struct Node* temp = adj[i];

        printf("Location %d -> ", i);

        while (temp != NULL) {
            printf("%d ", temp->vertex);
            temp = temp->next;
        }

        printf("\n");
    }
}


void BFS(int start) {
    int queue[MAX];
    int front = 0, rear = 0;

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    queue[rear++] = start;
    visited[start] = 1;

    printf("BFS Route: ");

    while (front < rear) {
        int current = queue[front++];

        printf("%d ", current);

        struct Node* temp = adj[current];

        while (temp != NULL) {
            int v = temp->vertex;

            if (!visited[v]) {
                visited[v] = 1;
                queue[rear++] = v;
            }

            temp = temp->next;
        }
    }

    printf("\n");
}


void DFS(int vertex) {
    visited[vertex] = 1;

    printf("%d ", vertex);

    struct Node* temp = adj[vertex];

    while (temp != NULL) {
        int v = temp->vertex;

        if (!visited[v]) {
            DFS(v);
        }

        temp = temp->next;
    }
}

int main() {
    int choice, u, v, start;

    printf("ROAD CONNECTIVITY & ROUTE EXPLORER\n");

    printf("Enter number of locations: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of locations!\n");
        return 0;
    }

    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Add Road\n");
        printf("2. Display Graph\n");
        printf("3. BFS Traversal\n");
        printf("4. DFS Traversal\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter two locations: ");
                scanf("%d %d", &u, &v);

                if (u >= 0 && u < n &&
                    v >= 0 && v < n && u != v) {
                    addRoad(u, v);
                } else {
                    printf("Invalid locations!\n");
                }
                break;

            case 2:
                displayGraph();
                break;

            case 3:
                printf("Enter starting location: ");
                scanf("%d", &start);

                if (start >= 0 && start < n)
                    BFS(start);
                else
                    printf("Invalid location!\n");
                break;

            case 4:
                printf("Enter starting location: ");
                scanf("%d", &start);

                if (start >= 0 && start < n) {
                    for (int i = 0; i < n; i++)
                        visited[i] = 0;

                    printf("DFS Route: ");
                    DFS(start);
                    printf("\n");
                } else {
                    printf("Invalid location!\n");
                }
                break;

            case 5:
                printf("Thank you!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}