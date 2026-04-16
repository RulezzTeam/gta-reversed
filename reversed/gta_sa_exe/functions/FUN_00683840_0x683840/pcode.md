# P-code Listing: `FUN_00683840`

> **Function:** `FUN_00683840` | **Entry:** `0x683840` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x683843` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x683843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x683843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x683846` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x683846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x683846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x683849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x68384f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x68384f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x683852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x683852` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x683859` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x683859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x683859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x68385c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x683862` | **CBRANCH** | `` | `(ram, 0x683869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x683864` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x683864` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x683867` | **BRANCH** | `` | `(ram, 0x68386c, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x683869` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x683869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x68386c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x683874` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x683874` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x683874` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x68387b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x68387b` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x68387b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x68387e` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x683884` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x683884` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x683886` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x683886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x683886` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x683889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x68388b` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000010, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x68388d` | **FLOAT_NEG** | `(unique, 0x10000024, 4)` | `(unique, 0x1000001c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 37 | `0x68388f` | **CBRANCH** | `` | `(ram, 0x683896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x683891` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x683891` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x683894` | **BRANCH** | `` | `(ram, 0x683899, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x683896` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x683896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x683899` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x68389d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x68389d` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 46 | `0x68389d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6838a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6838a4` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 49 | `0x6838a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x6838a7` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x6838ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x6838ad` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x6838af` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x6838b1` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000024, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x6838b3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x6838c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6838c5` | **CBRANCH** | `` | `(ram, 0x6838cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6838c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6838cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x6838cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |