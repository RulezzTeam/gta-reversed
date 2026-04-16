# P-code Listing: `FUN_0069d9c0`

> **Function:** `FUN_0069d9c0` | **Entry:** `0x69d9c0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069bbf0` | `0x69bbf0` | — | [method.md](../FUN_0069bbf0_0x69bbf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb744bc` | `DAT_00b744bc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744bc/code.c) | [references.md](../../data/globals/DAT_00b744bc/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69d9c3` | **CALL** | `` | `(ram, 0x69bbf0, 8)` | Direct function call |
| 1 | `0x69d9c3` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x69d9c3` | **COPY** | `(unique, 0x10000027, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69d9c8` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x69d9c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x69d9cf` | **CBRANCH** | `` | `(ram, 0x69d9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x69d9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb744bc, 4)` | Load value from memory address |
| 7 | `0x69d9d8` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x69d9dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x69d9dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744bc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x69d9df` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 11 | `0x69d9e2` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 12 | `0x69d9e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x69d9e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x69d9e5` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 15 | `0x69d9e5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x69d9e7` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 17 | `0x69d9ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0xc, 1)` | Store value to memory address |
| 18 | `0x69d9ea` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x69d9ec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x69d9ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x69d9f0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 22 | `0x69d9f0` | **CBRANCH** | `` | `(ram, 0x69d9f5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x69d9f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 24 | `0x69d9f2` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69d9f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x69d9f7` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x69d9f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x69d9f8` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |