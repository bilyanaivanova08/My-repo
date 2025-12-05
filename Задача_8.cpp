#include <iostream>
#include <iomanip>
using namespace std;
void funkciq1(int [][10], int, int);
void funkciq2(int a[][10], int, int);
int main ()
{
    int mas[10][10], R, C;
    cin>>R>>C;
    funkciq1(mas, R, C);
    funkciq2(mas, R, C);
    return 0;
}
void funkciq1(int a[][10], int R, int C)
{
    for (int i=0; i<R; i++)
    {
        for (int j=0; j<C; j++)
        {
            cin>>a[i][j];
        }
    }
}
void funkciq2(int a[][10], int R, int C)
{
    int br;
    for (int i=0; i<R; i++)
    {
        for (int j=0; j<C; j++)
        {
            cout<<setw(3)<<a[i][j];
        }
        cout<<endl;
    }
    for (int i=0; i<C; i++)
    {
        br=0;
        for (int j=0; j<R; j++)
        {
            if (a[j][i]<0)if (((-1)*a[j][i])%2==1)br++;
            if ((a[j][i]%2==1) && (a[j][i]>=0))br++;
        }
        cout<<setw(3)<<br;
    }
}
