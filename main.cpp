#include <iostream>

using namespace std;

double sum(double a, double b) { return a + b; }

double dif(double a, double b) { return a - b; }

double mul(double a, double b) { return a * b; }

double division(double a, double b) { return a / b; }

double power(double n, int d) {
  double result = n;
  if (d == 0) {
    result = 1;
  } else {
    for (int i = 1; i < d; i++) {
      result *= n;
    }
  }
  return result;
}

int main() {
  cout << "Hello, enter two numbers" << endl;
  int n1, n2;
  cin >> n1 >> n2;
  // if (cin.fail()) {
  //   cout << "Incorrect input" << endl;
  //   cin.clear();
  //   cin.ignore();
  // }
  cout << " 1.Sum\n 2.Dif\n 3.Mul\n 4.Div\n 5.Pow" << endl;
  int choice;
  cin >> choice;
  switch (choice) {
  case 1:
    cout << n1 << " + " << n2 << " = " << sum(n1, n2) << endl;
    break;
  case 2:
    cout << n1 << " - " << n2 << " = " << dif(n1, n2) << endl;
    break;
  case 3:
    cout << n1 << " * " << n2 << " = " << mul(n1, n2) << endl;
    break;
  case 4:
    if (n2 == 0) {
      cout << "error: division by zero" << endl;
    } else {
      cout << n1 << " / " << n2 << " = " << division(n1, n2) << endl;
    }
    break;
  case 5:
    if (n2 < 0) {
      cout << "error: power must be positive" << endl;
    } else {
      cout << n1 << " ^ " << n2 << " = " << power(n1, n2) << endl;
    }
    break;
  default:
    cout << "error: your choice is undefined" << endl;
    break;
  }
}
