# P-code Listing: `FUN_007399b9`

> **Function:** `FUN_007399b9` | **Entry:** `0x7399b9` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7399be` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc891c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7399c0` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7399c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x7399c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x7399c0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7399c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7399c0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x7399c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7399c5` | **LOAD** | `(unique, 0x10000067, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 9 | `0x7399c5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7399c7` | **CBRANCH** | `` | `(ram, 0x739a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7399c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7399cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7399cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x7399cd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7399cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7399cd` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7399d1` | **CBRANCH** | `` | `(ram, 0x7399e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7399d9` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x7399d9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7399de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7399de` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7399e4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7399ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7399ef` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000006f, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 25 | `0x7399ef` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7399f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7399f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7399fb` | **INT_SDIV** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Signed integer division |
| | | | | | |
| 29 | `0x739a05` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (unique, 0x10000040, 4)` | Integer addition |
| 30 | `0x739a05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x739a05` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x739a05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x739a09` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000040, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x739a0c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 35 | `0x739a11` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x3, 4), (register, 0x0, 4)` | Direct function call |
| 36 | `0x739a11` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x739a17` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x739a17` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x739a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x739a21` | **CBRANCH** | `` | `(ram, 0x739a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x739a23` | **LOAD** | `(unique, 0x10000077, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x739a23` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x739a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 44 | `0x739a29` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x739a29` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x739a2b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x739a2b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x739a2e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x739a37` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000007b, 4), (const, 0xc89648, 4)` | Signed integer less-than (<) |
| 50 | `0x739a37` | **CBRANCH** | `` | `(ram, 0x7399c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 51 | `0x739a37` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x739a3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x739a3d` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |