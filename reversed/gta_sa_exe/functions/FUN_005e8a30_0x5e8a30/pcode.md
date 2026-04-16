# P-code Listing: `FUN_005e8a30`

> **Function:** `FUN_005e8a30` | **Entry:** `0x5e8a30` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00533310` | `0x533310` | — | [method.md](../FUN_00533310_0x533310/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5e8a40` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x5e8a49` | **INT_SDIV** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Signed integer division |
| | | | | | |
| 3 | `0x5e8a51` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000033, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x5e8a53` | **CBRANCH** | `` | `(ram, 0x5e8a63, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e8a55` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5e8a55` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5e8a58` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000033, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 8 | `0x5e8a58` | **CBRANCH** | `` | `(ram, 0x5e8a63, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5e8a5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5e8a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5e8a5d` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000033, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x5e8a5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x5e8a5d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 14 | `0x5e8a5d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5e8a61` | **CBRANCH** | `` | `(ram, 0x5e8a68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5e8a64` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5e8a67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x5e8a67` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5e8a68` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 20 | `0x5e8a68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5e8a68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5e8a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000023, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5e8a6e` | **INT_AND** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x5e8a71` | **CBRANCH** | `` | `(ram, 0x5e8a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5e8a73` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 26 | `0x5e8a73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x5e8a73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e8a79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5e8a7b` | **CBRANCH** | `` | `(ram, 0x5e8a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5e8a83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x533310, 8)` | Direct function call |
| 31 | `0x5e8a83` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 32 | `0x5e8a83` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5e8a83` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5e8a88` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 35 | `0x5e8a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x5e8a88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5e8a8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5e8a90` | **CBRANCH** | `` | `(ram, 0x5e8aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5e8a94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 40 | `0x5e8a94` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5e8a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x5e8a9e` | **CBRANCH** | `` | `(ram, 0x5e8aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5e8aa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5e8aa4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x5e8aa4` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5e8aa5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5e8aa6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5e8aac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x5e8aac` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |