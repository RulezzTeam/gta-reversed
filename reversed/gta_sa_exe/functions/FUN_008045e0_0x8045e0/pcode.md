# P-code Listing: `FUN_008045e0`

> **Function:** `FUN_008045e0` | **Entry:** `0x8045e0` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080a470` | `0x80a470` | — | [method.md](../FUN_0080a470_0x80a470/method.md) | No |
| `FUN_00808b00` | `0x808b00` | — | [method.md](../FUN_00808b00_0x808b00/method.md) | No |
| `FUN_007ed270` | `0x7ed270` | — | [method.md](../FUN_007ed270_0x7ed270/method.md) | No |
| `FUN_007ecb30` | `0x7ecb30` | — | [method.md](../FUN_007ecb30_0x7ecb30/method.md) | No |
| `FUN_0080a4a0` | `0x80a4a0` | — | [method.md](../FUN_0080a4a0_0x80a4a0/method.md) | No |
| `FUN_00808b40` | `0x808b40` | — | [method.md](../FUN_00808b40_0x808b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8045e0` | **COPY** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8045e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x8045ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a470, 8), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x8045ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8045ec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x8045f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x8045fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a470, 8), (unique, 0x6600, 4)` | Direct function call |
| 7 | `0x8045fa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8045fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x804605` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 10 | `0x804609` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808b00, 8), (unique, 0x100000ce, 4), (unique, 0x1...` | Direct function call |
| 11 | `0x804609` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x804609` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x804609` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x804609` | **COPY** | `(unique, 0x100000ea, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x80460e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x34, 4)` | Integer addition |
| 16 | `0x80460e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 17 | `0x804624` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (stack, 0x8, 4), (const, 0x6, 4), (un...` | Direct function call |
| 18 | `0x804624` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x804624` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x80462c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x80462e` | **CBRANCH** | `` | `(ram, 0x804635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x804634` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x804634` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x804644` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (unique, 0x100000ea, 4), (const, 0x1,...` | Direct function call |
| 25 | `0x804644` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x804644` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x80464c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x80464e` | **CBRANCH** | `` | `(ram, 0x804655, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x804654` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x804654` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x804655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x804657` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x804659` | **CBRANCH** | `` | `(ram, 0x804668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x80465b` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer addition |
| 35 | `0x80465b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x80465b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 37 | `0x80465b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x80465b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x80465f` | **CBRANCH** | `` | `(ram, 0x804668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x804661` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x804666` | **BRANCH** | `` | `(ram, 0x80466a, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x804668` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x80466a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x80466a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80466a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x804672` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 47 | `0x804675` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x80467b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x804681` | **INT_OR** | `(unique, 0x100000f2, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| 50 | `0x804681` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x804689` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecb30, 8), (unique, 0x100000ea, 4), (unique, 0x7...` | Direct function call |
| 52 | `0x804689` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x804689` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x804691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x804693` | **CBRANCH** | `` | `(ram, 0x80469a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x804699` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x804699` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x80469c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a4a0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 59 | `0x80469c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x80469c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x8046a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x8046a6` | **CBRANCH** | `` | `(ram, 0x8046ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x8046ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x8046ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x8046af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a4a0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 66 | `0x8046af` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8046af` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x8046b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x8046b9` | **CBRANCH** | `` | `(ram, 0x8046c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x8046bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x8046bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x8046c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808b40, 8), (unique, 0x100000d2, 4), (unique, 0x1...` | Direct function call |
| 73 | `0x8046c7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8046c7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x8046c7` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x8046cf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x8046d1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x8046d1` | **INT_2COMP** | `(unique, 0x100000c5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 79 | `0x8046d3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000f6, 4)` | Bitwise AND |
| 80 | `0x8046d3` | **CAST** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x8046d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |