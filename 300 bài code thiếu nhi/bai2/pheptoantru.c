/* Cho một số nguyên a, hãy tính B = a -2 và in kết quả ra màn hình
với |a| <= 10^9, B là số thực với 2 số thập phân*/
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int a; scanf("%d", &a);
    if(abs(a) <= pow(10, 9)){
        int B = a - 2;
        printf("%d", B);
    }
    else printf("enroll");
}