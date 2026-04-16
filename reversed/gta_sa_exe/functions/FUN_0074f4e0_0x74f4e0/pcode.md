# P-code Listing: `FUN_0074f4e0`

> **Function:** `FUN_0074f4e0` | **Entry:** `0x74f4e0` | **Total ops:** 68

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f4f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x74f4f2` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x74f4f2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74f4f8` | **LOAD** | `(unique, 0x1000007d, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4 | `0x74f4f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x74f4fb` | **INT_EQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x1000005f, 4), (unique, 0x7400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x74f4fd` | **CBRANCH** | `` | `(ram, 0x74f555, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 7 | `0x74f4fd` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x74f506` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x74f506` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 10 | `0x74f506` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x74f509` | **LOAD** | `(unique, 0x1000006d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 12 | `0x74f509` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000006d, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 13 | `0x74f509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x74f50d` | **CBRANCH** | `` | `(ram, 0x74f529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x74f50f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 16 | `0x74f511` | **CBRANCH** | `` | `(ram, 0x74f54f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x74f513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x74f513` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x74f516` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (unique, 0x10000091, 4)` | Integer addition |
| 20 | `0x74f516` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 21 | `0x74f516` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x74f518` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x74f51a` | **CBRANCH** | `` | `(ram, 0x74f54f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x74f51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x74f51c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 26 | `0x74f51c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x74f528` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x74f528` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 29 | `0x74f528` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x74f529` | **LOAD** | `(unique, 0x10000085, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x74f529` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x74f529` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x74f52c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x74f52c` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x74f52e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x74f52e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x74f52e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x74f52e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x74f531` | **CBRANCH** | `` | `(ram, 0x74f53e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x74f533` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x74f535` | **CBRANCH** | `` | `(ram, 0x74f51c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x74f537` | **LOAD** | `(unique, 0x1000008d, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 43 | `0x74f537` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x74f537` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000003f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x74f537` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x74f53b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 47 | `0x74f53c` | **BRANCH** | `` | `(ram, 0x74f54b, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x74f540` | **LOAD** | `(unique, 0x10000089, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x74f540` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74f540` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x74f543` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x74f544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x74f544` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x74f547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x74f547` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x74f547` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000057, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x74f54b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 58 | `0x74f54b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x74f54b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x74f54d` | **CBRANCH** | `` | `(ram, 0x74f52e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 61 | `0x74f54d` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x74f54f` | **LOAD** | `(unique, 0x10000099, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4)` | Load value from memory address |
| 63 | `0x74f54f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x74f557` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x74f560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x74f560` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 67 | `0x74f560` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |