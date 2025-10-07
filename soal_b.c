#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N;
    scanf("%d", &N);
    int max_width = 2 * (N - 1) - 1;
    if (max_width < 1) max_width = 1;  
    for (int i = 1; i <= N - 1; i++) {
        int stars = 2 * i - 1;           
        int spaces = (max_width - stars) / 2; 
        for (int j = 0; j < spaces; j++) {
            printf(" ");
        } for (int j = 0; j < stars; j++) {
            printf("*");
        } printf("\n");
    } int trunk_spaces = max_width / 2;
    for (int j = 0; j < trunk_spaces; j++) {
        printf(" ");
    } printf("*\n");
    return 0;
}