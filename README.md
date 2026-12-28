# My DSA Practice – GitHub Workflow

This repository contains my C++ solutions to Data Structures and Algorithms problems, primarily from LeetCode.

## How to Upload a New Solution to GitHub

Follow these steps every time you solve a new problem.

### Step 1: Solve the Problem on LeetCode
1. Solve the problem on LeetCode.
2. Make sure your solution gets **Accepted**.
3. Copy your accepted C++ code.

### Step 2: Create a C++ File
1. Open the `DSA-Practice` folder in VS Code.
2. Right-click the folder in the Explorer panel.
3. Select **New File**.
4. Give the file a meaningful name.

Example:
- `TwoSum.cpp`
- `BestTimeToBuySellStock.cpp`
- `ContainsDuplicate.cpp`

5. Paste your accepted code into the file.
6. Save using `Ctrl + S`.

### Step 3: Open the Terminal
Press:

`Ctrl + ``

Make sure the terminal is inside the `DSA-Practice` directory.

### Step 4: Upload to GitHub

Run these three commands in order:

**Command 1 – Stage your changes**
```bash
git add .
```

**Command 2 – Commit your changes**
```bash
git commit -m "Add [Problem Name] solution"
```

Example:
```bash
git commit -m "Add Best Time to Buy and Sell Stock solution"
```

**Command 3 – Push to GitHub**
```bash
git push
```

### Step 5: Verify the Upload
1. Open your GitHub repository.
2. Refresh the page.
3. Check whether your new `.cpp` file is visible.

Repository: https://github.com/mohammadtalhanoor/DSA-Practice

---

## Important Git Commands

| Command | What it does |
|---|---|
| `git status` | Checks file and commit status |
| `git add .` | Stages all changes in the repository |
| `git commit -m "message"` | Creates a local commit |
| `git push` | Uploads commits to GitHub |
| `git log --oneline` | Shows recent commits |

## Important Notes
- You only need to clone the repository once.
- You do not need to reconnect GitHub every time.
- Always save your file before running Git commands.
- Use meaningful filenames and commit messages.
- Make sure your Git commit email is linked to your GitHub account so qualifying contributions appear on your profile.
- If `git commit` says there is nothing to commit, check whether you actually changed or added a file.

**My regular workflow:**

Solve → Accept → Create `.cpp` file → Paste code → Save → `git add .` → `git commit` → `git push` → Verify on GitHub.