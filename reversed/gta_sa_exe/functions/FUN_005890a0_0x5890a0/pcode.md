# P-code Listing: `FUN_005890a0`

> **Function:** `FUN_005890a0` | **Entry:** `0x5890a0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5890a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1dc, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5890ab` | **CBRANCH** | `` | `(ram, 0x5890ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5890ad` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8, 1)` | Bitwise AND |
| 3 | `0x5890ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5890b4` | **CBRANCH** | `` | `(ram, 0x589184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5890bf` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x5890c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5890c5` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5890c5` | **INT_MULT** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 9 | `0x5890c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5890cb` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x548, 4)` | Integer addition |
| 11 | `0x5890cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5890cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5890d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x5890dc` | **CBRANCH** | `` | `(ram, 0x589183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5890ef` | **CALL** | `(unique, 0x100000d8, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 16 | `0x5890ef` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5890ef` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5890ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5890f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x589102` | **CALL** | `(unique, 0x100000dc, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 21 | `0x589102` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x589102` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x589102` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x589107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x589109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x589109` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x589109` | **INT_MULT** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 28 | `0x589109` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x589110` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 30 | `0x589110` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x589110` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000e0, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x589110` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0xb7cee8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x589110` | **CAST** | `(unique, 0x100000e0, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x58911b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x58911e` | **INT2FLOAT** | `(unique, 0x1000007f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 36 | `0x589128` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x548, 4)` | Integer addition |
| 37 | `0x589128` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x589128` | **FLOAT_DIV** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (unique, 0x1000007f, 4)` | Floating-point division |
| 39 | `0x589128` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x58912f` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x58914a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x10000077, 4), (const, 0x0,...` | Direct function call |
| 42 | `0x58914a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58914a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x589162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 45 | `0x589162` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x589162` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x589167` | **INT2FLOAT** | `(unique, 0x1000009b, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 48 | `0x589173` | **INT2FLOAT** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 49 | `0x58917a` | **CALL** | `` | `(ram, 0x728640, 8), (unique, 0x1000009f, 4), (unique, 0x1...` | Direct function call |
| 50 | `0x58917a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58917a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x589184` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x589184` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x589187` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x589187` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 56 | `0x589187` | **COPY** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |