# P-code Listing: `FUN_0115a850`

> **Function:** `FUN_0115a850` | **Entry:** `0x115a850` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115a600` | `0x115a600` | — | [method.md](../FUN_0115a600_0x115a600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| char[17] | char[17 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115a869` | **COPY** | `(stack, 0xfffffffffffffeee, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115a86d` | **COPY** | `(stack, 0xfffffffffffffef6, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115a871` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x115a878` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x115a87e` | **COPY** | `(stack, 0xfffffffffffffeec, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115a883` | **COPY** | `(stack, 0xfffffffffffffeed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x115a887` | **COPY** | `(stack, 0xfffffffffffffeef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x115a88b` | **COPY** | `(stack, 0xfffffffffffffef0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x115a890` | **COPY** | `(stack, 0xfffffffffffffef1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x115a894` | **COPY** | `(stack, 0xfffffffffffffef4, 1)` | `(const, 0x5a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x115a899` | **COPY** | `(stack, 0xfffffffffffffef5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x115a89d` | **COPY** | `(stack, 0xfffffffffffffef7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115a8a1` | **COPY** | `(stack, 0xfffffffffffffef8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x115a8a5` | **COPY** | `(stack, 0xfffffffffffffef9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x115a8a9` | **COPY** | `(stack, 0xfffffffffffffefa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x115a8ad` | **COPY** | `(stack, 0xfffffffffffffefb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x115a8b1` | **COPY** | `(stack, 0xfffffffffffffefc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x115a8b6` | **COPY** | `(stack, 0xfffffffffffffefd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115a8ba` | **COPY** | `(stack, 0xffffffffffffff00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x115a8be` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x115a600, 8), (stack, 0x4, 4), (unique, 0x7600, 4)...` | Direct function call |
| 20 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffeed, 1)` | `(stack, 0xfffffffffffffeed, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 1)` | `(stack, 0xfffffffffffffefc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115a8be` | **INDIRECT** | `(stack, 0xfffffffffffffefd, 1)` | `(stack, 0xfffffffffffffefd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff15, 1)` | `(stack, 0xffffffffffffff15, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff17, 1)` | `(stack, 0xffffffffffffff17, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115a8be` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x115a8c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x115a8c9` | **CBRANCH** | `` | `(ram, 0x115a8fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x115a8cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x115a8cf` | **CBRANCH** | `` | `(ram, 0x115a8fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x115a8e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 48 | `0x115a8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x115a8e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 50 | `0x115a8ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x115a8ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 52 | `0x115a8f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x115a8f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 54 | `0x115a8f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x115a8fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 56 | `0x115a904` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x115a90b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x115a911` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x115a600, 8), (stack, 0x4, 4), (unique, 0x7600, 4)...` | Direct function call |
| 59 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffeed, 1)` | `(stack, 0xfffffffffffffeed, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 1)` | `(stack, 0xfffffffffffffefc, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x115a911` | **INDIRECT** | `(stack, 0xfffffffffffffefd, 1)` | `(stack, 0xfffffffffffffefd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x115a911` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115a911` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115a911` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x115a911` | **INDIRECT** | `(stack, 0xffffffffffffff15, 1)` | `(stack, 0xffffffffffffff15, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x115a911` | **INDIRECT** | `(stack, 0xffffffffffffff17, 1)` | `(stack, 0xffffffffffffff17, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x115a916` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x115a91c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x115a91e` | **CBRANCH** | `` | `(ram, 0x115a944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x115a92f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 84 | `0x115a935` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x115a935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 86 | `0x115a93c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x115a93c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 88 | `0x115a93f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x115a93f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 90 | `0x115a942` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x115a944` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x115a94c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |