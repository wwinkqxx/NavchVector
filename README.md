# navchvector

A C++ console application that performs various operations on arrays (vectors) of floating-point numbers. It generates random arrays, processes them, displays the results, and saves the output in both text and JSON formats.

## Features

- **Array Generation & I/O**: Generates a random vector of doubles (`v1`), writes it to a file (`a.txt`), and can read it back.
- **Sorting**: Sorts arrays in ascending and descending order.
- **Grouping**: Calculates the sum of elements in groups of size `n`.
- **Unique Elements**: Creates a unique vector (`v2`) from `v1` by removing duplicates.
- **Set Operations**: Finds the missing elements when comparing two vectors.
- **Metrics**: Calculates total sums of vectors and counts the number of repeating elements that were removed.
- **Data Export**:
  - Writes detailed results to `results.txt`.
  - Serializes results (vectors, sums, and repeat count) to a JSON file (`data.json`) using the `nlohmann::json` library.
- **Unit Testing**: Thoroughly tested using the Google Test (`gtest`) framework.

## Project Structure

- `Source.cpp`: Contains the `main` application entry point that interacts with the user.
- `Header.h` / `Header.cpp`: Declarations and definitions for the array manipulation routines.
- `tests/tests.cpp`: Contains the Google Test suite for validating the core logic.
- `packages/`: Manages external dependencies.
- `navchvector.sln` / `navchvector.vcxproj`: Visual Studio solution and project files.

## Dependencies

- **C++ Standard Library**: Uses `<iostream>`, `<vector>`, `<fstream>`, etc.
- **nlohmann/json**: A JSON library for Modern C++.
- **Google Test**: A testing framework for C++ (used in the `tests/` directory).

## How to Build and Run

1. Open the solution file `navchvector.sln` in **Visual Studio**.
2. Make sure the required packages (like `nlohmann.json` and `gtest`) are restored. They should be handled automatically via NuGet package manager as indicated by `packages.config`.
3. Set `navchvector` as the startup project.
4. Build the solution (`Ctrl + Shift + B`).
5. Run the application (`F5` or `Ctrl + F5`).

## Usage

When you run the application, it will prompt you for:
1. **Size**: The size of the initial random array to generate.
2. **Group size**: The number of elements (`n`) to group together for partial sums.

The output will be displayed in the console as well as written to `a.txt`, `results.txt`, and `data.json` in the working directory.

## Testing

Unit tests are included in the `tests/tests.cpp` file. To run the tests, you likely need a separate Google Test target or you can observe the test results via Visual Studio's Test Explorer if it is configured correctly.
