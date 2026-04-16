# P-code Listing: `thunk_FUN_01560ed0`

> **Function:** `thunk_FUN_01560ed0` | **Entry:** `0x43fd50` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552a40` | `0x552a40` | — | [method.md](../FUN_00552a40_0x552a40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1560ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1560ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x1560ede` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x1560ede` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x1560ede` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1560ee1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x1560ee3` | **CBRANCH** | `` | `(ram, 0x1560f2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1560ee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1560ee7` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x1560ef0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1560ef4` | **CALL** | `` | `(ram, 0x552a40, 8), (register, 0x18, 4)` | Direct function call |
| 11 | `0x1560ef4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1560ef4` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1560eff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| 14 | `0x1560eff` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x1560f0a` | **INT_SDIV** | `(unique, 0x10000035, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 16 | `0x1560f14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x1560f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x1560f17` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000035, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x1560f17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x1560f17` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1560f1a` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000035, 4)` | Integer addition |
| 22 | `0x1560f1a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1560f1c` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 24 | `0x1560f1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 25 | `0x1560f1f` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1560f21` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x1560f21` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x1560f25` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000035, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 29 | `0x1560f25` | **CBRANCH** | `` | `(ram, 0x1560f2a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1560f27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x1560f27` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1560f27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1560f2a` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1560f2b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x1560f2b` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |