# P-code Listing: `FUN_014aa59c`

> **Function:** `FUN_014aa59c` | **Entry:** `0x14aa59c` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014ab72c` | `0x14ab72c` | — | [method.md](../FUN_014ab72c_0x14ab72c/method.md) | No |
| `FUN_014aa7dc` | `0x14aa7dc` | — | [method.md](../FUN_014aa7dc_0x14aa7dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa5aa` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x14aa5aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14aa5aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14aa5b1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4 | `0x14aa5b5` | **CALL** | `` | `(ram, 0x14ab72c, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 5 | `0x14aa5c0` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x14aa5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x14aa5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14aa5c7` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x14aa5c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x14aa5c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14aa5ca` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 12 | `0x14aa5d1` | **CALL** | `` | `(ram, 0x14aa7dc, 8), (register, 0x4, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 13 | `0x14aa5d9` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x14aa5d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x14aa5d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14aa5dc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 17 | `0x14aa5e2` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x14aa5e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x14aa5e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14aa5eb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x14aa5ed` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14aa5f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |