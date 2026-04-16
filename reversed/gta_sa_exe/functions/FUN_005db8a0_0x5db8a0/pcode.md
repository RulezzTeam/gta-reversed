# P-code Listing: `FUN_005db8a0`

> **Function:** `FUN_005db8a0` | **Entry:** `0x5db8a0` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005db6d0` | `0x5db6d0` | — | [method.md](../FUN_005db6d0_0x5db6d0/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_0040a085` | `0x40a085` | — | [method.md](../FUN_0040a085_0x40a085/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5db8a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5db8a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5db8ab` | **CBRANCH** | `` | `(ram, 0x5db8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5db8ae` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5db8b0` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5db8b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5db8b0` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000008b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x5db8b4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x5db8b4` | **CBRANCH** | `` | `(ram, 0x5db8ce, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5db8b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5db8b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5db8b6` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5db8b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5db8b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x5db8b9` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x5db8b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x5db8b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5db8bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5db8be` | **CBRANCH** | `` | `(ram, 0x5db8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5db8c0` | **CALL** | `` | `(ram, 0x5db6d0, 8)` | Direct function call |
| 21 | `0x5db8c0` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5db8c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 23 | `0x5db8c5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5db8c5` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5db8c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5db8c5` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5db8c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5db8cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x100000b3, 4)` | Signed integer less-than (<) |
| 29 | `0x5db8cc` | **CBRANCH** | `` | `(ram, 0x5db8b6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5db8cc` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5db8ce` | **LOAD** | `(unique, 0x100000b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5db8ce` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5db8ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5db8ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5db8d2` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x5db8d2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 37 | `0x5db8d2` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5db8d2` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5db8e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x5db8e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5db8e6` | **CBRANCH** | `` | `(ram, 0x5db8f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5db8e9` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x4, 4)` | Direct function call |
| 43 | `0x5db8e9` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5db8ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5db8ee` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x5db8f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5db8f0` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5db8f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5db8f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5db8f5` | **CBRANCH** | `` | `(ram, 0x5db908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5db8fc` | **CALL** | `` | `(ram, 0x40a085, 8)` | Direct function call |
| 52 | `0x5db8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5db8fc` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5db8fc` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5db908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5db908` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5db90b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5db90d` | **CBRANCH** | `` | `(ram, 0x5db914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5db90f` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 60 | `0x5db90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x5db90f` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5db90f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5db912` | **BRANCH** | `` | `(ram, 0x5db920, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x5db914` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x5db914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x5db914` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5db914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5db917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5db917` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5db91a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5db91a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5db91d` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 73 | `0x5db91d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x5db91d` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5db91d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5db920` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x5db926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 78 | `0x5db926` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5db926` | **CAST** | `(unique, 0x100000a3, 4)` | `(ram, 0xc03998, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5db929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x5db929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5db932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5db932` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5db935` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x5db937` | **CBRANCH** | `` | `(ram, 0x5db93c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5db937` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5db939` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x5db939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 89 | `0x5db939` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x10000093, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5db939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5db93c` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(unique, 0x10000093, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x5db93e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x5db93e` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |