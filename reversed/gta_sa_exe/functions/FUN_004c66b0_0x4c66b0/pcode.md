# P-code Listing: `FUN_004c66b0`

> **Function:** `FUN_004c66b0` | **Entry:** `0x4c66b0` | **Total ops:** 19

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c66b9` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb1c960, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x4c66ba` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb1c960, 4), (const, 0x24, 4)` | Integer multiplication |
| 2 | `0x4c66ba` | **PTRADD** | `(unique, 0x10000021, 4)` | `(unique, 0x10000015, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x4c66ba` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xb1c964, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c66ba` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c66c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x4c66ca` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x4c66ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4c66ca` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x4c66ca` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(unique, 0x1000001d, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4c66ca` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c66ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4c66d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 13 | `0x4c66d1` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4c66d1` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c66d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000011, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4c66d8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4c66db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x4c66db` | **COPY** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |