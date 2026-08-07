#include <iostream>
using namespace std;
class array_d {
    int* arr1;
public:
    array_d(){
         arr1 = new int[5];
        cout << "Dynamic array is created"<<endl;
    }
    void set_array(int arr[]) {
        for (int i = 0; i < 5; i++)
        {
            arr1[i] = arr[i];
        }
        cout << "The array is set"<<endl;
    }
    ~array_d() {
        delete[] arr1;
        cout << "Dynamic array is destroyed"<<endl;
    }
};
int main()
{
    cout << "Hello World!\n";
    array_d youssef;
    int myarray[5] = { 1,2,3,4,5 };
    youssef.set_array(myarray);

}

