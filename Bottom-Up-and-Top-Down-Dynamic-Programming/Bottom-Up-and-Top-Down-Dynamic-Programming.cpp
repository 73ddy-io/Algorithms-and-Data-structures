//
//  WARNING: Comments was generated automatically by A.I.
//
#include <iostream>
#include <chrono>

using namespace std;
using namespace chrono;

// This function calculates the Fibonacci number at the given index using a bottom-up dynamic programming approach.
long long bottom_up_dynamic_fibonacci(int n) {
  // `fib` is an array that stores the first two Fibonacci numbers.
  long long fib[3] = {1, 1, 0}; // fib[2] - Just a buffer variable to later swap fib[0] and fib[1] in the `for` cycle

  // This loop calculates the Fibonacci numbers up to the given index.
  for (int i = 3; i <= n; ++i) {
    // Swap the values of `fib[0]` and `fib[1]`.
    fib[2] = fib[1];
    fib[1] = fib[0] + fib[1];
    fib[0] = fib[2];
  }

  // Return the value of `fib[1]`, which is the Fibonacci number at the given index.
  return fib[1];
}

long long foo[100] = {0};
// This function calculates the Fibonacci number at the given index using a top-down dynamic programming approach.
long long top_down_dynamic_fibonacci(int n) {
  // If the given index is less than or equal to 2, then the Fibonacci number is 1.
  if (n <= 2) {
    return 1;
  }

  // If the Fibonacci number for the given index has already been calculated, then return it.
  if (foo[n]) {
    return foo[n];
  }

  // Otherwise, calculate the Fibonacci number for the given index and store it in the `foo` array.
  return foo[n] = top_down_dynamic_fibonacci(n-2) + top_down_dynamic_fibonacci(n-1);
}

// This function is the main function of the program.
int main(int argc, char* argv[])
{
  // Get the number of Fibonacci numbers to calculate from the user.
  int n;
  cin >> n;

  // Start a timer to measure the execution time of the bottom-up dynamic programming approach.
  auto start = high_resolution_clock::now();

  // Calculate the Fibonacci numbers up to the given index using the bottom-up dynamic programming approach.
  for (int i = 1; i <= n; ++i) {
    // Start a timer to measure the execution time of each call to the `bottom_up_dynamic_fibonacci` function.
    auto start = high_resolution_clock::now();

    // Calculate the Fibonacci number at the current index.
    const long long result = bottom_up_dynamic_fibonacci(i);

    // Stop the timer and print the execution time.
    auto end = high_resolution_clock::now();
    printf("%2d: digit = %-10lld \t time = %-8lldmicroseconds\n", i, result, duration_cast<microseconds>(end-start).count());
  }

  // Stop the timer and store the execution time.
  auto end = high_resolution_clock::now();
  auto resultTime = duration_cast<microseconds>(end-start).count();

  // Start a timer to measure the execution time of the top-down dynamic programming approach.
  start = high_resolution_clock::now();

  // Calculate the Fibonacci numbers up to the given index using the top-down dynamic programming approach.
  for (int i = 1; i <= n; ++i) {
    // Start a timer to measure the execution time of each call to the `top_down_dynamic_fibonacci` function.
    auto start = high_resolution_clock::now();

    // Calculate the Fibonacci number at the current index.
    const long long result = top_down_dynamic_fibonacci(i);

    // Stop the timer and print the execution time.
    auto end = high_resolution_clock::now();
    printf("%2d: digit = %-10lld \t time = %-8lldmicroseconds\n", i, result, duration_cast<microseconds>(end-start).count());
  }

  end = high_resolution_clock::now();
  printf("Bottom-Up time: %lld microseconds \t Top-down time: %lld microsecconds", resultTime, duration_cast<microseconds>(end-start).count());
  return 0;
}
