# P-code Listing: `FUN_00710cc0`

> **Function:** `FUN_00710cc0` | **Entry:** `0x710cc0` | **Total ops:** 47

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
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710cc9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc4b954, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 1 | `0x710cd8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xfff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| 2 | `0x710cd8` | **CBRANCH** | `` | `(ram, 0x710ce8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x710cde` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (ram, 0xc4b950, 4)` | Integer addition |
| | | | | | |
| 4 | `0x710ce6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 5 | `0x710ce6` | **CBRANCH** | `` | `(ram, 0x710d4c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x710ce8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b954, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x710cea` | **CBRANCH** | `` | `(ram, 0x710d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x710cec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x710cee` | **CBRANCH** | `` | `(ram, 0x710d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x710cf9` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x710cf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x710cf9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x710cf9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x710cf9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x710cf9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x710cf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x710cfc` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 18 | `0x710cfc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x710cfc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x710cfc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x710d11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000061, 4), (ram, 0xc4b9...` | Direct function call |
| 22 | `0x710d11` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x710d11` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x710d11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x710d11` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x710d19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x710d1b` | **CBRANCH** | `` | `(ram, 0x710d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x710d2b` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000005d,...` | Direct function call |
| 29 | `0x710d2b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x710d2b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x710d2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x710d2b` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x710d33` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 34 | `0x710d33` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x710d33` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x710d33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x710d38` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x710d38` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x710d42` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x710d4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x710d4c` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 42 | `0x710d4c` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x710d4c` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 44 | `0x710d4c` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x710d4c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 46 | `0x710d4c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |