# P-code Listing: `FUN_00719240`

> **Function:** `FUN_00719240` | **Entry:** `0x719240` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| char[256] | char[256 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719240` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x719240` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x71924e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x719250` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x719256` | **CBRANCH** | `` | `(ram, 0x71926d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x719259` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x719261` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x719262` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 8 | `0x719262` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x719262` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x719262` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x719262` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x719264` | **PTRADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (unique, 0x10000022, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x719264` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000045, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x719264` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x719264` | **INT_SUB** | `(unique, 0x10000022, 4)` | `(const, 0x1, 4), (unique, 0x10000041, 4)` | Integer subtraction |
| 16 | `0x719264` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| 17 | `0x719264` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x719268` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x719269` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x71926b` | **CBRANCH** | `` | `(ram, 0x719262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x71926d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x71926d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x71926d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x719274` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x719276` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x719278` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x71927c` | **CBRANCH** | `` | `(ram, 0x7192a7, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 28 | `0x71927c` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x71927c` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x71927c` | **MULTIEQUAL** | `(unique, 0x10000033, 1)` | `(stack, 0xffffffffffffff00, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x719280` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000033, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x719283` | **CBRANCH** | `` | `(ram, 0x71929b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x719285` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x719285` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x719288` | **PTRADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000039, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x719289` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x71928c` | **CBRANCH** | `` | `(ram, 0x71929f, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 38 | `0x71928c` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x71928c` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x719290` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x719290` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x71929b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x1000002a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x71929b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 44 | `0x71929e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000002a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x71929f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x71929f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x71929f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x71929f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000002a, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7192a2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7192a7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x1000002a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7192a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x7192b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |