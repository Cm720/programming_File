#include <iostream>
#include <thread>

using namespace std;
void printNumbers() {
    for (int i = 0; i < 10; i++) {
        cout << i << endl;
    }
}

void printLetters() {
    for (char c = 'A'; c <= 'J'; c++) {
        cout << c << endl;
    }
}

int main() {
    std::thread t1(printNumbers);
    std::thread t2(printLetters);

    t1.join();
    t2.join();
    return 0;
}
