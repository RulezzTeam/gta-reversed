# P-code Listing: `FUN_007ed270`

> **Function:** `FUN_007ed270` | **Entry:** `0x7ed270` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecb30` | `0x7ecb30` | — | [method.md](../FUN_007ecb30_0x7ecb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed270` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7ed27b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7ed283` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7ed28b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x10, 4), (const, 0x10000, 4)` | Integer addition |
| | | | | | |
| 4 | `0x7ed291` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7ed297` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x1000001d, 4), (const, 0xe, 4)` | Left bit shift |
| 6 | `0x7ed297` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(unique, 0x6800, 4), (const, 0x3ff00, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x7ed29f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x7ed2a2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x7ed2a8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7ed2ae` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x7ed2b9` | **CALL** | `` | `(ram, 0x7ecb30, 8), (stack, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| 12 | `0x7ed2b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7ed2b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7ed2b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7ed2c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |