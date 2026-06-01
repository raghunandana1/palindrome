#include <stdio.h>
int reverse(int x){
    long long rev=0,a;
    while(x!=0){
        a=x%10;
        rev=rev*10+a;
        x=x/10;
    }
    if (rev > 2147483647||rev < -2147483648)
        return 0;
    return rev;

}