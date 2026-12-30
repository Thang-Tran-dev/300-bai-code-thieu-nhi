/* Cho một số nguyên a, hãy tính tổng B = a + 2025 và in kết quả ra màn hình.
với |a| <= 10^9 */
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    int a;
    scanf("%d", &a);
    if(abs(a) <= pow(10, 9)){
        int B = a + 2025;
        printf("%d", B);
    }
    else printf("enrol");
}