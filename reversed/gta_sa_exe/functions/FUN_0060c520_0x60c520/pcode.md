# P-code Listing: `FUN_0060c520`

> **Function:** `FUN_0060c520` | **Entry:** `0x60c520` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0060a9c0` | `0x60a9c0` | — | [method.md](../FUN_0060a9c0_0x60a9c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60c524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x60c526` | **CBRANCH** | `` | `(ram, 0x60c589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x60c528` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x60c528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x60c528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x60c52b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x60c52e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7 | `0x60c531` | **CBRANCH** | `` | `(ram, 0x60c584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x60c533` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 9 | `0x60c536` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x60c536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x60c539` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 12 | `0x60c539` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x60c539` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x60c53b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x60c53b` | **FLOAT_SUB** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x60c53d` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 17 | `0x60c53d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x60c53d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x60c543` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x60c543` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x60c546` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x60c546` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x60c546` | **FLOAT_SUB** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x60c546` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x60c54c` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000061, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x60c550` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x60c552` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000059, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x60c554` | **FLOAT_SQRT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000039, 4)` | Floating-point square root |
| | | | | | |
| 29 | `0x60c55a` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000041, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x60c55c` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x60c55c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x60c55c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60c55c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x60c55f` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 35 | `0x60c55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x60c55f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x60c565` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x60c565` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x60c565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x60c570` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x60c573` | **CBRANCH** | `` | `(ram, 0x60c5e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x60c575` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x60c575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4000000...` | Store value to memory address |
| 44 | `0x60c575` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60c575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x60c57c` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 47 | `0x60c57c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x60c581` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x60c581` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x60c584` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x60c584` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x60c587` | **BRANCH** | `` | `(ram, 0x60c539, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x60c589` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 54 | `0x60c589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x60c589` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x60c58f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x60c592` | **CBRANCH** | `` | `(ram, 0x60c5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x60c594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x60c597` | **CBRANCH** | `` | `(ram, 0x60c5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x60c599` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x60c59a` | **CBRANCH** | `` | `(ram, 0x60c5b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x60c59c` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 63 | `0x60c59c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x60c59c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x60c5a2` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x60c5a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x60c5a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60c5a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x60c5a9` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 70 | `0x60c5a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x60c5ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x60c5ae` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x60c5b1` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 74 | `0x60c5b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x60c5b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x60c5b7` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x60c5b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4020000...` | Store value to memory address |
| 78 | `0x60c5b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x60c5b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x60c5be` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 81 | `0x60c5be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x60c5c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x60c5c3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x60c5c6` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 85 | `0x60c5c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x60c5c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x60c5cc` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x60c5cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fe6666...` | Store value to memory address |
| 89 | `0x60c5cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x60c5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x60c5d3` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 92 | `0x60c5d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x60c5d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x60c5d8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x60c5db` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 96 | `0x60c5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x60c5db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x60c5e1` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x60c5e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 100 | `0x60c5e1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60c5e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x60c5e8` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 103 | `0x60c5e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60c5e8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x60c5ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x60c5ed` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |