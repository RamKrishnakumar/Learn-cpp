# Learn C++ Journey & Multi-File VS Code Template

A structured, multi-file C++23 workspace built to follow [LearnCpp.com](https://learncpp.com) chapter by chapter, with **one-click compiling/running in VS Code** and a clean **branch-per-chapter Git workflow** that tracks daily progress without overwriting completed chapters.

---

## 📁 Project Structure

Each chapter lives in its own isolated folder and Git branch (`chapter-00`, `chapter-01`, etc.). Inside each chapter, individual lessons are organized into subfolders and called from a single `main.cpp` test runner:

```text
Learn-cpp/
├── .gitignore
├── README.md
├── .vscode/
│   ├── settings.json        # Configures the VS Code Run button
│   ├── run.sh               # Clean build & run script (macOS / Linux)
│   └── run.bat              # Clean build & run script (Windows)
├── chapter-00/
│   ├── main.cpp             # Chapter entry point that calls lesson functions
│   ├── lesson_0_1/
│   │   ├── lesson_0_1.h     # Function declarations
│   │   └── lesson_0_1.cpp   # Lesson implementation
│   └── lesson_0_2/
│       ├── lesson_0_2.h
│       └── lesson_0_2.cpp
└── chapter-01/
    └── ...
```

---

## 🛠️ One-Time VS Code Setup (macOS, Linux & Windows)

### 1. Prerequisites
* **VS Code** installed with two extensions:
  * **C/C++** (by Microsoft)
  * **Code Runner** (by Jun Han)
* **A C++23-capable Compiler**:
  * **macOS:** Apple Clang (`clang++` via `xcode-select --install`)
  * **Linux (Ubuntu/Debian):** GCC (`sudo apt update && sudo apt install build-essential`)
  * **Windows:** MinGW-w64 / MSYS2 (`g++` added to System `PATH`)

---

### 2. Clone & Configure `.vscode/`

Clone the repository and open it in VS Code:
```bash
git clone https://github.com
cd Learn-cpp
code .
```

Make sure the `.vscode/` folder contains the runner scripts below for your operating system:

#### `.vscode/settings.json`
* **For macOS / Linux:**
```json
{
    "code-runner.executorMap": {
        "cpp": "zsh \"$workspaceRoot/.vscode/run.sh\" $dir"
    },
    "code-runner.runInTerminal": true,
    "code-runner.saveFileBeforeRun": true,
    "code-runner.clearPreviousOutput": true,
    "code-runner.showExecutionMessage": false
}
```
*(Note: On Linux systems without `zsh`, replace `zsh` with `bash` in `settings.json` and `#!/bin/bash` at the top of `run.sh`.)*

* **For Windows (Command Prompt / PowerShell):**
```json
{
    "code-runner.executorMap": {
        "cpp": "\"$workspaceRoot\\.vscode\\run.bat\" $dir"
    },
    "code-runner.runInTerminal": true,
    "code-runner.saveFileBeforeRun": true,
    "code-runner.clearPreviousOutput": true,
    "code-runner.showExecutionMessage": false
}
```

#### `.vscode/run.sh` (macOS & Linux)
```bash
#!/bin/zsh
setopt NULL_GLOB 2>/dev/null || shopt -s nullglob
cd "$1" || exit 1
[[ $(basename "$PWD") == lession_* || $(basename "$PWD") == lesson_* ]] && cd ..
clang++ -std=c++23 -Wall -Wextra *.cpp */*.cpp -o main && clear && printf '\e[3J' && ./main
```
*(Note: On Linux, replace `clang++` with `g++` if using GCC.)*

#### `.vscode/run.bat` (Windows)
```bat
@echo off
cd /d "%~1"
for %%I in (.) do set "CURR_DIR=%%~nxI"
if /I "%CURR_DIR:~0,7%"=="lesson_" cd ..
if /I "%CURR_DIR:~0,8%"=="lession_" cd ..

setlocal enabledelayedexpansion
set "SOURCES="
for %%f in (*.cpp) do set "SOURCES=!SOURCES! "%%f""
for /d %%d in (*) do (
    for %%f in ("%%d\*.cpp") do set "SOURCES=!SOURCES! "%%f""
)

g++ -std=c++23 -Wall -Wextra %SOURCES% -o main.exe && cls && main.exe
```

---

## 💻 How to Code & Run a Lesson

Because C++ only allows **one `main()` function** per program, each lesson gets its own function declared in a `.h` header and defined in a `.cpp` file:

1. **`chapter-00/lesson_0_1/lesson_0_1.h`**
   ```cpp
   #pragma once

   void run_0_1();
   ```

2. **`chapter-00/lesson_0_1/lesson_0_1.cpp`**
   ```cpp
   #include "lesson_0_1.h"
   #include <iostream>

   void run_0_1() {
       std::cout << "Hello from Chapter 0.1!\n";
   }
   ```

3. **`chapter-00/main.cpp`**
   ```cpp
   #include "lesson_0_1/lesson_0_1.h"
   // #include "lesson_0_2/lesson_0_2.h"

   int main() {
       run_0_1();
       // run_0_2();
       return 0;
   }
   ```

4. **Run with One Click:**
   Open any `.cpp` file in the chapter (either `main.cpp` or `lesson_0_1.cpp`) and click the **▶ (Run Code)** button in the top-right corner of VS Code. It automatically compiles all `.cpp` files in that chapter, clears the terminal, and displays clean output.

---

## 🌿 Daily Git & Chapter Branching Workflow

### 1. Start a New Chapter (New Branch from `master`)
```bash
git checkout master
git checkout -b chapter-01
mkdir chapter-01
```

### 2. Commit & Push Each Topic Daily
After completing a lesson (e.g., `1.1`, `1.2`), commit and push to your chapter branch:
```bash
git add chapter-01/
git commit -m "Chapter 1.1: Statements and the structure of a program"
git push -u origin chapter-01
```
*(For subsequent lessons in the same chapter, simply run `git push`.)*

### 3. Complete a Chapter & Merge into `master`
Once all lessons in the chapter are finished, merge the chapter folder into `master` without affecting previous chapters:
```bash
git checkout master
git merge chapter-01
git push origin master
```

---

## 📄 `.gitignore` Reference
Keep compiled binaries and OS metadata out of your repository:
```text
main
main.exe
*.out
.DS_Store
```
