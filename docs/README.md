<div id="top"></div>

<!-- Shields -->
<p style="display: inline">
	<img alt="Static Badge" src="https://img.shields.io/badge/c%2B%2B-blue">
</p>

# Password Manager
Console application for MacOS to generate safe password and check password strength. More updates to come. This application rely on Apple function to provide secured password generation. For other OS, use the C# version of this project from the following link:

https://github.com/NNM-V/password-manager-cs

    
## Table of Contents
- About the Project
- Environment
- Directory
- Installation (Mac)
- How to Use
- References

## About the Project
Application that moves in a console to manage your password.
2 following functions are provided at this stage:

1. Password generator
  Generates password with unpredictable and secured password using CSPRNG.
  Password will be checked its safety from entropy calculation and could be generated up to 10 password at a time.
2. Password Checker
  Check strength of the password user inputs by calculating entropy, finding vulnerability from dictionary, and scoring crack time weakness based on zxcvbn library.

## Environment
- c++17
- Terminal

## Directory
```text
.
├── cmake
│   └── makefile
├── docs
│   └── README.md
├── include
│   ├── character_setter.h
│   ├── checker.h
│   ├── checker_zxcvbn.h
│   ├── entropy_calculator.h
│   ├── generator.h
│   └── string_handler.h
├── main.cpp
├── src
│   ├── character_setter.cpp
│   ├── checker.cpp
│   ├── checker_zxcvbn.cpp
│   ├── entropy_calculator.cpp
│   ├── generator.cpp
│   └── string_handler.cpp
└── submodules
    └── zxcvbn-c
```

## Installation (Mac)
1. Clone the repository to your local environment.
```bash
git clone https://github.com/NNM-V/password_manager
```

2. Move to the project directory on terminal.

3. Build the submodule by following the direction on link below.
```bash
https://github.com/tsyrogit/zxcvbn-c
```
  First, change zxcvbn.c to .cpp file. Next, build ```bash dict-src.h```, zxcvbn.dict using make file. Then build zxcvbn.

4. Move to the docs folder and build the program on your terminal with command below:
```bash
make　all
```

5. Run program with command below:
```bash
./main
```

## How to Use
Choose the function to use from menu on console.

If password generator is chosen, follow the console ouput and set the setting below:
1. Single generation or multiple generation
2. Length of password
3. Character to use in the password
4. Number of password to generate (multi generator option)

If password checker is chosen, input the password you desire to check.

## References
The third party source used in this program is available from link below:

https://github.com/tsyrogit/zxcvbn-c

