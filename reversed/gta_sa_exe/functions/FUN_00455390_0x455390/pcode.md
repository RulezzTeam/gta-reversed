# P-code Listing: `FUN_00455390`

> **Function:** `FUN_00455390` | **Entry:** `0x455390` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45539f` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xd, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1 | `0x45539f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4553ae` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xf1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 3 | `0x4553ae` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4553b8` | **CALL** | `(unique, 0x100000c7, 10)` | `(ram, 0x558e40, 8), (const, 0xf2, 4)` | Direct function call |
| 5 | `0x4553b8` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4553b8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4553bd` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 8 | `0x4553bd` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 9 | `0x4553c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 10 | `0x4553ce` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xe9, 4), (unique, 0xa900, 4)` | Direct function call |
| 11 | `0x4553ce` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4553d9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7ce50, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 13 | `0x4553e7` | **CALL** | `(unique, 0x100000d1, 10)` | `(ram, 0x558e40, 8), (const, 0xf1, 4)` | Direct function call |
| 14 | `0x4553e7` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(register, 0x4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4553e7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4553ec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 17 | `0x4553f5` | **CALL** | `(unique, 0x100000db, 10)` | `(ram, 0x558e40, 8), (const, 0xf2, 4)` | Direct function call |
| 18 | `0x4553f5` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4553f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4553f5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4553fa` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| 22 | `0x4553fa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 23 | `0x455406` | **CBRANCH** | `` | `(ram, 0x45542f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x455416` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x100000c3, 4), (const, 0xff...` | Direct function call |
| 25 | `0x455416` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x455416` | **COPY** | `(unique, 0x100000c3, 4)` | `(const, 0x859b2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x455423` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7ce50, 4), (const, 0x186a0, 4)` | Integer addition |
| | | | | | |
| 28 | `0x455428` | **COPY** | `(ram, 0xb7ce50, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x45542e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x45542e` | **COPY** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x455434` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xf2, 4)` | Direct function call |
| 32 | `0x455434` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x45543c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 34 | `0x45543c` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x45544c` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xf1, 4), (const, 0x1388, 4),...` | Direct function call |
| 36 | `0x45544c` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x455454` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x455454` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x45545f` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x100000bf, 4), (register, 0...` | Direct function call |
| 40 | `0x45545f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45545f` | **COPY** | `(unique, 0x100000bf, 4)` | `(const, 0x859b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x455468` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x455468` | **COPY** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |