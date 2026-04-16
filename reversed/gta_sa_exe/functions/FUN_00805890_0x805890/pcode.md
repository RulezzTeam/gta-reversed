# P-code Listing: `FUN_00805890`

> **Function:** `FUN_00805890` | **Entry:** `0x805890` | **Total ops:** 25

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
| 0 | `0x80589d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 1 | `0x8058a5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x8058a8` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc9a6b4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x8058aa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xc9a6b8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x8058b1` | **CBRANCH** | `` | `(ram, 0x8058e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 5 | `0x8058b1` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x8058b3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x8058c0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x8058c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 9 | `0x8058c8` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x8058c8` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8058c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x8058cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x8058d6` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 14 | `0x8058d6` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8058d6` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x8058d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x8058d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x8058de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x8058e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8058e0` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(unique, 0x1000002b, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x8058e0` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x8058e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x8058e3` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 24 | `0x8058e3` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |