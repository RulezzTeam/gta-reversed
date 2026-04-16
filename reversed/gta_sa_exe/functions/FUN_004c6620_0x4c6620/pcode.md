# P-code Listing: `FUN_004c6620`

> **Function:** `FUN_004c6620` | **Entry:** `0x4c6620` | **Total ops:** 17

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
| 0 | `0x4c662b` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c662b` | **INT_MULT** | `(unique, 0x10000015, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x4c662b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000015, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4c6631` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x4c6637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x4c663b` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x4c663b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4c663b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x4c663b` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c663b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c6642` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 11 | `0x4c6642` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c6642` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c6642` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000d, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4c6649` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4c664c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x4c664c` | **COPY** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |