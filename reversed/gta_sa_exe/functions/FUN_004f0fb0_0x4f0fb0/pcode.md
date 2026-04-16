# P-code Listing: `FUN_004f0fb0`

> **Function:** `FUN_004f0fb0` | **Entry:** `0x4f0fb0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004eeaa0` | `0x4eeaa0` | — | [method.md](../FUN_004eeaa0_0x4eeaa0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0fb4` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4f0fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f0fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f0fb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4f0fbb` | **CBRANCH** | `` | `(ram, 0x4f0fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f0fbd` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 6 | `0x4f0fbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4f0fbd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x4f0fbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4f0fbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f0fc1` | **CBRANCH** | `` | `(ram, 0x4f0fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f0fd2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4eeaa0, 8), (unique, 0x17200, 4), (const, 0xc2c80...` | Direct function call |
| 12 | `0x4f0fd2` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4f0fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4f0fd9` | **CBRANCH** | `` | `(ram, 0x4f0fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f0fdb` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x4f0fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4f0fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f0fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x4f0fe1` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 20 | `0x4f0fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4f0fe1` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x4f0fe1` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4f0fe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4f0fe4` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x4f0fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4f0fe4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4f0fe4` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4), (ram, 0xb5f898, 4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4f0fe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f0fe7` | **CBRANCH** | `` | `(ram, 0x4f0fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4f0fe9` | **INT_ADD** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x4f0fef` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x4f0fef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4f0fef` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4f0fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f0ff2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4f0ff4` | **CBRANCH** | `` | `(ram, 0x4f0ffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4f0ff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x4f0ff9` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x4f0ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4f0ff9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x4f0ff9` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f0ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f0ffc` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x4f0ffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4f0ffc` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4f0ffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f0fff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x4f1001` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x4f1001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x4f1001` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f1001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4f1004` | **CBRANCH** | `` | `(ram, 0x4f100c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4f1006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x4f1009` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 55 | `0x4f1009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4f1009` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x4f1009` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f1009` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f100c` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 60 | `0x4f100c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x4f100c` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f100c` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4f100c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4f100f` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 65 | `0x4f100f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x4f100f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f100f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4f1014` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x4f1014` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |