_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00752320`

> **Function:** `FUN_00752320` | **Entry:** `0x752320` | **Total ops:** 656

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| short | short | — |
| char * | char | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752320` | **COPY** | `(unique, 0x100003f1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x752320` | **COPY** | `(unique, 0x100003f5, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x752334` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x752345` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 4 | `0x752345` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x752353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x752353` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x752353` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x752353` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x752355` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x752358` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x75235a` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x10000565, 4), (stack, 0x14, 4)` | Integer addition |
| 12 | `0x75235a` | **CAST** | `(unique, 0x10000565, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x75235a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x75235c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x75235c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x75235d` | **CBRANCH** | `` | `(ram, 0x752353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x752366` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x752366` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x752366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056d, 4)` | Load value from memory address |
| 20 | `0x752366` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 21 | `0x752366` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x752366` | **CAST** | `(unique, 0x1000056d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x752371` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x75237c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 25 | `0x75237c` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x75238a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x75238a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000405, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x75238a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x75238a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x75238c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x75238f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 32 | `0x752391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x752391` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x752394` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x752394` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x752397` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000559, 4), (stack, 0x14, 4)` | Integer addition |
| 37 | `0x752397` | **CAST** | `(unique, 0x10000559, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x752397` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x752399` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x752399` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x75239a` | **CBRANCH** | `` | `(ram, 0x75238a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x75239a` | **COPY** | `(unique, 0x10000405, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7523a3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x7523a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0x7523a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000561, 4)` | Load value from memory address |
| 46 | `0x7523a3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 47 | `0x7523a3` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7523a3` | **CAST** | `(unique, 0x10000561, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7523ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x7523b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 51 | `0x7523b9` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7523c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000401, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7523c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000419, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7523c7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7523cb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7523ce` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x1000054d, 4), (stack, 0x14, 4)` | Integer addition |
| 57 | `0x7523ce` | **CAST** | `(unique, 0x1000054d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x7523ce` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7523d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x7523d2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x7523d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7523d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 63 | `0x7523d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7523d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7523d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x7523d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7523db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7523db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7523de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x7523de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7523e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7523e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7523e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x7523e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7523e7` | **CBRANCH** | `` | `(ram, 0x7523c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7523e7` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x7523e7` | **COPY** | `(unique, 0x10000419, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7523f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x7523f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 80 | `0x7523f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000555, 4)` | Load value from memory address |
| 81 | `0x7523f0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 82 | `0x7523f0` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x7523f0` | **CAST** | `(unique, 0x10000555, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7523fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 85 | `0x752402` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 86 | `0x752402` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x752414` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x752414` | **COPY** | `(unique, 0x10000411, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x752417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 90 | `0x752417` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x752417` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000415, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x752417` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x752419` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x75241c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x75241c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x75241f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x75241f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x752422` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x752422` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x752425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x752425` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x752428` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 103 | `0x75242a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x75242a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x75242d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 106 | `0x75242d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x752430` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (stack, 0x14, 4)` | Integer addition |
| 108 | `0x752430` | **CAST** | `(unique, 0x10000541, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 109 | `0x752430` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x752432` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x752432` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x752433` | **CBRANCH** | `` | `(ram, 0x752417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x752433` | **COPY** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x75243c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 115 | `0x75243c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 116 | `0x75243c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000549, 4)` | Load value from memory address |
| 117 | `0x75243c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 118 | `0x75243c` | **PTRSUB** | `(unique, 0x100002f1, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x75243c` | **CAST** | `(unique, 0x10000549, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x752447` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 121 | `0x752450` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 122 | `0x752450` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x752462` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x10000535, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x752462` | **CAST** | `(unique, 0x10000535, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 125 | `0x752462` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x752465` | **COPY** | `(unique, 0x1000042d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 127 | `0x752465` | **COPY** | `(unique, 0x10000439, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x752467` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 129 | `0x752467` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x752467` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000042d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x752467` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000439, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x752469` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x752476` | **CBRANCH** | `` | `(ram, 0x752485, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x752478` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x752478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x75247b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 137 | `0x75247d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x75247d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 139 | `0x752480` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x752480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 141 | `0x752483` | **BRANCH** | `` | `(ram, 0x7524ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x752485` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x752485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x752488` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x752496` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000004c, 4)` | P-code operation |
| 146 | `0x752496` | **ROUND** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000040, 4)` | P-code operation |
| | | | | | |
| 147 | `0x75249a` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 148 | `0x75249e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 149 | `0x7524a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7524a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7524a3` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x7524b1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000060, 4)` | P-code operation |
| 153 | `0x7524b1` | **ROUND** | `(unique, 0x10000060, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| | | | | | |
| 154 | `0x7524b5` | **SUBPIECE** | `(stack, 0x14, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 155 | `0x7524b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7524b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 157 | `0x7524bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7524bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7524bf` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x7524cd` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000074, 4)` | P-code operation |
| 161 | `0x7524cd` | **ROUND** | `(unique, 0x10000074, 4)` | `(unique, 0x10000068, 4)` | P-code operation |
| | | | | | |
| 162 | `0x7524d1` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0x7524d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7524d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 165 | `0x7524da` | **INT_SUB** | `(register, 0xc, 1)` | `(const, 0xff, 1), (stack, 0xc, 1)` | Integer subtraction |
| | | | | | |
| 166 | `0x7524dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x7524de` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 168 | `0x7524e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7524e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x7524e3` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 171 | `0x7524e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7524e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 173 | `0x7524ea` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7524ed` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100003f5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7524ef` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x7524ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x7524f0` | **CBRANCH** | `` | `(ram, 0x752467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7524fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 179 | `0x7524fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ed, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 180 | `0x7524fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053d, 4)` | Load value from memory address |
| 181 | `0x7524fd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 182 | `0x7524fd` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x7524fd` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x752508` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 185 | `0x75250f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 186 | `0x75250f` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x75251d` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000529, 4), (const, 0x2, 4)` | Integer addition |
| 188 | `0x75251d` | **CAST** | `(unique, 0x10000529, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 189 | `0x75251d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x752520` | **COPY** | `(unique, 0x1000040d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 191 | `0x752520` | **COPY** | `(unique, 0x10000431, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x752524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 193 | `0x752524` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x752524` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000040d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x752524` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000431, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x75252e` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000083, 4)` | P-code operation |
| 197 | `0x75252e` | **ROUND** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 198 | `0x752532` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 199 | `0x752536` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x752536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 201 | `0x752539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x752539` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x752544` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000008b, 4)` | P-code operation |
| 204 | `0x752544` | **ROUND** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 205 | `0x752548` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 206 | `0x75254c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x75254c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 208 | `0x75254f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x75254f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x75255a` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000093, 4)` | P-code operation |
| 211 | `0x75255a` | **ROUND** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 212 | `0x75255e` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 213 | `0x752562` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 214 | `0x752564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x752564` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x75256f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000009b, 4)` | P-code operation |
| 217 | `0x75256f` | **ROUND** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 218 | `0x752573` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 219 | `0x752577` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x75257a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x75257a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 222 | `0x75257d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x75257f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 224 | `0x75257f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x752580` | **CBRANCH** | `` | `(ram, 0x752524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x752589` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 227 | `0x752589` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002e9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 228 | `0x752589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000531, 4)` | Load value from memory address |
| 229 | `0x752589` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 230 | `0x752589` | **PTRSUB** | `(unique, 0x100002e9, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x752589` | **CAST** | `(unique, 0x10000531, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x752594` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 233 | `0x75259f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 234 | `0x75259f` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x75259f` | **COPY** | `(unique, 0x100003fd, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 236 | `0x75259f` | **COPY** | `(unique, 0x10000425, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x7525ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 238 | `0x7525ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7525ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7525ad` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000425, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7525b7` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000a7, 4)` | P-code operation |
| 242 | `0x7525b7` | **ROUND** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 243 | `0x7525bb` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 244 | `0x7525c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000511, 4), (stack, 0x10, 2)` | Store value to memory address |
| 245 | `0x7525c0` | **CAST** | `(unique, 0x10000511, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7525c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x7525c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x7525ce` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000af, 4)` | P-code operation |
| 249 | `0x7525ce` | **ROUND** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 250 | `0x7525d2` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 251 | `0x7525d7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7525da` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(unique, 0x10000515, 4), (const, 0x2, 4)` | Integer addition |
| 253 | `0x7525da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 254 | `0x7525da` | **CAST** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 255 | `0x7525da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7525de` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x1000051d, 4), (stack, 0x14, 4)` | Integer addition |
| 257 | `0x7525de` | **CAST** | `(unique, 0x1000051d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 258 | `0x7525de` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7525e0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 260 | `0x7525e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x7525e1` | **CBRANCH** | `` | `(ram, 0x7525ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7525e1` | **COPY** | `(unique, 0x100003f9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x7525e1` | **COPY** | `(unique, 0x10000421, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7525ea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 265 | `0x7525ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002e5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 266 | `0x7525ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000525, 4)` | Load value from memory address |
| 267 | `0x7525ea` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 268 | `0x7525ea` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x7525ea` | **CAST** | `(unique, 0x10000525, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7525f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 271 | `0x7525fc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 272 | `0x7525fc` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x75260e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x75260e` | **COPY** | `(unique, 0x10000409, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 275 | `0x75260e` | **COPY** | `(unique, 0x1000041d, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x752611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 277 | `0x752611` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x752611` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000409, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x752611` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000041d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x75261b` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000bb, 4)` | P-code operation |
| 281 | `0x75261b` | **ROUND** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 282 | `0x75261f` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 283 | `0x752624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ed, 4), (stack, 0x10, 2)` | Store value to memory address |
| 284 | `0x752624` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x752624` | **CAST** | `(unique, 0x100004ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x752628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x752628` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x752633` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000c3, 4)` | P-code operation |
| 289 | `0x752633` | **ROUND** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 290 | `0x752637` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 291 | `0x75263c` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x100004f1, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 292 | `0x75263c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 293 | `0x75263c` | **CAST** | `(unique, 0x100004f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 294 | `0x75263c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x752640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x752640` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x75264b` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000cb, 4)` | P-code operation |
| 298 | `0x75264b` | **ROUND** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 299 | `0x75264f` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 300 | `0x752654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f9, 4), (stack, 0xfff...` | Store value to memory address |
| 301 | `0x752654` | **CAST** | `(unique, 0x100004f9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x752657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x752657` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x752662` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000d3, 4)` | P-code operation |
| 305 | `0x752662` | **ROUND** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 306 | `0x752666` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 307 | `0x75266b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x75266e` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x100004fd, 4), (const, 0x2, 4)` | Integer addition |
| 309 | `0x75266e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 310 | `0x75266e` | **CAST** | `(unique, 0x100004fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 311 | `0x75266e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x752672` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x10000505, 4), (stack, 0x14, 4)` | Integer addition |
| 313 | `0x752672` | **CAST** | `(unique, 0x10000505, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 314 | `0x752672` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x752674` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 316 | `0x752674` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x752675` | **CBRANCH** | `` | `(ram, 0x752611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x75267e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 319 | `0x75267e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002e1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 320 | `0x75267e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000050d, 4)` | Load value from memory address |
| 321 | `0x75267e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 322 | `0x75267e` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x75267e` | **CAST** | `(unique, 0x1000050d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x752689` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 325 | `0x752692` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 326 | `0x752692` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x7526a4` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004e1, 4), (const, 0x2, 4)` | Integer addition |
| 328 | `0x7526a4` | **CAST** | `(unique, 0x100004e1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 329 | `0x7526a4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7526a9` | **COPY** | `(unique, 0x10000429, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 331 | `0x7526a9` | **COPY** | `(unique, 0x10000435, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7526ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 333 | `0x7526ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7526ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000429, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7526ab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000435, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x7526ad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 337 | `0x7526ba` | **CBRANCH** | `` | `(ram, 0x7526c9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x7526bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7526bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 340 | `0x7526bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7526bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 342 | `0x7526c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 343 | `0x7526c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7526c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 345 | `0x7526c7` | **BRANCH** | `` | `(ram, 0x75272c, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x7526c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x7526c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x7526cc` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x7526da` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000ff, 4)` | P-code operation |
| 350 | `0x7526da` | **ROUND** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000f3, 4)` | P-code operation |
| | | | | | |
| 351 | `0x7526de` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 352 | `0x7526e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7526e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 354 | `0x7526e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x7526e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x7526e8` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x7526f6` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000113, 4)` | P-code operation |
| 358 | `0x7526f6` | **ROUND** | `(unique, 0x10000113, 4)` | `(unique, 0x10000107, 4)` | P-code operation |
| | | | | | |
| 359 | `0x7526fa` | **SUBPIECE** | `(stack, 0x14, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 360 | `0x7526fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 361 | `0x752700` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x752700` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x752703` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x752711` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000127, 4)` | P-code operation |
| 365 | `0x752711` | **ROUND** | `(unique, 0x10000127, 4)` | `(unique, 0x1000011b, 4)` | P-code operation |
| | | | | | |
| 366 | `0x752715` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 367 | `0x75271b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 368 | `0x75271b` | **INT_SUB** | `(register, 0xc, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 369 | `0x75271d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x75271d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 371 | `0x752720` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (stack, 0xc, 1)` | Integer subtraction |
| | | | | | |
| 372 | `0x752722` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x752722` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x752725` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 375 | `0x752727` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x752727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 377 | `0x75272c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x75272f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100003f5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x752731` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 380 | `0x752731` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x752732` | **CBRANCH** | `` | `(ram, 0x7526ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x75273f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 383 | `0x75273f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002dd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 384 | `0x75273f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004e9, 4)` | Load value from memory address |
| 385 | `0x75273f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 386 | `0x75273f` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 387 | `0x75273f` | **CAST** | `(unique, 0x100004e9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x75274a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 389 | `0x752755` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 390 | `0x752755` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x752763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 392 | `0x752763` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x752763` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x752763` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x752765` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x752773` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000142, 4)` | P-code operation |
| 397 | `0x752773` | **ROUND** | `(unique, 0x10000142, 4)` | `(unique, 0x10000136, 4)` | P-code operation |
| | | | | | |
| 398 | `0x752780` | **INT_SUB** | `(register, 0xc, 2)` | `(const, 0x7fff, 2), (unique, 0x1000014e, 2)` | Integer subtraction |
| | | | | | |
| 399 | `0x752782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004c9, 4), (unique, 0x10...` | Store value to memory address |
| 400 | `0x752782` | **CAST** | `(unique, 0x100004c9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x752785` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x100004cd, 4), (const, 0x2, 4)` | Integer addition |
| 402 | `0x752785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 403 | `0x752785` | **SUBPIECE** | `(unique, 0x1000014e, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 404 | `0x752785` | **CAST** | `(unique, 0x100004cd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 405 | `0x752785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x752789` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x75278c` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x100004d5, 4), (stack, 0x14, 4)` | Integer addition |
| 408 | `0x75278c` | **CAST** | `(unique, 0x100004d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 409 | `0x75278c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x75278e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 411 | `0x75278e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x75278f` | **CBRANCH** | `` | `(ram, 0x752763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x752798` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 414 | `0x752798` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002d9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 415 | `0x752798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004dd, 4)` | Load value from memory address |
| 416 | `0x752798` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 417 | `0x752798` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x752798` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7527a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 420 | `0x7527aa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 421 | `0x7527aa` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7527b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7527bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x7527be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x7527be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7527be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7527be` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7527be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x7527c1` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x7527cf` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000166, 4)` | P-code operation |
| 431 | `0x7527cf` | **ROUND** | `(unique, 0x10000166, 4)` | `(unique, 0x1000015a, 4)` | P-code operation |
| | | | | | |
| 432 | `0x7527d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 433 | `0x7527d5` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x7527e3` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000017a, 4)` | P-code operation |
| 435 | `0x7527e3` | **ROUND** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000016e, 4)` | P-code operation |
| | | | | | |
| 436 | `0x7527e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x7527e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x7527ea` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x7527f8` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000018e, 4)` | P-code operation |
| 440 | `0x7527f8` | **ROUND** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000182, 4)` | P-code operation |
| | | | | | |
| 441 | `0x75280d` | **INT_SUB** | `(unique, 0x100001a2, 2)` | `(const, 0x7fff, 2), (unique, 0x100001b2, 2)` | Integer subtraction |
| | | | | | |
| 442 | `0x75280f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a5, 4), (register, 0x...` | Store value to memory address |
| 443 | `0x75280f` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 444 | `0x75280f` | **CAST** | `(unique, 0x100004a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x752812` | **INT_SUB** | `(unique, 0x1000019e, 2)` | `(unique, 0x100001a2, 2), (register, 0x18, 2)` | Integer subtraction |
| | | | | | |
| 446 | `0x752818` | **INT_SUB** | `(register, 0x14, 2)` | `(unique, 0x1000019e, 2), (unique, 0x100001a6, 2)` | Integer subtraction |
| | | | | | |
| 447 | `0x75281a` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 448 | `0x75281a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 449 | `0x75281a` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 450 | `0x75281a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x75281e` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x100004b1, 4), (const, 0x2, 4)` | Integer addition |
| 452 | `0x75281e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 453 | `0x75281e` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 454 | `0x75281e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x752822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004b9, 4), (register, 0x...` | Store value to memory address |
| 456 | `0x752822` | **SUBPIECE** | `(unique, 0x100001a6, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 457 | `0x752822` | **SUBPIECE** | `(unique, 0x100001b2, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 458 | `0x752822` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x752822` | **CAST** | `(unique, 0x100004b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x752826` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x752829` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x100004bd, 4), (stack, 0x14, 4)` | Integer addition |
| 462 | `0x752829` | **CAST** | `(unique, 0x100004bd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 463 | `0x752829` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x75282b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 465 | `0x75282b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x75282c` | **CBRANCH** | `` | `(ram, 0x7527be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x752835` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 468 | `0x752835` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002d5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 469 | `0x752835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c5, 4)` | Load value from memory address |
| 470 | `0x752835` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 471 | `0x752835` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x752835` | **CAST** | `(unique, 0x100004c5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x752840` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 474 | `0x75284b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 475 | `0x75284b` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x752859` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 477 | `0x752859` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x752859` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x752859` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x75285b` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x752869` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001ca, 4)` | P-code operation |
| 482 | `0x752869` | **ROUND** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001be, 4)` | P-code operation |
| | | | | | |
| 483 | `0x752876` | **INT_SUB** | `(register, 0xc, 2)` | `(const, 0xffff, 2), (unique, 0x100001d6, 2)` | Integer subtraction |
| | | | | | |
| 484 | `0x752878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000048d, 4), (unique, 0x10...` | Store value to memory address |
| 485 | `0x752878` | **CAST** | `(unique, 0x1000048d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x75287b` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x2, 4)` | Integer addition |
| 487 | `0x75287b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 488 | `0x75287b` | **SUBPIECE** | `(unique, 0x100001d6, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 489 | `0x75287b` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 490 | `0x75287b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x75287f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x752882` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000499, 4), (stack, 0x14, 4)` | Integer addition |
| 493 | `0x752882` | **CAST** | `(unique, 0x10000499, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 494 | `0x752882` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x752884` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 496 | `0x752884` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 497 | `0x752885` | **CBRANCH** | `` | `(ram, 0x752859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x75288e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 499 | `0x75288e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002d1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 500 | `0x75288e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a1, 4)` | Load value from memory address |
| 501 | `0x75288e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 502 | `0x75288e` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x75288e` | **CAST** | `(unique, 0x100004a1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x752899` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 505 | `0x7528a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 506 | `0x7528a0` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x7528ae` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x7528b1` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x7528b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x7528b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7528b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7528b4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7528b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x7528b7` | **FLOAT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 515 | `0x7528c5` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001ee, 4)` | P-code operation |
| 516 | `0x7528c5` | **ROUND** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001e2, 4)` | P-code operation |
| | | | | | |
| 517 | `0x7528c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 518 | `0x7528cb` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 519 | `0x7528d9` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000202, 4)` | P-code operation |
| 520 | `0x7528d9` | **ROUND** | `(unique, 0x10000202, 4)` | `(unique, 0x100001f6, 4)` | P-code operation |
| | | | | | |
| 521 | `0x7528dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x7528dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x7528e0` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 524 | `0x7528ee` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000216, 4)` | P-code operation |
| 525 | `0x7528ee` | **ROUND** | `(unique, 0x10000216, 4)` | `(unique, 0x1000020a, 4)` | P-code operation |
| | | | | | |
| 526 | `0x752903` | **INT_SUB** | `(unique, 0x1000022a, 2)` | `(const, 0xffff, 2), (unique, 0x1000023a, 2)` | Integer subtraction |
| | | | | | |
| 527 | `0x752905` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000469, 4), (register, 0x...` | Store value to memory address |
| 528 | `0x752905` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 529 | `0x752905` | **CAST** | `(unique, 0x10000469, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x752908` | **INT_SUB** | `(unique, 0x10000226, 2)` | `(unique, 0x1000022a, 2), (register, 0x18, 2)` | Integer subtraction |
| | | | | | |
| 531 | `0x75290e` | **INT_SUB** | `(register, 0x14, 2)` | `(unique, 0x10000226, 2), (unique, 0x1000022e, 2)` | Integer subtraction |
| | | | | | |
| 532 | `0x752910` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000046d, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 533 | `0x752910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 534 | `0x752910` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 535 | `0x752910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x752914` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x10000475, 4), (const, 0x2, 4)` | Integer addition |
| 537 | `0x752914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 538 | `0x752914` | **CAST** | `(unique, 0x10000475, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 539 | `0x752914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x752918` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000047d, 4), (register, 0x...` | Store value to memory address |
| 541 | `0x752918` | **SUBPIECE** | `(unique, 0x1000022e, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 542 | `0x752918` | **SUBPIECE** | `(unique, 0x1000023a, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 543 | `0x752918` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x752918` | **CAST** | `(unique, 0x1000047d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x75291c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x75291f` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (stack, 0x14, 4)` | Integer addition |
| 547 | `0x75291f` | **CAST** | `(unique, 0x10000481, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 548 | `0x75291f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x752921` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 550 | `0x752921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 551 | `0x752922` | **CBRANCH** | `` | `(ram, 0x7528b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x75292b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 553 | `0x75292b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 554 | `0x75292b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000489, 4)` | Load value from memory address |
| 555 | `0x75292b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 556 | `0x75292b` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 557 | `0x75292b` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x752936` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 559 | `0x752941` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 560 | `0x752941` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x75294f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 562 | `0x75294f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x75294f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x75294f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 565 | `0x752959` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000246, 4)` | P-code operation |
| 566 | `0x752959` | **ROUND** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 567 | `0x75295d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x75295d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x752968` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000024e, 4)` | P-code operation |
| 570 | `0x752968` | **ROUND** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 571 | `0x75296c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x75296c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 573 | `0x752977` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000256, 4)` | P-code operation |
| 574 | `0x752977` | **ROUND** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 575 | `0x752983` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 576 | `0x752989` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 577 | `0x75298f` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 578 | `0x752992` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 579 | `0x752998` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 580 | `0x75299b` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 581 | `0x7529a1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x7529a4` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 583 | `0x7529a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000045...` | Store value to memory address |
| 584 | `0x7529a6` | **CAST** | `(unique, 0x10000459, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x7529a8` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x1000045d, 4), (stack, 0x14, 4)` | Integer addition |
| 586 | `0x7529a8` | **CAST** | `(unique, 0x1000045d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 587 | `0x7529a8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x7529aa` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 589 | `0x7529aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x7529ab` | **CBRANCH** | `` | `(ram, 0x75294f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x7529b4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 592 | `0x7529b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 593 | `0x7529b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000465, 4)` | Load value from memory address |
| 594 | `0x7529b4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 595 | `0x7529b4` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 596 | `0x7529b4` | **CAST** | `(unique, 0x10000465, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x7529bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 598 | `0x7529ca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 599 | `0x7529ca` | **CBRANCH** | `` | `(ram, 0x752a81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x7529d8` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x1000043d, 4)` | Direct copy/assignment of a value |
| 601 | `0x7529d8` | **CAST** | `(unique, 0x1000043d, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7529dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x7529dc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7529dc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f1, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7529dc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7529dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x7529df` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3b004020, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 608 | `0x7529ea` | **CBRANCH** | `` | `(ram, 0x752a19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x7529ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 610 | `0x7529ee` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x7529fc` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000276, 4)` | P-code operation |
| 612 | `0x7529fc` | **ROUND** | `(unique, 0x10000276, 4)` | `(unique, 0x1000026a, 4)` | P-code operation |
| | | | | | |
| 613 | `0x752a09` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 614 | `0x752a13` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000027a, 4), (const, 0x7fc00, 4)` | Integer addition |
| 615 | `0x752a13` | **INT_MULT** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (const, 0xfffffc00, 4)` | Integer multiplication |
| | | | | | |
| 616 | `0x752a15` | **INT_OR** | `(unique, 0x10000445, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| 617 | `0x752a15` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x752a17` | **BRANCH** | `` | `(ram, 0x752a6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x752a19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x752a19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x752a1c` | **FLOAT_MULT** | `(unique, 0x10000282, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 622 | `0x752a2a` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000028e, 4)` | P-code operation |
| 623 | `0x752a2a` | **ROUND** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000282, 4)` | P-code operation |
| | | | | | |
| 624 | `0x752a2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x752a2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x752a31` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 627 | `0x752a3b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 628 | `0x752a48` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002a2, 4)` | P-code operation |
| 629 | `0x752a48` | **ROUND** | `(unique, 0x100002a2, 4)` | `(unique, 0x10000296, 4)` | P-code operation |
| | | | | | |
| 630 | `0x752a55` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 631 | `0x752a5d` | **INT_SUB** | `(register, 0x14, 4)` | `(const, 0x1ff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 632 | `0x752a5f` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 633 | `0x752a62` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 634 | `0x752a64` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 635 | `0x752a66` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 636 | `0x752a69` | **INT_OR** | `(unique, 0x10000441, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| 637 | `0x752a69` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x752a6b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x752a6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 640 | `0x752a71` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x752a74` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000449, 4), (stack, 0x14, 4)` | Integer addition |
| 642 | `0x752a74` | **CAST** | `(unique, 0x10000449, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 643 | `0x752a74` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x752a76` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x10000451, 4), (const, 0xffffffff, 4)` | Integer addition |
| 645 | `0x752a76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 646 | `0x752a76` | **CAST** | `(unique, 0x10000451, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 647 | `0x752a76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x752a7b` | **CBRANCH** | `` | `(ram, 0x7529dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)