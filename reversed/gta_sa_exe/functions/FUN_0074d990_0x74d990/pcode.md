# P-code Listing: `FUN_0074d990`

> **Function:** `FUN_0074d990` | **Entry:** `0x74d990` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d9a2` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(ram, 0xc92514, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x74d9a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x74d9a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74d9a6` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x74d9a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x74d9a6` | **CALLIND** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 6 | `0x74d9a6` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74d9a6` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74d9a6` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74d9a6` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74d9a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74d9a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| 12 | `0x74d9a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x74d9b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x74d9b3` | **CBRANCH** | `` | `(ram, 0x74d9b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x74d9b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x74d9b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x74d9b7` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 18 | `0x74d9b7` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 19 | `0x74d9b7` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 20 | `0x74d9b7` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 21 | `0x74d9b7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x74d9ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (const, 0x1, 2)` | Store value to memory address |
| 23 | `0x74d9ba` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x74d9ba` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x74d9ba` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x74d9ba` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x74d9ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74d9ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x74d9ba` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x74d9d4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x74d9d4` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74d9d4` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74d9d4` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74d9d4` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74d9d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x74d9da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 37 | `0x74d9da` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74d9da` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x74d9da` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74d9da` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74d9da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x74d9da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x74d9dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x74d9dd` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74d9dd` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x74d9dd` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74d9dd` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74d9dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74d9dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x74d9ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x74d9f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d62bc, 4)` | Store value to memory address |
| 52 | `0x74d9f3` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74d9f3` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74d9f3` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74d9f3` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74d9f3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x74d9fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d62c0, 4)` | Store value to memory address |
| 58 | `0x74d9fa` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74d9fa` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74d9fa` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74d9fa` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74d9fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x74d9fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x74da03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d62c4, 4)` | Store value to memory address |
| 65 | `0x74da03` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x74da03` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74da03` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74da03` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74da03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74da03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x74da06` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000030, 4), (register, 0...` | Direct function call |
| 72 | `0x74da06` | **INDIRECT** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74da06` | **INDIRECT** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74da06` | **INDIRECT** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74da06` | **INDIRECT** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x74da06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x74da06` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x74da0e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x74da12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x74da12` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 81 | `0x74da12` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 82 | `0x74da12` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| 83 | `0x74da12` | **COPY** | `(ram, 0xc92514, 4)` | `(ram, 0xc92514, 4)` | Direct copy/assignment of a value |
| 84 | `0x74da12` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |