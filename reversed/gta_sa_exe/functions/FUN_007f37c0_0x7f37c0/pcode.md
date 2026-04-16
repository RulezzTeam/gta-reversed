# P-code Listing: `FUN_007f37c0`

> **Function:** `FUN_007f37c0` | **Entry:** `0x7f37c0` | **Total ops:** 59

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f37d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x7f37d1` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7f37d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7f37d1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7f37d6` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 5 | `0x7f37d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7f37d6` | **CALLIND** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 7 | `0x7f37d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f37d6` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f37d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 10 | `0x7f37d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f37e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7f37e5` | **CBRANCH** | `` | `(ram, 0x7f3816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7f37eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7f37eb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f37eb` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f37eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7f37ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 18 | `0x7f37ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f37ee` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7f37f6` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (const, 0x51, 4)` | Integer addition |
| 21 | `0x7f37f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 22 | `0x7f37f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f37f6` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f37f6` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 25 | `0x7f37f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7f37ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7f37ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f37ff` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f37ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7f3802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x7f3802` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f3802` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f3802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f3802` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f3805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x7f3805` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f3805` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f3805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7f3805` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7f3808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 41 | `0x7f3808` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f3808` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f3808` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7f380b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000063, 4), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x7f380b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f380b` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f380b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7f380b` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7f380e` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x1000002b, 4), (register, 0...` | Direct function call |
| 50 | `0x7f380e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f380e` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f380e` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x8e23cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x7f3816` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7f3816` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7f3816` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7f3819` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x7f3819` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 58 | `0x7f3819` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |