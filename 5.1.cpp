#include <iostream>

using namespace std;

template<class T>

T verify(T a,T b)
{
    if (a > b) {
        cout << "Maximum: " << a << endl;
        cout << "Minimum: " << b << endl;
    } else {
        cout << "Maximum: " << b << endl;
        cout << "Minimum: " << a << endl;
    }
return 0;
}
template<class T>
T swap(T&a,T&b)
{
T temp;
b=temp;
a=b;
temp=a;
}

int main()
{
cout<<verify(24,26);
cout<<verify(25.6,28.3);

return 0;
}

