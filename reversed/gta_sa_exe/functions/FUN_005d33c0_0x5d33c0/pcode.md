# P-code Listing: `FUN_005d33c0`

> **Function:** `FUN_005d33c0` | **Entry:** `0x5d33c0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d33c8` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000090, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d33c8` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d33c8` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x96a890, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d33d4` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000088, 4), (const, 0x1, 4)` | Direct function call |
| 4 | `0x5d33d4` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d33d4` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x8a5e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d33e0` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000008c, 4), (const, 0x1, 4)` | Direct function call |
| 7 | `0x5d33e0` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d33e0` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x8a5e49, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d33ec` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000098, 4), (const, 0x1, 4)` | Direct function call |
| 10 | `0x5d33ec` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d33ec` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x96a8b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d33f8` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000094, 4), (const, 0x4, 4)` | Direct function call |
| 13 | `0x5d33f8` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d33f8` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x96a8ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5d3405` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d3409` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96a890, 4)` | Signed integer less-than (<) |
| 17 | `0x5d3409` | **CBRANCH** | `` | `(ram, 0x5d343c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d340d` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x96a850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d3412` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96a8e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d3417` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5d3417` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5d3417` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5d3417` | **MULTIEQUAL** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (ram, 0x96a890, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x5d341a` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x1c, 4), (const, 0xc, 4)` | Direct function call |
| 25 | `0x5d341a` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5d3422` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0xc, 4), (const, 0x4, 4)` | Direct function call |
| 27 | `0x5d3422` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5d342f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5d3430` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5d3433` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5d3438` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x96a890, 4)` | Signed integer less-than (<) |
| 32 | `0x5d3438` | **CBRANCH** | `` | `(ram, 0x5d3417, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5d343c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x5d343c` | **MULTIEQUAL** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (ram, 0x96a890, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5d343f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x5d343f` | **COPY** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |