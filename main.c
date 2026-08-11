#include <stdio.h>

int main (){
    int son = 5;
    scanf("%d", &son);

    for(int i= 1; i<=10; i++ ) {
        printf("%d * %d =%d\n", son, i, son * i);
    }
    return 0;
}
