# P-code Listing: `thunk_FUN_01563ab0`

> **Function:** `thunk_FUN_01563ab0` | **Entry:** `0x4084b0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f4f0` | `0x72f4f0` | — | [method.md](../FUN_0072f4f0_0x72f4f0/method.md) | No |
| `FUN_005322d0` | `0x5322d0` | — | [method.md](../FUN_005322d0_0x5322d0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563ab7` | **CALL** | `` | `(ram, 0x72f4f0, 8), (ram, 0x8e4cac, 4)` | Direct function call |
| 1 | `0x1563ab7` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1563ab7` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1563ab7` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1563ab7` | **COPY** | `(unique, 0x1000002b, 4)` | `(ram, 0x8e48d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1563ac5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e48d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1563ac7` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1563ad3` | **CBRANCH** | `` | `(ram, 0x1563ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1563ad5` | **CALL** | `` | `(ram, 0x5322d0, 8)` | Direct function call |
| 9 | `0x1563ad5` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1563ad5` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1563ad5` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1563adb` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x1000002b, 4)` | Direct function call |
| 13 | `0x1563adb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 14 | `0x1563adb` | **INDIRECT** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1563adb` | **COPY** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4)` | Direct copy/assignment of a value |
| 16 | `0x1563adb` | **INDIRECT** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1563adb` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 18 | `0x1563adb` | **INDIRECT** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1563adb` | **COPY** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1563ae4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x1563ae4` | **COPY** | `(ram, 0x8e48d0, 4)` | `(ram, 0x8e48d0, 4)` | Direct copy/assignment of a value |
| 22 | `0x1563ae4` | **COPY** | `(ram, 0x8e4ca8, 4)` | `(ram, 0x8e4ca8, 4)` | Direct copy/assignment of a value |
| 23 | `0x1563ae4` | **COPY** | `(ram, 0x8e4cac, 4)` | `(ram, 0x8e4cac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |