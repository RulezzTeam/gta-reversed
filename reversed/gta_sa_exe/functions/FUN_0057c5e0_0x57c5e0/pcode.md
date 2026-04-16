# P-code Listing: `FUN_0057c5e0`

> **Function:** `FUN_0057c5e0` | **Entry:** `0x57c5e0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053d690` | `0x53d690` | — | [method.md](../FUN_0053d690_0x53d690/method.md) | No |
| `FUN_00746870` | `0x746870` | — | [method.md](../FUN_00746870_0x746870/method.md) | No |
| `FUN_00541dd0` | `0x541dd0` | — | [method.md](../FUN_00541dd0_0x541dd0/method.md) | No |
| `FUN_00579330` | `0x579330` | — | [method.md](../FUN_00579330_0x579330/method.md) | No |
| `thunk_FUN_00719840` | `0x71a210` | — | [method.md](../thunk_FUN_00719840_0x71a210/method.md) | No |
| `FUN_0053d840` | `0x53d840` | — | [method.md](../FUN_0053d840_0x53d840/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00619b60` | `0x619b60` | — | [method.md](../FUN_00619b60_0x619b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c5f1` | **CALL** | `` | `(ram, 0x53d690, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1 | `0x57c5f1` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57c5f1` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57c5f1` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x57c5fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x57c600` | **CBRANCH** | `` | `(ram, 0x57c654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x57c602` | **CALL** | `` | `(ram, 0x746870, 8)` | Direct function call |
| 7 | `0x57c602` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x57c602` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x57c602` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x57c607` | **CALL** | `` | `(ram, 0x541dd0, 8)` | Direct function call |
| 11 | `0x57c607` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x57c607` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57c607` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x57c617` | **CALL** | `` | `(ram, 0x579330, 8), (unique, 0x10000087, 4), (const, 0x1,...` | Direct function call |
| 15 | `0x57c617` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57c617` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57c617` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57c617` | **COPY** | `(unique, 0x10000087, 4)` | `(const, 0x86566c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x57c61c` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 20 | `0x57c61c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57c61c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57c61c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x57c621` | **CALL** | `` | `(ram, 0x53d840, 8)` | Direct function call |
| 24 | `0x57c621` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57c621` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57c621` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x57c628` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 28 | `0x57c628` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57c628` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57c628` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x57c630` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733a8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x57c638` | **CBRANCH** | `` | `(ram, 0x57c654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x57c63a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73138, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x57c642` | **CBRANCH** | `` | `(ram, 0x57c654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x57c648` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 36 | `0x57c648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 37 | `0x57c648` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57c648` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57c648` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57c648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x57c64c` | **CALL** | `` | `(ram, 0x619b60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 42 | `0x57c64c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57c64c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57c64c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x57c654` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x57c654` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x57c654` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4), (ram, 0xc17050, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x57c655` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x57c655` | **COPY** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2)` | Direct copy/assignment of a value |
| 50 | `0x57c655` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 51 | `0x57c655` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |