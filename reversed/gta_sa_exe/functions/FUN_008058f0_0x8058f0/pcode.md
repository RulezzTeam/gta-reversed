# P-code Listing: `FUN_008058f0`

> **Function:** `FUN_008058f0` | **Entry:** `0x8058f0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8058fd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 1 | `0x805905` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x805908` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a6b8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3 | `0x80590c` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x805911` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc9a6b4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 5 | `0x805911` | **CBRANCH** | `` | `(ram, 0x805944, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x805913` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x805920` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x805928` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 9 | `0x805928` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x805928` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x805928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x80592d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x805936` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 14 | `0x805936` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x805936` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x805936` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x805936` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x80593e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x805943` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x805943` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 21 | `0x805943` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x805944` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x805949` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x805949` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 25 | `0x805949` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |