# P-code Listing: `FUN_005ebcb0`

> **Function:** `FUN_005ebcb0` | **Entry:** `0x5ebcb0` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005eb640` | `0x5eb640` | — | [method.md](../FUN_005eb640_0x5eb640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebcba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5ebcbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5ebcc1` | **CBRANCH** | `` | `(ram, 0x5ebcca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5ebcc4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5ebcc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 5 | `0x5ebcca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5ebcd1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x5ebcd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5ebcd8` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5ebcda` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 10 | `0x5ebce1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 11 | `0x5ebce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5ebce8` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5ebcea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5ebcf1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 15 | `0x5ebcf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5ebcf8` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5ebcfa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5ebd01` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 19 | `0x5ebd06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5ebd08` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5ebd0a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5ebd11` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5ebd16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x5ebd18` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5ebd1a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5ebd21` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 27 | `0x5ebd26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5ebd28` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5ebd2a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5ebd31` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5ebd36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5ebd38` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5ebd3a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 34 | `0x5ebd44` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 35 | `0x5ebd49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x5ebd4b` | **CBRANCH** | `` | `(ram, 0x5ebcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5ebd51` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5ebd5b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb640, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 39 | `0x5ebd60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5ebd63` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5ebd67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |