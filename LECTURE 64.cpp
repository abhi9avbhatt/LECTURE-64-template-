// without use of Template
#include <iostream>
using namespace std;

class vector
{
public:
    int *arr;
    int size;
    vector(int m)
    {
        size = m;
        arr = new int[size];
        // arr=[4,3,1]
        // arr=[1,0,1]
    }
    int dotproduct(vector &v)
    {
        int d = 0;
        for (int i = 0; i < size; i++)
        {
            d += this->arr[i] * v.arr[i];
        }//this->arr[i] ye v1 and v.arr is v2
        return d;
    }
};
int main()
{
    vector v1(3);
    v1.arr[0] = 4;
    v1.arr[1] = 3;
    v1.arr[2] = 1;
    vector v2(3); // vector 2
    v2.arr[0] = 1;
    v2.arr[1] = 0;
    v2.arr[2] = 1;
    int a = v1.dotproduct(v2);
    cout << a << endl;

    return 0;
}
/// WITH USE OF TEMPLATE

#include <iostream>
using namespace std;
template <class T>
// working with TEMPLATE METHOD
class vector
{
public:
    T *arr;
    int size;
    vector(T m)
    {
        size = m;
        arr = new int[size];
        // arr=[4,3,1]
        // arr=[1,0,1]
    }
    T dotproduct(vector &v)
    {
        int d = 0;
        for (int i = 0; i < size; i++)
        {
            d += this->arr[i] * v.arr[i];
        }
        return d;
    }
};
int main()
{
    vector<int> v1(3); // vector with int datatype
    v1.arr[0] = 4;
    v1.arr[1] = 3;
    v1.arr[2] = 1;
    vector<float> v2(3); // vector 2 with a float data type
    v2.arr[0] = 0.1;
    v2.arr[1] = 1.90;
    v2.arr[2] = 4.1;
    float a = v1.dotproduct(v2);
    cout << a << endl;
    return 0;
}
/*
JHAN JHAN HME CUSTOM DATA TYPE CHIAYE VHN T KA USEE KRENGE
aur bhi variable use kr skte hai instead of T
this-> hmeshsa us object ko point krta hai jo member funciton ko call krta hai
for example v.dotproduct(v) to v2 ka object point hoga \
*/