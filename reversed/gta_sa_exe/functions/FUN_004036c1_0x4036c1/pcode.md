# P-code Listing: `FUN_004036c1`

> **Function:** `FUN_004036c1` | **Entry:** `0x4036c1` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4036c1` | **COPY** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4036cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4036d0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 3 | `0x4036d0` | **COPY** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4036d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4036d8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4036d8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4036d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4036db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x4036dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4036dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4036e2` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x4036e5` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x4036e7` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x10000034, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x4036f1` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x1000001e, 1)` | Integer subtraction |
| | | | | | |
| 15 | `0x4036f3` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4036f6` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 17 | `0x4036f6` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 18 | `0x4036f6` | **SUBPIECE** | `(unique, 0x10000034, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x4036fa` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000001e, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x4036fc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 21 | `0x4036fe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x403700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 23 | `0x403702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x403707` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x40370a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 26 | `0x40370d` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x10000036, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x403717` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x10000026, 1)` | Integer subtraction |
| | | | | | |
| 28 | `0x403719` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 29 | `0x403719` | **INT_LEFT** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 30 | `0x403719` | **SUBPIECE** | `(unique, 0x10000036, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x40371d` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x10000026, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x40371f` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x403721` | **INT_XOR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 34 | `0x403727` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x403727` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x403727` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x403727` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x403728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 39 | `0x403728` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x40372f` | **CBRANCH** | `` | `(ram, 0x4036d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x40372f` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x403735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x403739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x403739` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x40373c` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x40373e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 47 | `0x403740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x403742` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x403744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 50 | `0x403744` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x40374b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |