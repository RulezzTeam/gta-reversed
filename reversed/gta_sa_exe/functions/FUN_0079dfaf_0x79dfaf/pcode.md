# P-code Listing: `FUN_0079dfaf`

> **Function:** `FUN_0079dfaf` | **Entry:** `0x79dfaf` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| uint | uint | — |
| int[4] | int[4 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79dfb5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79dfc1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x79dfc2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x79dfc3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x79dfc8` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x79dfc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x79dfc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x79dfcd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x79dfcf` | **COPY** | `(unique, 0x1000002f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x79dfd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x79dfd2` | **CBRANCH** | `` | `(ram, 0x79dff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x79dfd4` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x79dfd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x79dfd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x79dfd7` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x79dfd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x79dfd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x79dfda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x79dfda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x79dfda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x79dfdc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x79dfdc` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x79dfdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x79dfdc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x79dfdf` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x79dfdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x79dfdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x79dfe5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 28 | `0x79dfe5` | **CBRANCH** | `` | `(ram, 0x79e004, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x79dfe7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x79dfe8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x79dfeb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x79dfed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 33 | `0x79dfed` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x79dfed` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000043, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x79dff1` | **CBRANCH** | `` | `(ram, 0x79dfda, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x79dff3` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x79dff7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x79dff7` | **COPY** | `(unique, 0x10000066, 1)` | `(unique, 0x1000002f, 1)` | Direct copy/assignment of a value |
| 39 | `0x79dff7` | **COPY** | `(unique, 0x10000067, 1)` | `(unique, 0x10000034, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x79dff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x79dff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x79dff9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x79dff9` | **MULTIEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000066, 1), (unique, 0x10000031, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x79dff9` | **MULTIEQUAL** | `(unique, 0x10000033, 1)` | `(unique, 0x10000067, 1), (unique, 0x10000068, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x79dff9` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x79dff9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000053, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x79dffe` | **CBRANCH** | `` | `(ram, 0x79e008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x79dffe` | **COPY** | `(unique, 0x10000065, 1)` | `(unique, 0x1000002f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x79e000` | **COPY** | `(unique, 0x10000032, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x79e002` | **BRANCH** | `` | `(ram, 0x79e00a, 1)` | Unconditional jump to target address |
| 51 | `0x79e002` | **COPY** | `(unique, 0x10000064, 1)` | `(unique, 0x10000033, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x79e00a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x79e00a` | **MULTIEQUAL** | `(unique, 0x1000002d, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000065, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x79e00a` | **MULTIEQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x10000032, 1), (unique, 0x10000030, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x79e00b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x79e00e` | **CBRANCH** | `` | `(ram, 0x79dff9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x79e00e` | **COPY** | `(unique, 0x10000068, 1)` | `(unique, 0x1000002d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x79e012` | **CBRANCH** | `` | `(ram, 0x79e01b, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x79e016` | **CBRANCH** | `` | `(ram, 0x79e01b, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 60 | `0x79e016` | **BOOL_NEGATE** | `(unique, 0x10000036, 1)` | `(unique, 0x10000031, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 61 | `0x79e018` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x79e01e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x79e01e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x79e022` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x79e022` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |