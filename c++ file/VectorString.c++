#include<iostream>
#include<vector>
#include<list>

using namespace std;

class Stack {
    private:
        list<string> stack;

    public:
        void PushFunction(string value) {
            stack.push_back(value);
        }

        void PopFunction() {
            if (!stack.empty()) {
                stack.pop_back();
            }
        }

        void PrintStack() {
            list<string>::iterator it = stack.begin();
            while (it != stack.end()) {
                cout << *it << endl;
                it++;
            }
        }
};

int main() {
    Stack myStack;
    myStack.PushFunction("a");
    myStack.PushFunction("b");
    myStack.PushFunction("c");
    myStack.PrintStack();
    myStack.PopFunction();
    cout << "After popping:" << endl;
    myStack.PrintStack();

    return 0;
}