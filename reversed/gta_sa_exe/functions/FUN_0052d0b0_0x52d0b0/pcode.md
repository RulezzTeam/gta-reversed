# P-code Listing: `FUN_0052d0b0`

> **Function:** `FUN_0052d0b0` | **Entry:** `0x52d0b0` | **Total ops:** 50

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52d0b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x52d0b6` | **CBRANCH** | `` | `(ram, 0x52d10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x52d0c5` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xb70155, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x52d0c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x52d0c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x52d0c8` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x8ccf23, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x52d0ce` | **INT_ADD** | `(register, 0x4, 1)` | `(ram, 0xb70154, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 7 | `0x52d0dc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000001c, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| 8 | `0x52d0dc` | **CBRANCH** | `` | `(ram, 0x52d0f5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x52d0dc` | **CAST** | `(unique, 0x1000001c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x52d0de` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xb70155, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 11 | `0x52d0e2` | **COPY** | `(ram, 0xb70154, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x52d0ed` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 13 | `0x52d0ed` | **CBRANCH** | `` | `(ram, 0x52d0f5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x52d0ef` | **COPY** | `(ram, 0xb70155, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x52d0f5` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(register, 0x4, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x52d0f5` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (register, 0x0, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x52d0fa` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xb7014e, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 18 | `0x52d103` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 19 | `0x52d103` | **CBRANCH** | `` | `(ram, 0x52d145, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x52d105` | **COPY** | `(ram, 0xb7014e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x52d10b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x52d10b` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 23 | `0x52d10b` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 24 | `0x52d10b` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x52d10c` | **INT_SUB** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1, 1)` | Integer subtraction |
| 26 | `0x52d10c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70154, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x52d112` | **CBRANCH** | `` | `(ram, 0x52d136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x52d114` | **INT_SUB** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1, 1)` | Integer subtraction |
| 29 | `0x52d114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70155, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x52d11a` | **CBRANCH** | `` | `(ram, 0x52d123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x52d11c` | **COPY** | `(ram, 0xb70155, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x52d123` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70155, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x52d123` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x52d12a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x52d12a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x52d12a` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x8ccf23, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x52d136` | **INT_SUB** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x1, 1)` | Integer subtraction |
| 38 | `0x52d136` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7014e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x52d136` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x52d136` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x52d13c` | **CBRANCH** | `` | `(ram, 0x52d145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x52d13e` | **COPY** | `(ram, 0xb7014e, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x52d145` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x52d145` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 45 | `0x52d145` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(register, 0x0, 1), (ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x52d145` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 47 | `0x52d145` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x52d145` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 49 | `0x52d145` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |