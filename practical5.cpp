#include <iostream>
#include <string>
using namespace std;

#define MAX 100

class BrowserStackArray {
private:
    string stack[MAX];
    int top;

public:
    BrowserStackArray() {
        top = -1;
    }

    void visit(string page) {
        if (top == MAX - 1) {
            cout << "Stack Overflow!\n";
            return;
        }

        stack[++top] = page;
        cout << "Visited: " << page << endl;
    }

    void back() {
        if (top <= 0) {
            cout << "No previous page available.\n";
            return;
        }

        cout << "Going back from: " << stack[top] << endl;
        top--;
        cout << "Current page: " << stack[top] << endl;
    }

    void display() {
        if (top == -1) {
            cout << "History is empty.\n";
            return;
        }

        cout << "\nBrowser History:\n";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << endl;
        }
    }
};

int main() {
    BrowserStackArray browser;

    browser.visit("google.com");
    browser.visit("youtube.com");
    browser.visit("github.com");

    browser.display();

    cout << "\n--- Back Operation ---\n";
    browser.back();

    cout << "\n--- Back Operation ---\n";
    browser.back();

    return 0;
}
