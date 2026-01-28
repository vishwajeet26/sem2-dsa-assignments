#include <iostream>
using namespace std;

class MyArray {
    int arr[10];
    int evenIndex;
    int oddIndex;

public:
    MyArray() {
        evenIndex = 0;
        oddIndex = 5;
    }

    void insert(int num) {
        if (num % 2 == 0) {
            arr[evenIndex] = num;
            evenIndex++;
        } else {
            arr[oddIndex] = num;
            oddIndex++;
        }
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            cout << arr[i] << " ";
        }
    }
};

int main() {
    MyArray obj;

    for (int i = 1; i <= 10; i++) {
        obj.insert(i);
    }

    obj.display();
    return 0;
}
