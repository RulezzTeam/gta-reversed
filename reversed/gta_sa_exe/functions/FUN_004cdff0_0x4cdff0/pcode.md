# P-code Listing: `FUN_004cdff0`

> **Function:** `FUN_004cdff0` | **Entry:** `0x4cdff0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00406ab7` | `0x406ab7` | — | [method.md](../FUN_00406ab7_0x406ab7/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cdff3` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4cdff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cdff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cdff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4cdff8` | **CBRANCH** | `` | `(ram, 0x4ce031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4cdffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4cdffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4cdffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4cdfff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4ce002` | **CBRANCH** | `` | `(ram, 0x4ce01a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4ce004` | **LOAD** | `(unique, 0x10000033, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 11 | `0x4ce004` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ce008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 13 | `0x4ce008` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 14 | `0x4ce00c` | **CALL** | `` | `(ram, 0x406ab7, 8)` | Direct function call |
| 15 | `0x4ce00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 16 | `0x4ce01b` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x6600, 4)` | Direct function call |
| 17 | `0x4ce01b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 18 | `0x4ce032` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |