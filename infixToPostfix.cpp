#include <iostream>
#include <string>

using namespace std;

class Node {
public:
    char data;
    Node* next;

    Node(char value) {
        data = value;
        next = nullptr;
    }
};

class Stack {
private:
    Node* top;

public:
    Stack() {
        top = nullptr;
    }

    void push(char value) {
        Node* newNode = new Node(value);
        if (top == nullptr)
            top = newNode;
        else {
            newNode->next = top;
            top = newNode;
        }
    }

    char pop() {
        if (top == nullptr) {
            cout << "Stack underflow!" << endl;
            return '\0';
        }
        char value = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return value;
    }

    char peek() {
        if (top == nullptr) {
            cout << "Stack is empty!" << endl;
            return '\0';
        }
        return top->data;
    }

    bool isEmpty() {
        return top == nullptr;
    }
};

class ExpressionConverter {
private:
    string infix;
    string postfix;
public:
    bool isOperand(char c) {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    }

    bool isOperator(char c) {
        return c == '+' || c == '-' || c == '*' || c == '/';
    }

    int precedence(char op) {
        if (op == '+' || op == '-')
            return 1;
        if (op == '*' || op == '/')
            return 2;
        return 0;
    }


    ExpressionConverter() {
        infix = "";
        postfix = "";
    }

    void getInfix(string exp) {
        infix = exp;
    }

    void showInfix() {
        cout << "Infix Expression: " << infix << endl;
    }

    void showPostfix() {
        cout << "Postfix Expression: " << postfix << endl;
    }

    void convertToPostfix() {
        Stack operators;

        for (int i = 0; i < infix.length(); ++i) {
            char c = infix[i];
            if (isOperand(c)) {
                postfix += c;
            } else if (c == '(') {
                operators.push(c);
            } else if (c == ')') {
                while (!operators.isEmpty() && operators.peek() != '(') {
                    postfix += operators.pop();
                }
                operators.pop(); // Pop '('
            } else if (isOperator(c)) {
                while (!operators.isEmpty() && precedence(operators.peek()) >= precedence(c)) {
                    postfix += operators.pop();
                }
                operators.push(c);
            }
        }
        while (!operators.isEmpty()) {
            postfix += operators.pop();
        }
    }
};

int main() {
    ExpressionConverter expConverter;

    expConverter.getInfix("A+B-C");
    expConverter.convertToPostfix();
    expConverter.showInfix();
    expConverter.showPostfix();



    return 0;
}
