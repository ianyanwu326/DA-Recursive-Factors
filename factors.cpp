#include <iostream>
#include <vector>
using namespace std;

// Function to find the lowest prime factor of a number
int findLowestPrimeFactor(int num) {
  if (num <= 1) return 0;

  // Check for divisibility starting from 2 up to sqrt(num)
  for (int i = 2; i * i <= num; i++) {
    if (num % i == 0) {
      return i; // Found a factor
    }
  }

  // If no factors found, the number is prime
  return 0;
}

// Recursive function to get all prime factors
vector<int> getPrimeFactors(int num) {
  vector<int> factors;

  // Base case: number is 1 or less
  if (num <= 1) {
    return factors;
  }

  // Find the lowest prime factor
  int factor = findLowestPrimeFactor(num);

  if (factor == 0) {
    // The number is prime itself
    factors.push_back(num);
  }
  else {
    // Add the factor to the list
    factors.push_back(factor);

    // Recursively get factors of the remaining number
    vector<int> remainingFactors = getPrimeFactors(num / factor);

    // Combine the factors
    factors.insert(factors.end(), remainingFactors.begin(), remainingFactors.end());
  }

  return factors;
}

// main function to test
int main() {
  int number;

  cout << "Enter a positive integer to factorize: ";
  cin >> number;

  if (number < 1) {
    cout << "Please enter a positive integer greater than 0." << endl;
    return 1;
  }

  vector<int> primeFactors = getPrimeFactors(number);

  cout << "Prime factors of " << number << " are: ";
  for (int factor : primeFactors) {
    cout << factor << " ";
  }
  cout << endl;

  return 0;
}
