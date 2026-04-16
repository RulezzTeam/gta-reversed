# P-code Listing: `FUN_0062fd00`

> **Function:** `FUN_0062fd00` | **Entry:** `0x62fd00` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62fd05` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x62fd05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x62fd05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x62fd08` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x62fd0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x62fd0c` | **CBRANCH** | `` | `(ram, 0x62fd17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x62fd0f` | **CALL** | `` | `(ram, 0x423fc0, 8), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x62fd0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x62fd17` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x62fd19` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 10 | `0x62fd19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x62fd19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x62fd19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x62fd1f` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 14 | `0x62fd1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x62fd1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x62fd1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x62fd25` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 18 | `0x62fd25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| 19 | `0x62fd25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x62fd25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x62fd32` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 22 | `0x62fd38` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 23 | `0x62fd38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 24 | `0x62fd38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x62fd38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x62fd3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x62fd3f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |