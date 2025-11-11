#include <stdio.h>

int factorial(int n){
    if (n < 0) {
        return -1;
    }
    int result = 1;
    for (int i = 1; i <= n; i++){
        result *= i;
    }
    return result;
}

int main(){
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    int fact = factorial(num);
    if (fact == -1){
        printf("Factorial is not defined for negative numbers.\n");
    }else{
        printf("%d! = %d\n", num, fact);
    }

    return 0;
}
