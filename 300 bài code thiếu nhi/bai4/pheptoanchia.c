/* Cho một số nguyên a, hãy tính B = a / 3 và in kết quả ra màn hình
với |a| <= 10^9 */ 
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int a; scanf("%d", &a);
    if(abs(a) <= pow(10, 9)){
        double B = a / 3.0;
        printf("%.2lf", B);
    }
    else printf("enrol");
}