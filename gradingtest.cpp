#include <iostream>
#include <chrono> // For handling time
#include <iomanip> // For formatting the output
#include <string> // For std::string and std::getline
int main() {
 std::cout << "--- Simple Stopwatch ---" << std::endl;
 std::cout << "Press Enter to start the stopwatch..." << std::endl;
 // Wait for the user to press Enter
 std::string line;
 std::getline(std::cin, line);
 // Record the start time
 auto start_time = std::chrono::high_resolution_clock::now();
 std::cout << "Stopwatch is running." << std::endl;
 std::cout << "Press Enter again to stop." << std::endl;

 // Wait for the user to press Enter again
 std::getline(std::cin, line);
 // Record the end time
 auto end_time = std::chrono::high_resolution_clock::now();
 // Calculate the duration between start and end
 std::chrono::duration<double> duration = end_time - start_time;
 // Output the total elapsed time, formatted to 2 decimal places
 std::cout << "\n--- Stopwatch Stopped ---" << std::endl;
 std::cout << "Total Elapsed Time: "
 << std::fixed << std::setprecision(2) << duration.count()
 << " seconds" << std::endl;
 return 0;
}