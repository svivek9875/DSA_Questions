#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>
#include <thread>
#include <vector>

using namespace boost::multiprecision;
using BigInt = cpp_int;

// Function to calculate the product of numbers in a range [start, end]
BigInt calculate_partial_factorial(int start, int end) {
    BigInt result = 1;
    for (int i = start; i <= end; ++i) {
        result *= i;
    }
    return result;
}

int main() {
    int n = 1000000;  // Example: factorial of 100
    int num_cores = 12;  // Number of available cores

    // Determine the size of each chunk
    int chunk_size = n / num_cores;
    std::vector<std::thread> threads;
    std::vector<BigInt> results(num_cores);

    // Launch threads to calculate partial factorials
    for (int i = 0; i < num_cores; ++i) {
        int start = i * chunk_size + 1;
        int end = (i == num_cores - 1) ? n : (i + 1) * chunk_size;

        threads.emplace_back([&results, i, start, end]() {
            results[i] = calculate_partial_factorial(start, end);
        });
    }

    // Join all threads
    for (auto& thread : threads) {
        thread.join();
    }

    // Combine the results from all threads
    BigInt factorial = 1;
    for (const auto& result : results) {
        factorial *= result;
    }

    std::cout << "Factorial of " << n << " is: " << factorial << std::endl;
    return 0;
}
