#include<iostream>
using namespace std;
class Matrix2x2{
    public:
    int a11,a12,a21,a22;
    Matrix2x2(int a , int b, int c , int d)
    {
        a11 = a;
        a12 = b;
        a21 = c;
        a22 = d;
    }
    static Matrix2x2 mulwith2x2 (Matrix2x2 m1,Matrix2x2 m2)
    {
        Matrix2x2 result(0,0,0,0);
        result.a11 =m1.a11*m2.a11+m1.a12*m2.a21;
        result.a11 =m1.a11*m2.a12+m1.a12*m2.a22;
        result.a11 =m1.a21*m2.a11+m1.a22*m2.a21;
        result.a11 =m1.a21*m2.a12+m1.a22*m2.a22;
    }
};
static Matrix2x2 pow_of_matrix2x2(Matrix2x2 m,int pow){
    if (pow==0)
    
        return Matrix2x2(1,0,0,1);
    
    if (pow==1)
    
        return m;
    int x =a_pow(a,m/2);
    
    
    
}
int main(){
    Matrix2x2 m1 (1,1,1,0);
}