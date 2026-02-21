#include <stdio.h>

int main() {
    int x ;

    printf("Initial value of x = ");
    scanf("%d",&x);

    printf("Pre_increment (++x) = %d\n", ++x);
    printf("Post_increment (x++) = %d\n", x++);

    printf("Pre_decrement (--x) = %d\n", --x);
    printf("Post_decrement (x--) = %d\n", x--);

    printf("Final value of x = %d\n", x);

}

