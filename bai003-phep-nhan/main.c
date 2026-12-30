/* Cho một số nguyên a, hãy tính B = a * 3 và in kết quả ra màn hình
với |a| <= 10^9 */ 
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int a; scanf("%d", &a);
    if(abs(a) <= pow(10, 9)){
        int B = a * 3;
        printf("%d", B);
    }
    else printf("enrol");
}