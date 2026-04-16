# P-code Listing: `thunk_FUN_0156c6d0`

> **Function:** `thunk_FUN_0156c6d0` | **Entry:** `0x43f180` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| ushort | ushort | — |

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
| 0 | `0x156c6da` | **COPY** | `(ram, 0x96a730, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156c6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156c6e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x156c6e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156c6e5` | **CBRANCH** | `` | `(ram, 0x156c72f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156c6eb` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x156c6ee` | **BRANCH** | `` | `(ram, 0x156c6f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x156c6f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x156c6f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x156c6f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x156c6f5` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x156c6f5` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x156c6f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x156c6f8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x156c6f8` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 15 | `0x156c6f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x156c6f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156c6fc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x156c6fd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffc4, 4)` | Integer addition |
| | | | | | |
| 19 | `0x156c700` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x156c702` | **CBRANCH** | `` | `(ram, 0x156c729, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x156c704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x156c706` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 23 | `0x156c706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x156c708` | **CBRANCH** | `` | `(ram, 0x156c729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156c70c` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x156c70c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x156c70c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156c710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x156c710` | **INT_AND** | `(unique, 0x10000020, 2)` | `(unique, 0x17100, 2), (const, 0x1000, 2)` | Bitwise AND |
| | | | | | |
| 30 | `0x156c713` | **CBRANCH** | `` | `(ram, 0x156c729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x156c715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x156c717` | **CBRANCH** | `` | `(ram, 0x156c720, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x156c719` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x4000, 2)` | Bitwise OR |
| | | | | | |
| 34 | `0x156c71e` | **BRANCH** | `` | `(ram, 0x156c725, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x156c720` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xbfff, 2)` | Bitwise AND |
| | | | | | |
| 36 | `0x156c725` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x156c725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 38 | `0x156c725` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x156c725` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156c725` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156c725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x156c729` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x156c729` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1), (ram, 0x96a730, 1...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x156c729` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x156c72b` | **CBRANCH** | `` | `(ram, 0x156c6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x156c72f` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x156c72f` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x156c730` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x156c730` | **COPY** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1)` | Direct copy/assignment of a value |
| 50 | `0x156c730` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |