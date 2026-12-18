#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void generateGraph(int **graph, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            graph[i][j] = rand()%4;
        }
    }
}
void calculateDegrees(int **graph, int n, int inDegree[], int outDegree[]) {
    for (int i = 0; i < n; i++) {
        inDegree[i] = 0;
        outDegree[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            outDegree[i] = outDegree[i]+graph[i][j];
            inDegree[j] = inDegree[j]+graph[i][j];
        }
    }
}
void displayResults(int inDegree[], int outDegree[], int n, double timeTaken) {
    unsigned long long totalInDegree = 0;
    unsigned long long totalOutDegree = 0;

    printf("\nNumber of vertices: %d\n", n);
    printf("\nVertex\tIn-degree\tOut-degree\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t\t%d\n", i, inDegree[i], outDegree[i]);

        totalInDegree = totalInDegree + inDegree[i];
        totalOutDegree = totalOutDegree + outDegree[i];
    }
    printf("\nSum of in-degrees: %llu\n", totalInDegree);
    printf("Sum of out-degrees: %llu\n", totalOutDegree);

    if (totalInDegree==totalOutDegree) {
        printf("Both sums are equal.\n");
    } else {
        printf("Both sums are not equal.\n");
    }

    printf("Degree calculation time: %.3f milliseconds\n", timeTaken);
}

int main(void) {
    int sizes[] = {1000,2000,3000,4000,5000};
    int numberOfTests = 5;

    srand((unsigned int)time(NULL));

    printf("DIRECTED GRAPH DEGREE ANALYSIS\n");
    printf("Random matrix values: 0 to 3\n");

    for (int test = 0; test < numberOfTests; test++) {
        int n = sizes[test];

        int **graph = malloc(n * sizeof(int *));
        int *inDegree = malloc(n * sizeof(int));
        int *outDegree = malloc(n * sizeof(int));

        if (graph == NULL || inDegree == NULL || outDegree == NULL) {
            printf("Memory allocation failed.\n");

            free(graph);
            free(inDegree);
            free(outDegree);
            return 1;
        }

        int memoryError = 0;

        for (int i = 0; i < n; i++) {
            graph[i] = malloc(n * sizeof(int));

            if (graph[i] == NULL) {
                memoryError = 1;

                for (int j = 0; j < i; j++) {
                    free(graph[j]);
                }

                break;
            }
        }

        if (memoryError == 1) {
            printf("Memory allocation failed.\n");

            free(graph);
            free(inDegree);
            free(outDegree);
            return 1;
        }

        generateGraph(graph, n);

        clock_t startTime = clock();

        calculateDegrees(graph, n, inDegree, outDegree);

        clock_t endTime = clock();

        double timeTaken = ((double)(endTime - startTime) * 1000.0)
                           / CLOCKS_PER_SEC;

        displayResults(inDegree, outDegree, n, timeTaken);

        for (int i = 0; i < n; i++) {
            free(graph[i]);
        }

        free(graph);
        free(inDegree);
        free(outDegree);
    }

    printf("\nProgram finished successfully.\n");

    return 0;
}
