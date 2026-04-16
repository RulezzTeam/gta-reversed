# P-code Listing: `FUN_0050cfa0`

> **Function:** `FUN_0050cfa0` | **Entry:** `0x50cfa0` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cfb0` | **CALL** | `` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x50cfb0` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x50cfb0` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x50cfb0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x50cfc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x50cfc5` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x50cfc5` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x50cfc5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x50cfca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x50cfcc` | **CBRANCH** | `` | `(ram, 0x50d029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x50cfce` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 11 | `0x50cfce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x50cfce` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 13 | `0x50cfce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x50cfce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x50cfd8` | **CBRANCH** | `` | `(ram, 0x50d029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x50cfda` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 17 | `0x50cfda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x50cfda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50cfdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x50cfdf` | **CBRANCH** | `` | `(ram, 0x50d029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x50cfe1` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 22 | `0x50cfe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x50cfe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x50cfe4` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 25 | `0x50cfe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x50cfe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x50cfe7` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 28 | `0x50cfe7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x50cfe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x50cfec` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x50cff0` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x50cff2` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x50cff6` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x50cff8` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000005a, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x50d006` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000046, 4), (const, 0x358637be, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 36 | `0x50d00b` | **CBRANCH** | `` | `(ram, 0x50d01b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x50d013` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(ram, 0x8ccb98, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x50d019` | **BRANCH** | `` | `(ram, 0x50d02d, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x50d021` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(ram, 0x8ccb94, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x50d027` | **BRANCH** | `` | `(ram, 0x50d02d, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x50d029` | **COPY** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x50d02d` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000ed, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x50d031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x50d033` | **CBRANCH** | `` | `(ram, 0x50d057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x50d035` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 46 | `0x50d035` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x50d035` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x50d035` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x50d041` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x50d047` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x50d049` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 52 | `0x50d049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x50d049` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 54 | `0x50d049` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x50d04f` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 56 | `0x50d04f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x50d04f` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50d04f` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x50d04f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x50d04f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x50d055` | **BRANCH** | `` | `(ram, 0x50d059, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x50d059` | **MULTIEQUAL** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (ram, 0x8ccb94, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x50d059` | **MULTIEQUAL** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (ram, 0x8ccb98, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x50d059` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x50d05d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x50d05f` | **CBRANCH** | `` | `(ram, 0x50d06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x50d061` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 68 | `0x50d061` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x50d061` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x50d067` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 71 | `0x50d067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x50d067` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 73 | `0x50d067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x50d06a` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x50d06a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x50d06a` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50d06a` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50d06a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x50d06a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x50d06d` | **MULTIEQUAL** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (ram, 0x8ccb94, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x50d06d` | **MULTIEQUAL** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (ram, 0x8ccb98, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x50d06d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x50d071` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x50d073` | **CBRANCH** | `` | `(ram, 0x50d081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x50d075` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 86 | `0x50d075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x50d075` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x50d07b` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x50d07b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x50d07b` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 91 | `0x50d07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x50d07e` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 93 | `0x50d07e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x50d07e` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x50d07e` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x50d07e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x50d07e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x50d081` | **MULTIEQUAL** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (ram, 0x8ccb94, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x50d081` | **MULTIEQUAL** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (ram, 0x8ccb98, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x50d081` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x50d083` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x50d083` | **COPY** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4)` | Direct copy/assignment of a value |
| 103 | `0x50d083` | **COPY** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4)` | Direct copy/assignment of a value |
| 104 | `0x50d083` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |