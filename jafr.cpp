#include <iostream>
#include <cmath>
using namespace std;
int main ()
{
float r;
cin >> r;
float coun=r+1;
float sum=1;
do { sum=coun*sum;cout << (sum) << endl;
coun--; }
while (coun>0);

}
