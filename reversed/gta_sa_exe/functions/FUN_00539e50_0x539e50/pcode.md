# P-code Listing: `FUN_00539e50`

> **Function:** `FUN_00539e50` | **Entry:** `0x539e50` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539e53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x539e55` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x539e57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 3 | `0x539e57` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 4 | `0x539e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x539e57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x539e57` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000077, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x539e5a` | **CBRANCH** | `` | `(ram, 0x539e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x539e5c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x539e5d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x539e63` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 11 | `0x539e63` | **CBRANCH** | `` | `(ram, 0x539e57, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x539e65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x539e6a` | **CBRANCH** | `` | `(ram, 0x539e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x539e6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x539e6e` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x539e70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x539e70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x539e70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x539e72` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 20 | `0x539e72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x539e75` | **CBRANCH** | `` | `(ram, 0x539e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x539e77` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 23 | `0x539e77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x539e7a` | **CBRANCH** | `` | `(ram, 0x539e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x539e7c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x539e7d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x539e83` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 28 | `0x539e83` | **CBRANCH** | `` | `(ram, 0x539e70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x539e86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x539e89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x539e8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 32 | `0x539e8f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x539e8f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x539e93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x539e99` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 36 | `0x539e99` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x539e9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x539e9e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 39 | `0x539ea3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x539ea3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x539ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x539ea7` | **CBRANCH** | `` | `(ram, 0x539ef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x539ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x539ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 45 | `0x539ea9` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x539eac` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 47 | `0x539eae` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 48 | `0x539eb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x539eb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000047, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x539eb2` | **PTRADD** | `(unique, 0x10000047, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x539eb2` | **PTRADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x6c00, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x539eb2` | **PTRADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x539eb2` | **PTRADD** | `(unique, 0x10000053, 4)` | `(unique, 0x6c00, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x539eb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x539eb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004f, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x539eb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000053, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 57 | `0x539eb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x539eb7` | **CBRANCH** | `` | `(ram, 0x539ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x539eb9` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| | | | | | |
| 60 | `0x539ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000057, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x539ebe` | **PTRADD** | `(unique, 0x10000057, 4)` | `(unique, 0x6c00, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x539ebe` | **PTRADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x6c00, 4), (const, 0x25, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x539ebe` | **PTRADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x6c00, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x539ebe` | **PTRADD** | `(unique, 0x10000063, 4)` | `(unique, 0x6c00, 4), (const, 0x27, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x539ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x539ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x539ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000063, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 68 | `0x539ec1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x539ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000083, 4)` | Load value from memory address |
| 70 | `0x539ec1` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x539ec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x539ec7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x539eca` | **CBRANCH** | `` | `(ram, 0x539ef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x539ecc` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 75 | `0x539ecc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x539ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x539ecf` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x539ed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x539ed5` | **CBRANCH** | `` | `(ram, 0x539edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x539ed7` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x730, 4)` | Integer addition |
| 81 | `0x539ed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x539ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x539edd` | **BRANCH** | `` | `(ram, 0x539eea, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x539edf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x539ee2` | **CBRANCH** | `` | `(ram, 0x539eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x539ee4` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x490, 4)` | Integer addition |
| 87 | `0x539ee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x539ee4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x539eea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000093, 4)` | Load value from memory address |
| 90 | `0x539eea` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x539eec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x539eee` | **CBRANCH** | `` | `(ram, 0x539ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x539ef1` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 94 | `0x539ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000067, 4), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x539ef6` | **PTRADD** | `(unique, 0x10000067, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x539ef6` | **PTRADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x539ef6` | **PTRADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x539ef6` | **PTRADD** | `(unique, 0x10000073, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x539ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x539ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006f, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x539ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000073, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 102 | `0x539ef9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x539efd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |