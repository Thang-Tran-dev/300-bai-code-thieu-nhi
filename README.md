# 300 Beginner Coding Exercises in C

My solutions in C to the Vietnamese exercise series “300 bài code thiếu nhi” (literally “300 coding exercises for kids”, meaning exercises for absolute beginners). The goal is to solve all 300 and build a solid foundation in programming logic, one small problem at a time.

## Goals

- Learn the core syntax of C through practice
- Develop problem-solving and algorithmic thinking
- Get used to writing clean, readable code
- Build a personal reference for later courses

## Exercises

| No. | File | Topic |
|-----|------|-------|
| 000 | `01-basics/000_a_plus_b_minus_c.c` | A + B - C |
| 001 | `01-basics/001_addition.c` | Addition |
| 002 | `01-basics/002_subtraction.c` | Subtraction |
| 003 | `01-basics/003_multiplication.c` | Multiplication |
| 004 | `01-basics/004_division.c` | Division |
| 005 | `01-basics/005_power.c` | Exponentiation |

## Project Structure

```
.
├── 01-basics/
│   ├── 000_a_plus_b_minus_c.c
│   ├── 001_addition.c
│   ├── 002_subtraction.c
│   ├── 003_multiplication.c
│   ├── 004_division.c
│   └── 005_power.c
├── .gitignore
└── README.md
```

## Getting Started

### Requirements

- A C compiler such as GCC or Clang
- Any text editor or IDE (VS Code, Code::Blocks, Dev-C++)

### Compile and Run

```bash
git clone https://github.com/Thang-Tran-dev/300-bai-code-thieu-nhi.git
cd 300-bai-code-thieu-nhi

gcc -Wall -Wextra -std=c11 01-basics/001_addition.c -o addition -lm
./addition          # On Windows (PowerShell): .\addition.exe
```

## Coding Conventions

- Group exercises into folders by topic, named `NN-topic`
- Name files `NNN_short_name.c`, in lowercase English
- Start each file with a short description of the problem
- Use meaningful variable names and consistent indentation
- Compile without warnings

## Contributing

Suggestions and improvements are welcome:

1. Fork the repository
2. Create a new branch (`git checkout -b fix/005-power`)
3. Commit your changes
4. Open a pull request

## License

No license has been chosen yet.