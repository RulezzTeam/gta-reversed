# P-code Listing: `FUN_00590240`

> **Function:** `FUN_00590240` | **Entry:** `0x590240` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x590246` | **CBRANCH** | `` | `(ram, 0x590258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x59024e` | **CALL** | `` | `(ram, 0x718600, 8), (stack, 0x4, 4), (unique, 0x10000017, 4)` | Direct function call |
| 3 | `0x59024e` | **INDIRECT** | `(ram, 0xbab278, 1)` | `(ram, 0xbab278, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x59024e` | **INDIRECT** | `(ram, 0xbab2c8, 1)` | `(ram, 0xbab2c8, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x59024e` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xbab2c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x590256` | **BRANCH** | `` | `(ram, 0x59025f, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x590258` | **COPY** | `(ram, 0xbab2c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x59025f` | **MULTIEQUAL** | `(ram, 0xbab278, 1)` | `(ram, 0xbab278, 1), (ram, 0xbab278, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x59025f` | **MULTIEQUAL** | `(ram, 0xbab2c8, 1)` | `(ram, 0xbab2c8, 1), (ram, 0xbab2c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x590263` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x590265` | **CBRANCH** | `` | `(ram, 0x590278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x590273` | **CALL** | `` | `(ram, 0x718600, 8)` | Direct function call |
| 13 | `0x590273` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x590273` | **INDIRECT** | `(ram, 0xbab278, 1)` | `(ram, 0xbab278, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x590273` | **COPY** | `(ram, 0xbab278, 1)` | `(ram, 0xbab278, 1)` | Direct copy/assignment of a value |
| 16 | `0x590273` | **INDIRECT** | `(ram, 0xbab2c8, 1)` | `(ram, 0xbab2c8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x590273` | **COPY** | `(ram, 0xbab2c8, 1)` | `(ram, 0xbab2c8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x590278` | **COPY** | `(ram, 0xbab278, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x59027f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x59027f` | **COPY** | `(ram, 0xbab278, 1)` | `(ram, 0xbab278, 1)` | Direct copy/assignment of a value |
| 21 | `0x59027f` | **COPY** | `(ram, 0xbab2c8, 1)` | `(ram, 0xbab2c8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |