# Submission README Template

## 1. Submission Metadata
- Student Name:
- Roll Number / ID:
- Course:
- Assignment Title:
- Submission Date:
- Baseline Repository:
- Baseline Commit Hash:

## 2. Contents of Submitted Zip
List every file included in your zip.

Example:
- patches/task1-total-mem-rw.patch
- patches/task2-dynamic-allocations.patch
- patches/task3-access-frequency.patch
- patches/task4-sequential-access.patch
- report/submission.tex
- report/submission.pdf
- tests/dynamicallocations.c
- tests/frequencyaccess.c
- README_submission.txt

## 3. Environment Used
- OS:
- Kernel / WSL Version:
- Compiler Version (gcc --version):
- Valgrind Branch/Version:

## 4. Build Steps
Write exact commands used to build Valgrind.

Example:
cd /mnt/f/valgrind
./autogen.sh
./configure --prefix=$HOME/valgrind-install
make -j"$(nproc)"

## 5. Patch Application Order
State whether patches are independent or cumulative.

Option A: Independent patches (recommended)
- Apply each patch on clean baseline commit.

Option B: Cumulative patches
- Apply in this order:
  1) task1-total-mem-rw.patch
  2) task2-dynamic-allocations.patch
  3) task3-access-frequency.patch
  4) task4-sequential-access.patch

Commands:
git apply --check <patch-name>
git apply <patch-name>

## 6. Task-wise Execution Commands

### Task 1: Total Memory Reads/Writes
Patch file:
Run command:
Expected extra output line:

### Task 2: Dynamic Allocation Detection
Patch file:
Run command:
Expected extra output block:

### Task 3: Access Frequency of Addresses
Patch file:
Run command:
Expected extra output lines:

### Task 4: Sequential Access Pattern Detection
Patch file:
Run command:
Expected extra output lines:

## 7. Test Programs Used
- Program 1:
  - Path:
  - Compile command:
- Program 2:
  - Path:
  - Compile command:

## 8. Output Snapshot References
Provide short snippets or references to captured outputs.

Task 1 output snippet:
Task 2 output snippet:
Task 3 output snippet:
Task 4 output snippet:

## 9. Code Modification Summary
Briefly list modified source files and what changed.

Example:
- memcheck/mc_main.c: helper hooks, CLI options, final summaries
- memcheck/mc_malloc_wrappers.c: allocation tracking counters
- memcheck/mc_include.h: declarations for new options/functions

## 10. Known Limitations
Document any limitations or assumptions.

## 11. Declaration
I confirm that this submission contains my implementation and can be reproduced using the commands listed above.

Name:
Signature (if needed):
Date:
