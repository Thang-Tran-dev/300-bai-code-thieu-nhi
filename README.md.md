# 300 Beginner Coding Exercises in C

My solutions in C to the Vietnamese exercise series “300 bài code thiếu nhi” (literally “300 coding exercises for kids”, meaning exercises for absolute beginners). The goal is to solve all 300 and build a solid foundation in programming logic, one small problem at a time.

## Goals

- Learn the core syntax of C through practice
- Develop problem-solving and algorithmic thinking
- Get used to writing clean, readable code
- Build a personal reference for later courses

## Exercises

| Folder | File | Topic |
|--------|------|-------|
| `bai0` | `A+B-C.c` | A + B - C |
| `bai1` | `pheptoancong.c` | Addition |
| `bai2` | `pheptoantru.c` | Subtraction |
| `bai3` | `pheptoannhan.c` | Multiplication |
| `bai4` | `pheptoanchia.c` | Division |
| `bai5` | `luythua.c` | Exponentiation |

## Project Structure

```
.
├── bai0/
│   └── A+B-C.c
├── bai1/
│   └── pheptoancong.c
├── bai2/
│   └── pheptoantru.c
├── bai3/
│   └── pheptoannhan.c
├── bai4/
│   └── pheptoanchia.c
├── bai5/
│   └── luythua.c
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

gcc -Wall -Wextra -std=c11 "bai0/A+B-C.c" -o "A+B-C" -lm
./A+B-C          # On Windows (PowerShell): .\A+B-C.exe
```

## Coding Conventions

- One folder per exercise, named `baiN`
- Name each source file after the problem it solves
- Start each file with a short description of the problem
- Use meaningful variable names and consistent indentation
- Compile without warnings

## Contributing

Suggestions and improvements are welcome:

1. Fork the repository
2. Create a new branch (`git checkout -b fix/bai5`)
3. Commit your changes
4. Open a pull request

## License

No license has been chosen yet.