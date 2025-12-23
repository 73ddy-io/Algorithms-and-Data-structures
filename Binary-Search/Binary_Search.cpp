#include <algorithm>
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>

using namespace std;

// This function performs a binary search on the given array to find the index of the given value.
// Returns the index of the value if it is found, or -1 if it is not found.
int binary_search(vector<int> a, int x, int& mid) {
  // Initialize the left and right pointers.
  int left = 0;
  int right = a.size() - 1;

  // While the left pointer is less than or equal to the right pointer...
  while (left <= right) {
    // Calculate the middle index.
    mid = left + (right - left) / 2;

    // If the value is found at the middle index...
    if (a[mid] == x) {
      // Return the index.
      return mid;
    }
    // Otherwise, if the value is less than the value at the middle index...
    else if (a[mid] < x) {
      // Set the left pointer to the middle index + 1.
      left = mid + 1;
    }
    // Otherwise, the value is greater than the value at the middle index.
    else {
      // Set the right pointer to the middle index - 1.
      right = mid - 1;
    }
  }

  // The value was not found.
  return -1;
}

// This function prompts the user to enter the size of the array and then generates a random array of that size.
int main() {
  // Declare a variable to store the size of the array.
  int n;

  // Prompt the user to enter the size of the array.
  cout << "Enter the size of the array: ";
  cin >> n;

  // Create a vector to store the array elements.
  vector<int> a(n);

  // Seed the random number generator.
  std::srand(std::time(nullptr));

  // Generate a random number for each element in the array.
  for (int i = 0; i < n; i++) {
    a[i] = std::rand() % 100;
    cout << a[i] << " ";
  }
  cout << endl;
  // Sort the array.
  sort(a.begin(), a.end());

  // Prompt the user to enter the value to search for.
  int x;
  cin >> x;

  // Perform a binary search on the array to find the index of the value.
  int mid;

  // If the value was found...
  if (binary_search(a, x, mid) >= 0) {
    // Print a message indicating that the value was found.
    cout << "X exists in sequence\n";
  }
  // Otherwise, the value was not found.
  else {
    // Print a message indicating that the value was not found.
    cout << "X doesnt exist in sequence\n";
  }

  // Return 0 to indicate success.
  return 0;
}