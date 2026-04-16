# P-code Listing: `FUN_00f47cf0`

> **Function:** `FUN_00f47cf0` | **Entry:** `0xf47cf0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `0xe3cc60` | — | [method.md](../FUN_00e3cc60_0xe3cc60/method.md) | No |
| `FUN_00e3cc80` | `0xe3cc80` | — | [method.md](../FUN_00e3cc80_0xe3cc80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf47cf0` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0xf47cf0` | **CBRANCH** | `` | `(ram, 0xf47d88, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2 | `0xf47cf0` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 3 | `0xf47cf0` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xf47cf6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0xf47cf6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0xf47d0f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xf47d21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3cc60, 8)` | Direct function call |
| 8 | `0xf47d21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xf47d35` | **CALL** | `` | `(ram, 0xe3cc60, 8)` | Direct function call |
| 10 | `0xf47d35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xf47d3a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000071, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0xf47d3a` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xf47d45` | **CBRANCH** | `` | `(ram, 0xf47d43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 14 | `0xf47d45` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 15 | `0xf47d45` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xf47d62` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf47d67, 4)` | Direct copy/assignment of a value |
| 17 | `0xf47d62` | **CALL** | `` | `(ram, 0xe3cc80, 8)` | Direct function call |
| 18 | `0xf47d62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xf47d6c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xf47d82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0xf47d88` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0xf47d88` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0xf47da1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0xf47db3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3cc60, 8)` | Direct function call |
| 25 | `0xf47db3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0xf47dc7` | **CALL** | `` | `(ram, 0xe3cc60, 8)` | Direct function call |
| 27 | `0xf47dc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xf47dcc` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000075, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 29 | `0xf47dcc` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0xf47dd7` | **CBRANCH** | `` | `(ram, 0xf47dd5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 31 | `0xf47dd7` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| 32 | `0xf47dd7` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0xf47df4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf47df9, 4)` | Direct copy/assignment of a value |
| 34 | `0xf47df4` | **CALL** | `` | `(ram, 0xe3cc80, 8)` | Direct function call |
| 35 | `0xf47df4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0xf47dfe` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0xf47e14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |