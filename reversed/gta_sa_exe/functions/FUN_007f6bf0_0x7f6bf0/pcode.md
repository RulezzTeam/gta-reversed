# P-code Listing: `FUN_007f6bf0`

> **Function:** `FUN_007f6bf0` | **Entry:** `0x7f6bf0` | **Total ops:** 77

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
| uint | uint | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6bfe` | **INT_NEGATE** | `(register, 0x18, 4)` | `(ram, 0xc9bef8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 1 | `0x7f6c05` | **COPY** | `(ram, 0x8e242c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f6c0b` | **COPY** | `(ram, 0x8e2430, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f6c11` | **COPY** | `(ram, 0x8e2434, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f6c17` | **COPY** | `(ram, 0x8e2438, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f6c1d` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x7f6c1f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f6c23` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7f6c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x7f6c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x7f6c42` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x7f6c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7f6c42` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 21 | `0x7f6c42` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f6c42` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f6c42` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f6c42` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f6c42` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f6c42` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f6c42` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f6c42` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f6c42` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f6c42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f6c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7f6c45` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x7f6c4b` | **CBRANCH** | `` | `(ram, 0x7f6c52, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7f6c4d` | **COPY** | `(ram, 0x8e242c, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7f6c52` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x7f6c52` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7f6c5a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x11, 4)` | Unsigned integer less-than (<) |
| 38 | `0x7f6c5a` | **CBRANCH** | `` | `(ram, 0x7f6c23, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7f6c61` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x7f6c6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7f6c80` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 42 | `0x7f6c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7f6c80` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 44 | `0x7f6c80` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f6c80` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f6c80` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f6c80` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f6c80` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f6c80` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f6c80` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f6c80` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f6c80` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f6c80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000071, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f6c80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f6c80` | **COPY** | `(unique, 0x10000071, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 56 | `0x7f6c80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7f6c85` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x7f6c87` | **CBRANCH** | `` | `(ram, 0x7f6ca2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f6c87` | **COPY** | `(unique, 0x10000065, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7f6c93` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x7f6c9b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8e242c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 62 | `0x7f6c9b` | **CBRANCH** | `` | `(ram, 0x7f6ca2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7f6c9b` | **COPY** | `(unique, 0x10000069, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7f6c9d` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7f6ca2` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f6ca2` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x7f6ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x7f6ca3` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 69 | `0x7f6ca3` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 70 | `0x7f6ca3` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 71 | `0x7f6ca3` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f6ca3` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f6ca3` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 74 | `0x7f6ca3` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f6ca3` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 76 | `0x7f6ca3` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |