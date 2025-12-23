#include <iostream>
#include <vector>
#include <math.h>

#include "math_operations.h"

using namespace std;

int main() {
  Vector a(3);
  a.push_back(1);
  a.push_back(2);
  a.push_back(3);

  Vector b(3);
  b.push_back(4);
  b.push_back(5);
  b.push_back(6);

  cout << "The sum of a and b is: " << add(a, b) << endl;
  cout << "The difference of a and b is: " << subtract(a, b) << endl;
  cout << "The product of a and b is: " << multiply(a, b) << endl;
  cout << "The division of a and b is: " << divide(a, b) << endl;
  cout << "The dot product of a and b is: " << dot_product(a, b) << endl;
  cout << "The cross product of a and b is: " << cross_product(a, b) << endl;

  return 0;
}