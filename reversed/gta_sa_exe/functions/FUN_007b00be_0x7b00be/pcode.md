# P-code Listing: `FUN_007b00be`

> **Function:** `FUN_007b00be` | **Entry:** `0x7b00be` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0078937f` | `0x78937f` | — | [method.md](../FUN_0078937f_0x78937f/method.md) | No |
| `FUN_007ae2d1` | `0x7ae2d1` | — | [method.md](../FUN_007ae2d1_0x7ae2d1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b00c5` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 1 | `0x7b00c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 2 | `0x7b00c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b00cb` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 4 | `0x7b00cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7b00d1` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 6 | `0x7b00d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 7 | `0x7b00d1` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7b00d2` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 9 | `0x7b00d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 10 | `0x7b00d2` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b00d3` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 12 | `0x7b00d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 13 | `0x7b00d3` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b00d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| | | | | | |
| 15 | `0x7b00d5` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 16 | `0x7b00d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7b00d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7b00dc` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 19 | `0x7b00dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7b00dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7b00e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78937f, 8)` | Direct function call |
| | | | | | |
| 22 | `0x7b00e8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x7b00ea` | **CBRANCH** | `` | `(ram, 0x7b00f9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7b00ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ae2d1, 8)` | Direct function call |
| | | | | | |
| 25 | `0x7b00f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x7b00f5` | **CBRANCH** | `` | `(ram, 0x7b00f9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7b00f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7b00f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7b00fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |