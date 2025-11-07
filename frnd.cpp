
#include <iostream>
using namespace std;

class MyClass {
private:
    int number;

public:
    MyClass() {
        number = 42;
    }

    friend void showNumber(MyClass);
};

void showNumber(MyClass obj) {
    cout << "The number is: " << obj.number << endl;
}

int main() {
    MyClass obj;
    showNumber(obj); 
    return 0;
}

	
 

