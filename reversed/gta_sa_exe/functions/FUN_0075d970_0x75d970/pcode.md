# P-code Listing: `FUN_0075d970`

> **Function:** `FUN_0075d970` | **Entry:** `0x75d970` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00758b80` | `0x758b80` | — | [method.md](../FUN_00758b80_0x758b80/method.md) | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75d976` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x75d978` | **CBRANCH** | `` | `(ram, 0x75d9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x75d97a` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x75d97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x75d97a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x75d97d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x75d97f` | **CBRANCH** | `` | `(ram, 0x75d992, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x75d982` | **CALL** | `` | `(ram, 0x758b80, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x75d982` | **INDIRECT** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x75d982` | **INDIRECT** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x75d98a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d6378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x75d991` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x75d991` | **COPY** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4)` | Direct copy/assignment of a value |
| 13 | `0x75d991` | **COPY** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x75d992` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x75d992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x75d997` | **CBRANCH** | `` | `(ram, 0x75d9a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75d997` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| 18 | `0x75d997` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0x8d638c, 4)` | Direct copy/assignment of a value |
| 19 | `0x75d997` | **CAST** | `(unique, 0x10000046, 4)` | `(ram, 0x8d6388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x75d9a6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x75d530, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x75d9ab` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x75d9ab` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x75d9ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x75d9ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x75d9af` | **CALLIND** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x75d9af` | **INDIRECT** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x75d9af` | **INDIRECT** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x75d9af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x75d9b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x75d9b8` | **CBRANCH** | `` | `(ram, 0x75d9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x75d9bb` | **CALL** | `` | `(ram, 0x758b80, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x75d9bb` | **INDIRECT** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x75d9bb` | **INDIRECT** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x75d9c3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x75d9c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x75d9c7` | **COPY** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4)` | Direct copy/assignment of a value |
| 37 | `0x75d9c7` | **COPY** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x75d9c8` | **MULTIEQUAL** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4), (ram, 0x8d6388, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x75d9c8` | **MULTIEQUAL** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4), (ram, 0x8d638c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x75d9c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x75d9cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x75d9cc` | **COPY** | `(ram, 0x8d6388, 4)` | `(ram, 0x8d6388, 4)` | Direct copy/assignment of a value |
| 43 | `0x75d9cc` | **COPY** | `(ram, 0x8d638c, 4)` | `(ram, 0x8d638c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |