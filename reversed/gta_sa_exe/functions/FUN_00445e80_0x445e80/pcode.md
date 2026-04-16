# P-code Listing: `FUN_00445e80`

> **Function:** `FUN_00445e80` | **Entry:** `0x445e80` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte | byte | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96ab8c` | `DAT_0096ab8c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096ab8c/code.c) | [references.md](../../data/globals/DAT_0096ab8c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x445e8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x445e8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x445e8b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x445e8f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x445e91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x445e93` | **CBRANCH** | `` | `(ram, 0x445ea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x445e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x445e95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x445e95` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x445e99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x96ab8c, 4)` | Load value from memory address |
| 10 | `0x445e99` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x445e9c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 12 | `0x445ea0` | **COPY** | `(unique, 0x10000050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x445ea5` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 14 | `0x445ea5` | **CBRANCH** | `` | `(ram, 0x445eac, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x445ea7` | **COPY** | `(unique, 0x1000004f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x445eac` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000050, 1), (unique, 0x1000004f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x445eae` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x445eae` | **COPY** | `(unique, 0x10000059, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x445eb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x445eb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x445eb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x445eb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x445eb0` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x445eb3` | **CBRANCH** | `` | `(ram, 0x445f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x445eb3` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x445eb5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x445eb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x445ecb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x445ecb` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x445ed0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x445ed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 32 | `0x445ed0` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x445ed8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x96ab8c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x445ed8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x445ed8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x445edc` | **CBRANCH** | `` | `(ram, 0x445ee7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x445ede` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x96ab8c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x445ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x445ede` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x445ee7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x96ab8c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x445ee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x445ee7` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x445eea` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x445eea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x445eed` | **INT_SUB** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 46 | `0x445eef` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer addition |
| | | | | | |
| 47 | `0x445ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x445ef1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 49 | `0x445ef1` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x445efa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x96ab8c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x445efa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x445efa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x445efe` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| 54 | `0x445efe` | **COPY** | `(unique, 0x10000055, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x445f00` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x445f00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x445f00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x445f00` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x445f04` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 60 | `0x445f04` | **CBRANCH** | `` | `(ram, 0x445eb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x445f0a` | **BOOL_NEGATE** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000004d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 62 | `0x445f0e` | **CBRANCH** | `` | `(ram, 0x445f37, 1), (unique, 0x1000004e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x445f10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x445f10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x445f10` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x445f14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x445f16` | **CBRANCH** | `` | `(ram, 0x445f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x445f18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x445f18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x445f18` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x445f1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 72 | `0x445f1c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x445f1f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 74 | `0x445f23` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 75 | `0x445f23` | **CBRANCH** | `` | `(ram, 0x445f37, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x445f2f` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xea, 4), (const, 0x3f800000, 4)` | Direct function call |
| 77 | `0x445f2f` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x445f37` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x445f39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x445f3c` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x445f43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 82 | `0x445f43` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |