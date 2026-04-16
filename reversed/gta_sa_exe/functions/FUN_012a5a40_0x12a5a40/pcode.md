# P-code Listing: `FUN_012a5a40`

> **Function:** `FUN_012a5a40` | **Entry:** `0x12a5a40` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5a46` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a5a4d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a5a62` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12a5a69` | **BRANCH** | `` | `(ram, 0x12a5a74, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x12a5a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x12a5a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x12a5a6e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x12a5a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x12a5a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12a5a74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x12a5a77` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x12a5a7a` | **CBRANCH** | `` | `(ram, 0x12a5ae4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x12a5a7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x12a5a80` | **CBRANCH** | `` | `(ram, 0x12a5aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12a5a86` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 15 | `0x12a5a86` | **CBRANCH** | `` | `(ram, 0x12a5aaf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12a5a8b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x12a5a8e` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 18 | `0x12a5a8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x12a5a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x12a5a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x12a5a97` | **CBRANCH** | `` | `(ram, 0x12a5aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x12a5a9c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 23 | `0x12a5a9f` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x12a5a9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x12a5a9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x12a5aa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x12a5aa6` | **CBRANCH** | `` | `(ram, 0x12a5aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x12a5aa8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x12a5aaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x12a5aaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x12a5ab3` | **CBRANCH** | `` | `(ram, 0x12a5ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x12a5ab8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x12a5abe` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 34 | `0x12a5abe` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x12a5ac1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 36 | `0x12a5ac1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x12a5ac4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | Bitwise exclusive OR |
| | | | | | |
| 38 | `0x12a5ac7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x12a5acd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x12a5acd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000023, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 41 | `0x12a5acd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000033, 4)` | Load value from memory address |
| 42 | `0x12a5acd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 43 | `0x12a5acd` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0x1535810, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x12a5acd` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x12a5ad7` | **BRANCH** | `` | `(ram, 0x12a5ae2, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x12a5adc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 47 | `0x12a5ae7` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 48 | `0x12a5aed` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x12a5af3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |