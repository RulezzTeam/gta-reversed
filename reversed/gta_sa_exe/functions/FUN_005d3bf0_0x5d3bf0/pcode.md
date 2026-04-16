# P-code Listing: `FUN_005d3bf0`

> **Function:** `FUN_005d3bf0` | **Entry:** `0x5d3bf0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3bfc` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000097, 4), (const, 0x14...` | Direct function call |
| 1 | `0x5d3bfc` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5d3c0b` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000093, 4), (const, 0x37...` | Direct function call |
| 3 | `0x5d3c0b` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xb79000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d3c1a` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000008f, 4), (const, 0x80...` | Direct function call |
| 5 | `0x5d3c1a` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xb78e90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d3c26` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000083, 4), (const, 0x8, 4)` | Direct function call |
| 7 | `0x5d3c26` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xb78a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5d3c32` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000008b, 4), (const, 0x38...` | Direct function call |
| 9 | `0x5d3c32` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xb78e58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5d3c41` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000087, 4), (const, 0x19...` | Direct function call |
| 11 | `0x5d3c41` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xb78cc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d3c49` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb78202, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5d3c4e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5d3c53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5d3c53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5d3c56` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 17 | `0x5d3c5e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5d3c61` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x5d3c61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5d3c62` | **CBRANCH** | `` | `(ram, 0x5d3c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5d3c65` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5d3c68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |