# P-code Listing: `FUN_005b1460`

> **Function:** `FUN_005b1460` | **Entry:** `0x5b1460` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050bd20` | `0x50bd20` | — | [method.md](../FUN_0050bd20_0x50bd20/method.md) | No |
| `FUN_0050cae0` | `0x50cae0` | — | [method.md](../FUN_0050cae0_0x50cae0/method.md) | No |
| `FUN_0050c140` | `0x50c140` | — | [method.md](../FUN_0050c140_0x50c140/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_005dcf30` | `0x5dcf30` | — | [method.md](../FUN_005dcf30_0x5dcf30/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4006, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5b1467` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b1471` | **CBRANCH** | `` | `(ram, 0x5b14c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5b147d` | **CALL** | `` | `(ram, 0x50bd20, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 4 | `0x5b147d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b147d` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b147d` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b147d` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xbc4034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5b1489` | **CALL** | `` | `(ram, 0x50cae0, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x5b1489` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b1489` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b1489` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5b1493` | **CALL** | `` | `(ram, 0x50c140, 8)` | Direct function call |
| 13 | `0x5b1493` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b1493` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b1493` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5b14a0` | **CALL** | `` | `(ram, 0x588be0, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 17 | `0x5b14a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b14a0` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b14a0` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5b14ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5b14af` | **CBRANCH** | `` | `(ram, 0x5b14bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5b14b1` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5b14b5` | **CALL** | `` | `(ram, 0x5dcf30, 8), (register, 0x0, 4)` | Direct function call |
| 24 | `0x5b14b5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b14b5` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b14b5` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5b14bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x5b14bb` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 29 | `0x5b14bb` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5b14bb` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5b14c2` | **CALL** | `` | `(ram, 0x5dcf30, 8), (unique, 0x10000058, 4)` | Direct function call |
| 32 | `0x5b14c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b14c2` | **INDIRECT** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b14c2` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b14c2` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x5b14c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x5b14c8` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 38 | `0x5b14c8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b14c8` | **COPY** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4)` | Direct copy/assignment of a value |
| 40 | `0x5b14c8` | **MULTIEQUAL** | `(ram, 0xbc3fe0, 4)` | `(ram, 0xbc3fe0, 4), (ram, 0xbc3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b14c8` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| 42 | `0x5b14c8` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |