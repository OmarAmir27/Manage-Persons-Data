# Manage Persons Data

A simple C++ console application for entering and displaying personal information.

## Overview

This program allows the user to input details for up to 100 persons, including first and last name, age, and phone number. Once entered, the application prints a formatted "card" for each person.

## Features

- Add multiple persons' data
- Display each person's information in a readable format
- Simple and lightweight console-based interface

## Requirements

- C++ compiler supporting C++11 or later (e.g., g++, clang, MSVC)

## Building and Running

1. **Compile**

   ```bash
   g++ -std=c++11 -o ManagePersons Main.CPP
   ```

   or using Microsoft Visual C++:

   ```bash
   cl /EHsc Main.CPP /Fe:ManagePersons.exe
   ```

2. **Run**

   ```bash
   ./ManagePersons
   ```

3. Follow on-screen prompts to enter data and view the results.

## Project Structure

```
Manage Persons Data/
└── Main.CPP          # Source code
```

## Contributing

Feel free to fork this repository and submit pull requests for enhancements or bug fixes. Suggestions and improvements are welcome.

## License

This project is released under the MIT License. See [LICENSE](LICENSE) for details.
