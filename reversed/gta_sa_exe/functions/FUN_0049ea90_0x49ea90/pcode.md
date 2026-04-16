# P-code Listing: `FUN_0049ea90`

> **Function:** `FUN_0049ea90` | **Entry:** `0x49ea90` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a98e0` | `0x4a98e0` | — | [method.md](../FUN_004a98e0_0x4a98e0/method.md) | No |
| `FUN_005c2420` | `0x5c2420` | — | [method.md](../FUN_005c2420_0x5c2420/method.md) | No |
| `FUN_004a93e0` | `0x4a93e0` | — | [method.md](../FUN_004a93e0_0x4a93e0/method.md) | No |
| `FUN_0049e660` | `0x49e660` | — | [method.md](../FUN_0049e660_0x49e660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ea98` | **CALL** | `` | `(ram, 0x4a98e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x49eaa7` | **CALL** | `` | `(ram, 0x5c2420, 8), (unique, 0x10000034, 4)` | Direct function call |
| 2 | `0x49eaa7` | **COPY** | `(unique, 0x10000034, 4)` | `(const, 0x85a6d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x49eabb` | **CALL** | `` | `(ram, 0x4a93e0, 8), (unique, 0x1000003c, 4), (unique, 0x1...` | Direct function call |
| 4 | `0x49eabb` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc812f0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x49eabb` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xc813e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x49eac2` | **CALL** | `` | `(ram, 0x49e660, 8)` | Direct function call |
| | | | | | |
| 7 | `0x49eac7` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 8 | `0x49eac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x49eac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x49eace` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x49ead1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |