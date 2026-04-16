# P-code Listing: `FUN_005e4500`

> **Function:** `FUN_005e4500` | **Entry:** `0x5e4500` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00698ef0` | `0x698ef0` | — | [method.md](../FUN_00698ef0_0x698ef0/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |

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
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e4505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5e450b` | **CBRANCH** | `` | `(ram, 0x5e4512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5e450d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5e4510` | **CBRANCH** | `` | `(ram, 0x5e456d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5e4512` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x788, 4)` | Integer addition |
| 5 | `0x5e4512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5e4512` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e4518` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5e451a` | **CBRANCH** | `` | `(ram, 0x5e452c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5e451d` | **CALL** | `` | `(ram, 0x698ef0, 8)` | Direct function call |
| 10 | `0x5e451d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5e4522` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x788, 4)` | Integer addition |
| 12 | `0x5e4522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5e4522` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5e4522` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5e452c` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 16 | `0x5e452c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5e452c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5e452c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e4532` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5e4532` | **INT_AND** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x5e4535` | **CBRANCH** | `` | `(ram, 0x5e456d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5e453e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5e4542` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x5e454b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5e454b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5e454e` | **INT_SDIV** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Signed integer division |
| | | | | | |
| 27 | `0x5e4558` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003a, 4)` | Integer addition |
| 28 | `0x5e4558` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x5e4558` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5e4558` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e455c` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000003a, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x5e455f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 33 | `0x5e4564` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x2, 4), (register, 0x0, 4)` | Direct function call |
| 34 | `0x5e4564` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5e456d` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 36 | `0x5e456d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 37 | `0x5e456d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e456d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5e456d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e4575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x5e4575` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |