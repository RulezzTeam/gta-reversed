# P-code Listing: `___dtold`

> **Function:** `___dtold` | **Entry:** `0x14700fc` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1470105` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x1470105` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1470105` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x1470105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1470116` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x147011b` | **INT_RIGHT** | `(unique, 0x1000002c, 2)` | `(unique, 0x17100, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x147011e` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 7 | `0x1470123` | **INT_AND** | `(unique, 0x1000002e, 2)` | `(unique, 0x1000002c, 2), (const, 0x7ff, 2)` | Bitwise AND |
| 8 | `0x1470123` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x1000002c, 2), (const, 0x7ff, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x1470128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1470128` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x147012b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x1470130` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x1470135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1470137` | **CBRANCH** | `` | `(ram, 0x147014c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1470139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x7ff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x147013b` | **CBRANCH** | `` | `(ram, 0x1470145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x147013d` | **INT_ADD** | `(unique, 0x6800, 2)` | `(register, 0x4, 2), (const, 0x3c00, 2)` | Integer addition |
| | | | | | |
| 18 | `0x1470143` | **BRANCH** | `` | `(ram, 0x147016d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x1470145` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x147014a` | **BRANCH** | `` | `(ram, 0x147016d, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x147014e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1470150` | **CBRANCH** | `` | `(ram, 0x1470164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1470152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1470154` | **CBRANCH** | `` | `(ram, 0x1470164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1470159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x1470159` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x147015c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x147015e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x147015e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x147015e` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1470164` | **INT_ADD** | `(unique, 0x6800, 2)` | `(register, 0x4, 2), (const, 0x3c01, 2)` | Integer addition |
| | | | | | |
| 32 | `0x147016a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x147016d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x147016d` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x6800, 2), (register, 0x1c, 2), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x147016f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x1470172` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 37 | `0x1470175` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x1470177` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x147017d` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 40 | `0x1470180` | **INT_EQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x1470182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 42 | `0x1470182` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x1470185` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x1470187` | **CBRANCH** | `` | `(ram, 0x14701a8, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 45 | `0x1470187` | **MULTIEQUAL** | `(unique, 0x1000004f, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1470187` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1470189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x147018b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x147018b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x1470190` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x1470192` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x1470195` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x1470197` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x1470199` | **INT_SUB** | `(register, 0x1c, 2)` | `(unique, 0x1000004f, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 55 | `0x147019f` | **INT_AND** | `(unique, 0x10000041, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x14701a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0x14701a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x14701a4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000024, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x14701ab` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x0, 2), (unique, 0x1000004f, 2)` | Bitwise OR |
| | | | | | |
| 60 | `0x14701ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (register, 0x...` | Store value to memory address |
| 61 | `0x14701ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x14701ad` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x14701b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x14701b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |