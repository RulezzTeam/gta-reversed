# P-code Listing: `thunk_FUN_01561a90`

> **Function:** `thunk_FUN_01561a90` | **Entry:** `0x49cb40` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01566280` | `0x49c9e0` | — | [method.md](../thunk_FUN_01566280_0x49c9e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xa9a888` | `DAT_00a9a888` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00a9a888/code.c) | [references.md](../../data/globals/DAT_00a9a888/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561a96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a888, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1561a98` | **CBRANCH** | `` | `(ram, 0x1561aa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1561a9a` | **CALL** | `(unique, 0x1000008c, 4)` | `(ram, 0x49c9e0, 8)` | Direct function call |
| 3 | `0x1561a9a` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1561a9a` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1561a9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1561a9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1561aa1` | **CBRANCH** | `` | `(ram, 0x1561aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1561aa3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x1561aa3` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1561aa3` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1561aa6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x1561aa6` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 13 | `0x1561aa6` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1561ab3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 15 | `0x1561ab3` | **COPY** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 16 | `0x1561ab3` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1561ab8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x1561ab8` | **CBRANCH** | `` | `(ram, 0x1561aba, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x1561ab8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x1561ab8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x1561ab8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x1561ab8` | **BRANCH** | `` | `(ram, 0x1561ab8, 1)` | Unconditional jump to target address |
| 23 | `0x1561ab8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1561ab8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1561ab8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1561ab8` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1561ab8` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1561ab8` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1561ab8` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1561ab8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1561ab8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x1561ab8` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 33 | `0x1561ab8` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1561abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1561ac1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 36 | `0x1561ac1` | **COPY** | `(unique, 0x1000006c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 37 | `0x1561ac1` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1561ac6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x1561ac6` | **CBRANCH** | `` | `(ram, 0x1561ac8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x1561ac6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x1561ac6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x1561ac6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x1561ac6` | **BRANCH** | `` | `(ram, 0x1561ac6, 1)` | Unconditional jump to target address |
| 44 | `0x1561ac6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1561ac6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1561ac6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1561ac6` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1561ac6` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1561ac6` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1561ac6` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1561ac6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1561ac6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x1561ac6` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 54 | `0x1561ac6` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1561ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x1561aca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x1561acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0x1561acd` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1561acd` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1561acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x1561acf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x1561ad2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x1561ad2` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1561ad2` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1561ad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x1561ad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x1561ad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x1561ad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x1561ad8` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1561ad8` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1561ad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x1561adf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 73 | `0x1561adf` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1561adf` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1561adf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x1561ae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x1561ae2` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1561ae2` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1561ae2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x1561ae2` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x1561ae6` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x41, 4)` | Integer addition |
| 82 | `0x1561ae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x1561ae6` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1561ae6` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1561ae6` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 86 | `0x1561ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1561aea` | **INT_ADD** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x1561af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xa9a888, 4)` | Load value from memory address |
| 89 | `0x1561af6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 90 | `0x1561af6` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1561b03` | **INT_SDIV** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Signed integer division |
| | | | | | |
| 92 | `0x1561b0c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x1561b0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x1561b0f` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 95 | `0x1561b0f` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |