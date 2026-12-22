#include <stdio.h>
#include <math.h>

struct Point {
    int x;
    int y;
};

float distance(struct Point p1, struct Point p2) {
    return sqrt((p2.x - p1.x) * (p2.x - p1.x) +
                (p2.y - p1.y) * (p2.y - p1.y));
}

int main() {
    struct Point p1, p2;

    printf("Enter x1 and y1: ");
    scanf("%d %d", &p1.x, &p1.y);

    printf("Enter x2 and y2: ");
    scanf("%d %d", &p2.x, &p2.y);

    printf("Distance between the points = %.2f\n", distance(p1, p2));

    return 0;
}