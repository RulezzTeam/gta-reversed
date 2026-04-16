# P-code Listing: `FUN_006273e8`

> **Function:** `FUN_006273e8` | **Entry:** `0x6273e8` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| char | char | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6273ea` | **CBRANCH** | `` | `(ram, 0x6275bb, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6273ea` | **BOOL_NEGATE** | `(unique, 0x100000b9, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x6273f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 3 | `0x6273f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x6273f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6273f7` | **CBRANCH** | `` | `(ram, 0x6275bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6273fd` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x14, 4), (const, 0x598, 4)` | Integer addition |
| 7 | `0x6273fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6273fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 9 | `0x6273fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x627403` | **CBRANCH** | `` | `(ram, 0x62748b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x62740b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x62740b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x627410` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x627410` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x627410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x627428` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 17 | `0x627428` | **CBRANCH** | `` | `(ram, 0x627459, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x62742c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5effe0, 8), (const, 0x2b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 19 | `0x62742c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x627431` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x627434` | **CBRANCH** | `` | `(ram, 0x6275bb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x62744f` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x2c, 4), (const, 0xdac, 4), ...` | Direct function call |
| 23 | `0x62744f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x627454` | **BRANCH** | `` | `(ram, 0x6275bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x62745e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5effe0, 8), (const, 0xc7, 4), (const, 0x0, 4), (c...` | Direct function call |
| 26 | `0x62745e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x627463` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x627466` | **CBRANCH** | `` | `(ram, 0x6275bb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x627481` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x2c, 4), (const, 0xdac, 4), ...` | Direct function call |
| 30 | `0x627481` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x627486` | **BRANCH** | `` | `(ram, 0x6275bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x62748c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8)` | Direct function call |
| 33 | `0x62748c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x627494` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x627496` | **CBRANCH** | `` | `(ram, 0x6275bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6274ad` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x2b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 37 | `0x6274ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6274b2` | **BRANCH** | `` | `(ram, 0x6275bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x6275c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6275cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x6275cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |