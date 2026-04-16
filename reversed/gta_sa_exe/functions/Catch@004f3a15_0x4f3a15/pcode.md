# P-code Listing: `Catch@004f3a15`

> **Function:** `Catch@004f3a15` | **Entry:** `0x4f3a15` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3a15` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4f3a15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3a15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f3a18` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 4 | `0x4f3a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x4f3a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f3a1b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x4f3a1c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 8 | `0x4f3a1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (register, 0x...` | Store value to memory address |
| 9 | `0x4f3a1c` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f3a20` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 11 | `0x4f3a20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 12 | `0x4f3a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f3a24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x4f3a29` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x4f3a29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x4f3a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4f3a2f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4f3a35, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4f3a34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |