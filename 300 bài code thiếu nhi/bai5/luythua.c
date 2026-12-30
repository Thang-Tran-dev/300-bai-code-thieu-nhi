/* Cho một số nguyên a, hãy tính B1 = a^2 và B2 = a^5 và in kết quả ra màn hình. */

#include <stdio.h>
#include <math.h>
int main(){
    int a;
    scanf("%d", &a);

    int B1, B2;
    B1 = pow(a, 2);
    B2 = pow(a, 5);
    printf("%d %d", B1, B2);
}