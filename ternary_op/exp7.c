#include <stdio.h>

int main()
{
    int x, y,z ;

    //printf("Enter the (x, y) coordinates: ");
    x=scanf("%d %d",&z,&y);
    printf("%d",x);
    //printf(scanf("%d %d", &x, &y));
    if (printf(scanf("%d %d", &x, &y)) != 2) {
        printf("Invalid input\n");
        return 0;
    }

   // printf("%d %d\n", x, y);

    (x > 0 && y > 0) ? printf("point lies in: Quadrant 1\n") :
    (x < 0 && y > 0) ? printf("point lies in: Quadrant 2\n") :
    (x < 0 && y < 0) ? printf("point lies in: Quadrant 3\n") :
    (x > 0 && y < 0) ? printf("point lies in: Quadrant 4\n") :
    (x == 0 && y == 0) ? printf("point lies in: Origin\n") :
    (x == 0) ? printf("Point lies in: Y-Axis\n") :
    (y == 0) ? printf("Point lies in: X-Axis\n") :
    printf("Invalid\n");

    return 0;
}
