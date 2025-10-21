#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;

int main(){
    double x, y;

    scanf("%lf %lf", &x, &y);

    cout << fixed << setprecision(4) << pow(x,y);

    return 0;
}