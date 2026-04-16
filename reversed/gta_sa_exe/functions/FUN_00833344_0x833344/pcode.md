# P-code Listing: `FUN_00833344`

> **Function:** `FUN_00833344` | **Entry:** `0x833344` | **Total ops:** 231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `?` | `0x858030` | — | — | No |
| `?` | `0x858034` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_0083319e` | `0x83319e` | — | [method.md](../FUN_0083319e_0x83319e/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_0083348b` | `0x83348b` | — | [method.md](../FUN_0083348b_0x83348b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef UINT uint | typedef UINT uint | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9c084` | `DAT_00c9c084` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9c084/code.c) | [references.md](../../data/globals/DAT_00c9c084/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833350` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x833356` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xd, 4)` | Direct function call |
| 2 | `0x833356` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x833356` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x833356` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x833356` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x833356` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x833356` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x833361` | **COPY** | `(ram, 0xc9af8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x83336a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x83336d` | **CBRANCH** | `` | `(ram, 0x833381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x83336f` | **COPY** | `(ram, 0xc9af8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x833379` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858030, 8)` | Direct function call |
| 13 | `0x833379` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x833379` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x833379` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x833379` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x833379` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x833379` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x83337f` | **BRANCH** | `` | `(ram, 0x8333ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x833381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x833384` | **CBRANCH** | `` | `(ram, 0x833398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x833386` | **COPY** | `(ram, 0xc9af8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x833390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858034, 8)` | Direct function call |
| 24 | `0x833390` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x833390` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x833390` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x833390` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x833390` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x833390` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x833396` | **BRANCH** | `` | `(ram, 0x8333ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x833398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x83339b` | **CBRANCH** | `` | `(ram, 0x8333ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x83339d` | **COPY** | `(ram, 0xc9af8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x8333a7` | **COPY** | `(unique, 0x100000e9, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x8333ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x8333ac` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x8333ac` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x8333ac` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4), (ram, 0xc9c080, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x8333ac` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4), (ram, 0xc9c084, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x8333ac` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4), (ram, 0xc9c088, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x8333ac` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x8333af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc9c1a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x8333b5` | **CBRANCH** | `` | `(ram, 0x833476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x8333c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c084, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x8333c6` | **CBRANCH** | `` | `(ram, 0x8333cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8333c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc9c084, 4)` | Load value from memory address |
| 47 | `0x8333c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x8333ca` | **CBRANCH** | `` | `(ram, 0x8333dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x8333ca` | **COPY** | `(unique, 0x100000ed, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x8333d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x220, 4)` | Direct function call |
| 51 | `0x8333d1` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8333d1` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8333d1` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8333d1` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8333d1` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8333d1` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x8333dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x8333dc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x8333dc` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x8333dc` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x8333dc` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x8333dc` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x8333dc` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x8333dc` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x8333de` | **CBRANCH** | `` | `(ram, 0x83345f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x8333de` | **COPY** | `(unique, 0x100000f1, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x8333e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x83319e, 8), (register, 0x0, 4)` | Direct function call |
| 68 | `0x8333e3` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x8333e3` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8333e3` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x8333e3` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x8333e3` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8333e3` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x8333ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x8333ee` | **CBRANCH** | `` | `(ram, 0x83345f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x8333ee` | **COPY** | `(unique, 0x100000f5, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x8333f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x8333f0` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8333f0` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x8333f0` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x8333f0` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8333f0` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x8333f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c1a4, 4)` | Store value to memory address |
| 84 | `0x8333f7` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8333f7` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x8333f7` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x8333f7` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x8333f7` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x8333f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x8333ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c088, 4)` | Store value to memory address |
| 91 | `0x8333ff` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x8333ff` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x8333ff` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x8333ff` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x8333ff` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x8333ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x833407` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c080, 4)` | Store value to memory address |
| 98 | `0x833407` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x833407` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x833407` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x833407` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x833407` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x833407` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x83340a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x83340c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x83340c` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x83340c` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x83340c` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x83340c` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x83340c` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x833412` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 112 | `0x833412` | **CBRANCH** | `` | `(ram, 0x833424, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x833414` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 114 | `0x833414` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (unique, 0x6d00, 4)` | Integer addition |
| 115 | `0x833414` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 116 | `0x833414` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xc9c1b0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x833414` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| 118 | `0x833414` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x83341c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 120 | `0x83341c` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (unique, 0x100000e5, 4)` | Integer addition |
| 121 | `0x83341c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 122 | `0x83341c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x83341c` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x83341c` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x83341c` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x83341c` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x83341c` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x7200, 4), (const, 0x10, 4)` | Integer addition |
| 128 | `0x83341c` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 129 | `0x83341c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x833421` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x833422` | **BRANCH** | `` | `(ram, 0x83340c, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x833424` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x833426` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x833426` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x833426` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x833426` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x833426` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x833426` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x83342e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x101, 4)` | Signed integer less-than (<) |
| 140 | `0x83342e` | **CBRANCH** | `` | `(ram, 0x83343d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x833430` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (register, 0x0, 4)` | Integer addition |
| 142 | `0x833430` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x833430` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x833430` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| 145 | `0x833430` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x833436` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 147 | `0x833436` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x7100, 4), (unique, 0x10000115, 4)` | Integer addition |
| 148 | `0x833436` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 149 | `0x833436` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x833436` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x833436` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x833436` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x833436` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x833436` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 155 | `0x833436` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x83343a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x83343b` | **BRANCH** | `` | `(ram, 0x833426, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x83343d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x83343f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x83343f` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x83343f` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x83343f` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x83343f` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x83343f` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x833447` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 166 | `0x833447` | **CBRANCH** | `` | `(ram, 0x833459, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 167 | `0x833447` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x833449` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x833449` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x833449` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xc9c1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x83344f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x11d, 4)` | Integer addition |
| 172 | `0x83344f` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000011d, 4)` | Integer addition |
| 173 | `0x83344f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 174 | `0x83344f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x83344f` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x83344f` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x83344f` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x83344f` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x83344f` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 180 | `0x83344f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x833456` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 182 | `0x833457` | **BRANCH** | `` | `(ram, 0x83343f, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x83345f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 184 | `0x83345f` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x83345f` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x83345f` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x83345f` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x83345f` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x83345f` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x83345f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x833463` | **CBRANCH** | `` | `(ram, 0x833479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x833465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0xc9c084, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x83346b` | **CBRANCH** | `` | `(ram, 0x833479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x83346e` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x18, 4)` | Direct function call |
| 195 | `0x83346e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 196 | `0x83346e` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x83346e` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 198 | `0x83346e` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x83346e` | **COPY** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4)` | Direct copy/assignment of a value |
| 200 | `0x83346e` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x83346e` | **COPY** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4)` | Direct copy/assignment of a value |
| 202 | `0x83346e` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x83346e` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| 204 | `0x83346e` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x83346e` | **COPY** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4)` | Direct copy/assignment of a value |
| 206 | `0x83346e` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x83346e` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x833476` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x833479` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x833479` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x833479` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x833479` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x833479` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x833479` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x833479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x83347d` | **CALL** | `` | `(ram, 0x83348b, 8)` | Direct function call |
| 217 | `0x83347d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x83347d` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x83347d` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x83347d` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x83347d` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x83347d` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x833482` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x83348a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x83348a` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 226 | `0x83348a` | **COPY** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4)` | Direct copy/assignment of a value |
| 227 | `0x83348a` | **COPY** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4)` | Direct copy/assignment of a value |
| 228 | `0x83348a` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| 229 | `0x83348a` | **COPY** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4)` | Direct copy/assignment of a value |
| 230 | `0x83348a` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |