# P-code Listing: `FUN_0058d12f`

> **Function:** `FUN_0058d12f` | **Entry:** `0x58d12f` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58d12f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58d131` | **CBRANCH** | `` | `(ram, 0x58d222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58d13b` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x58d13b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x58d13b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x58d13b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x58d140` | **INT2FLOAT** | `(unique, 0x100000c9, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 7 | `0x58d146` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000c9, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x58d14c` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x58d156` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 10 | `0x58d15c` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000dd, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x58d162` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x58d16b` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x100000d5, 4), (unique, 0x1...` | Direct function call |
| 13 | `0x58d16b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58d16b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58d16b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x58d172` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 17 | `0x58d172` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58d172` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58d172` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x58d179` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 21 | `0x58d179` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58d179` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58d179` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x58d17e` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 25 | `0x58d187` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000f1, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x58d18d` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x58d196` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x100000e9, 4)` | Direct function call |
| 28 | `0x58d196` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58d196` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58d196` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x58d19d` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 32 | `0x58d19d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58d19d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58d19d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x58d1a4` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 36 | `0x58d1a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58d1a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58d1a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x58d1bb` | **CALL** | `(unique, 0x10000111, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 40 | `0x58d1bb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58d1bb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58d1bb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58d1bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x58d1c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x58d1c3` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x58d1c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58d1c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58d1c3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x58d1cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x58d1d7` | **CALL** | `(unique, 0x10000115, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 51 | `0x58d1d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58d1d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58d1d7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58d1d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x58d1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x58d1df` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 57 | `0x58d1df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58d1df` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58d1df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x58d1e4` | **INT2FLOAT** | `(unique, 0x10000105, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 61 | `0x58d1f0` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000105, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x58d1fb` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (const, 0x43590000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x58d209` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 64 | `0x58d213` | **INT2FLOAT** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 65 | `0x58d21a` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100000b0, 4), (unique, 0x1...` | Direct function call |
| 66 | `0x58d21a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58d21a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58d21a` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58d21a` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xbaaf40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x58d222` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x58d222` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 72 | `0x58d222` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x58d222` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 74 | `0x58d222` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |