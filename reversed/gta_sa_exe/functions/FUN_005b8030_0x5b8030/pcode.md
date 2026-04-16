# P-code Listing: `FUN_005b8030`

> **Function:** `FUN_005b8030` | **Entry:** `0x5b8030` | **Total ops:** 171

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_strrchr` | `0x821490` | — | [method.md](../strrchr_0x821490/method.md) | No |
| `FUN_0043fa00` | `0x43fa00` | — | [method.md](../FUN_0043fa00_0x43fa00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |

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
| 0 | `0x5b8033` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b8038` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b803d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b8042` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b8047` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b804c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b8051` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5b8056` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5b805b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b8060` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5b8065` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5b806a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b806f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5b8074` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5b8079` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5b807e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5b808a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5b808f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5b809d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5b80a5` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5b80ad` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5b80b5` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x1000010b,...` | Direct function call |
| 22 | `0x5b80b5` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b80b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b80b5` | **COPY** | `(unique, 0x1000010b, 4)` | `(const, 0x869a40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5b80ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5b80c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821490, 8), (unique, 0x7f00, 4), (const, 0x22, 4)` | Direct function call |
| 43 | `0x5b80c4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b80c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x5b80cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5b80ce` | **CBRANCH** | `` | `(ram, 0x5b80d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5b80ce` | **COPY** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5b80d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x5b80d0` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5b80d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x5b80d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000107, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b80d7` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5b812d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43fa00, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 70 | `0x5b812d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b812d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b812d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b812d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b812d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5b8138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5b8138` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5b813e` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 78 | `0x5b813e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 79 | `0x5b813e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 80 | `0x5b813e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x5b813e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5b8142` | **CBRANCH** | `` | `(ram, 0x5b8148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5b8144` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5b8146` | **BRANCH** | `` | `(ram, 0x5b814f, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5b8148` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x5b814a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x5b814d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5b814f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5b814f` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 90 | `0x5b8158` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x5b8158` | **INT_AND** | `(unique, 0x100000e3, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x5b815a` | **CBRANCH** | `` | `(ram, 0x5b8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5b815c` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x5b815c` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x5b815c` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Bitwise OR |
| 96 | `0x5b815c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 97 | `0x5b815c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b815c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5b8160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x5b8160` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5b8160` | **INT_AND** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x5b8165` | **CBRANCH** | `` | `(ram, 0x5b816b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5b8167` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x5b8167` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5b8167` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 106 | `0x5b8167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 107 | `0x5b8167` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b8167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5b816b` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x5b8174` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x5b8174` | **INT_AND** | `(unique, 0x100000ed, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x5b8176` | **CBRANCH** | `` | `(ram, 0x5b817c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5b8178` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 114 | `0x5b8178` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5b8178` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 116 | `0x5b8178` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 117 | `0x5b8178` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b8178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5b817c` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5b8185` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x5b8185` | **INT_AND** | `(unique, 0x100000f2, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x5b8187` | **CBRANCH** | `` | `(ram, 0x5b818d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5b8189` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 124 | `0x5b8189` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5b8189` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x8, 2)` | Bitwise OR |
| 126 | `0x5b8189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 127 | `0x5b8189` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b8189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5b818d` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x5b8196` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x5b8196` | **INT_AND** | `(unique, 0x100000f7, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x5b8198` | **CBRANCH** | `` | `(ram, 0x5b819e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5b819a` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 134 | `0x5b819a` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x5b819a` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x10, 2)` | Bitwise OR |
| 136 | `0x5b819a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 137 | `0x5b819a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b819a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5b819e` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x5b81a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x5b81a7` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x5b81a9` | **CBRANCH** | `` | `(ram, 0x5b81af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5b81ab` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x5b81ab` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x5b81ab` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x20, 2)` | Bitwise OR |
| 146 | `0x5b81ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 147 | `0x5b81ab` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b81ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5b81af` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x5b81b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x5b81b8` | **INT_AND** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x5b81ba` | **CBRANCH** | `` | `(ram, 0x5b81c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5b81bc` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 154 | `0x5b81bc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5b81bc` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x40, 2)` | Bitwise OR |
| 156 | `0x5b81bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 157 | `0x5b81bc` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b81bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5b81c0` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5b81c4` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 161 | `0x5b81c6` | **CBRANCH** | `` | `(ram, 0x5b81cc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5b81c8` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 163 | `0x5b81c8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5b81c8` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 165 | `0x5b81c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 166 | `0x5b81c8` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b81c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5b81cc` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x5b81cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 170 | `0x5b81cf` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |