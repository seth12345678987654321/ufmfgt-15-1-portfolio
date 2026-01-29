//
// Created by sj8-thompson on 29/01/2026.
//

#include <stdio.h>


float mps;
float mph;


int main() {
    mps = 0;
    printf("Enter speed in mph: ");
    while (scanf("%f", &mps) > 0) {
        mph = mps * 2.23694;
        printf("%f", mph);
        mps = 0;
        printf("\nEnter speed in mph: ");
    }
    return 0;
}