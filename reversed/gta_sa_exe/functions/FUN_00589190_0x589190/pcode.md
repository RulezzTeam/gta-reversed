# P-code Listing: `FUN_00589190`

> **Function:** `FUN_00589190` | **Entry:** `0x589190` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1dc, 2), (const, 0xa, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x58919b` | **CBRANCH** | `` | `(ram, 0x5891aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58919d` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8, 1)` | Bitwise AND |
| 3 | `0x58919d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5891a4` | **CBRANCH** | `` | `(ram, 0x58925b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5891b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5891b4` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5891b4` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 8 | `0x5891b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5891bb` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 10 | `0x5891bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5891bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5891c3` | **CALL** | `(unique, 0x100000b1, 10)` | `(ram, 0x559af0, 8), (const, 0x8, 4)` | Direct function call |
| 13 | `0x5891c3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5891c3` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5891c3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5891cb` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 17 | `0x5891cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5891cb` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 19 | `0x5891cb` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| 20 | `0x5891cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5891da` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 22 | `0x5891de` | **CALL** | `(unique, 0x100000bf, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 23 | `0x5891de` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5891de` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5891de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5891e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5891f1` | **CALL** | `(unique, 0x100000c3, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x3, 4)` | Direct function call |
| 28 | `0x5891f1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5891f1` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5891f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5891fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x5891fc` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x589202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x589222` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x1000005c, 4), (const, 0x0,...` | Direct function call |
| 35 | `0x589222` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x589222` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x58923a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x58923a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58923a` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x58923f` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 41 | `0x58924b` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 42 | `0x589252` | **CALL** | `` | `(ram, 0x728640, 8), (unique, 0x10000094, 4), (unique, 0x1...` | Direct function call |
| 43 | `0x589252` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x589252` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x58925b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x58925b` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x58925e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x58925e` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 49 | `0x58925e` | **COPY** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |