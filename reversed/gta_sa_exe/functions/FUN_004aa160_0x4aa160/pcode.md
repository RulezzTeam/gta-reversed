# P-code Listing: `FUN_004aa160`

> **Function:** `FUN_004aa160` | **Entry:** `0x4aa160` | **Total ops:** 27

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa164` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 1 | `0x4aa164` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4aa164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4aa167` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4aa16b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 5 | `0x4aa16b` | **CBRANCH** | `` | `(ram, 0x4aa19f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4aa180` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x4aa180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4aa180` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4aa180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4aa183` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x4aa183` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x4aa183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x4aa183` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4aa18a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x4aa191` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x4aa191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4aa191` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 18 | `0x4aa191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4aa194` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 20 | `0x4aa194` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4aa194` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4aa194` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4aa198` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x4aa19b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 25 | `0x4aa19b` | **CBRANCH** | `` | `(ram, 0x4aa180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4aa1a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |