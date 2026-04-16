# P-code Listing: `FUN_0070cf20`

> **Function:** `FUN_0070cf20` | **Entry:** `0x70cf20` | **Total ops:** 47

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
| `thunk_FUN_00403927` | `0x734ea0` | — | [method.md](../thunk_FUN_00403927_0x734ea0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cf27` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc6a158, 4)` | Signed integer less-than (<) |
| 1 | `0x70cf27` | **CBRANCH** | `` | `(ram, 0x70cfad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70cf33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a15c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x70cf35` | **CBRANCH** | `` | `(ram, 0x70cf81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x70cf40` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x70cf40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x70cf40` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x70cf40` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70cf40` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70cf40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70cf40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x70cf4b` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x70cf53` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc6a158, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x70cf62` | **CALL** | `` | `(ram, 0x734ea0, 8), (const, 0x3, 4), (unique, 0x1000006e,...` | Direct function call |
| 14 | `0x70cf62` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70cf62` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70cf62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70cf62` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x70cf62` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x70cf70` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 20 | `0x70cf70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x70cf70` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x70cf70` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70cf70` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70cf70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70cf70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x70cf76` | **COPY** | `(ram, 0xc6a158, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x70cf80` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x70cf80` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 29 | `0x70cf80` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |
| 30 | `0x70cf80` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x70cf84` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x70cf8c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc6a158, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x70cf9b` | **CALL** | `` | `(ram, 0x734ea0, 8), (const, 0x3, 4), (unique, 0x10000072,...` | Direct function call |
| 34 | `0x70cf9b` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70cf9b` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70cf9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70cf9b` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x70cf9b` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x70cfa3` | **COPY** | `(ram, 0xc6a158, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x70cfad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x70cfad` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 42 | `0x70cfad` | **MULTIEQUAL** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (ram, 0xc6a158, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x70cfad` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |
| 44 | `0x70cfad` | **MULTIEQUAL** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (ram, 0xc6a15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x70cfad` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 46 | `0x70cfad` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |