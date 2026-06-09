#include <stdio.h>

int addition(int x, int y)
{
    int z;
    z = x + y;
    return z;
}

int carre(int x)
{
    return x*x;
}

char sexe()
{
    return 'S';
}


int main()
{
    int a, b, r, c;
    a=5;
    b=6;






    r = addition(a, b);
    c = carre(b);

    printf("L'addition de a et b est: %d et le carre de b est: %d", r, c);

    return 0;


}
