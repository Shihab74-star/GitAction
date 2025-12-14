#include <stdio.h>
#include <assert.h>

int isPositive(int n)
{
    return n > 0;
}


int main()
{
    int n;
   
    assert(isPositive(1) == 1);
    assert(isPositive(3) == 1);
    assert(isPositive(89) == 1);

    assert(isPositive(0) == 0);

    assert(isPositive(-1) == 0);
    assert(isPositive(-11) == 0);
    assert(isPositive(-676868) == 0);
    
    return 0;
}