# P-code Listing: `FUN_00610770`

> **Function:** `FUN_00610770` | **Entry:** `0x610770` | **Total ops:** 293

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00610310` | `0x610310` | — | [method.md](../FUN_00610310_0x610310/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| char | char | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | `DAT_00c0bc68` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c0bc68/code.c) | [references.md](../../data/globals/DAT_00c0bc68/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610779` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x610779` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x610779` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x610781` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 4 | `0x610785` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x1000002c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x610791` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x1000001c, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x610798` | **CBRANCH** | `` | `(ram, 0x6107a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x61079c` | **COPY** | `(ram, 0xc0bc58, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6107a6` | **BRANCH** | `` | `(ram, 0x6107ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x6107ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6107ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6107ae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6107ae` | **MULTIEQUAL** | `(ram, 0xc0bc58, 4)` | `(ram, 0xc0bc58, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6107b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6107b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6107b2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x6107b6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 17 | `0x6107b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6107b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6107b8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x6107bc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 21 | `0x6107be` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6107be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6107be` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x6107c2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6107c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6107c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6107c4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x6107c8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 29 | `0x6107ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6107ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6107ca` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x6107ce` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 33 | `0x6107d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6107d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6107d0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x6107d4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x6107d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6107d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6107d6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x6107da` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x6107dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6107dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6107dc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x6107e0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 45 | `0x6107e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 46 | `0x6107e2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x6107e5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 48 | `0x6107eb` | **INT2FLOAT** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 49 | `0x6107ef` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000048, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x6107fb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x610802` | **CBRANCH** | `` | `(ram, 0x610839, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x610806` | **COPY** | `(ram, 0xc0bc54, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x610810` | **MULTIEQUAL** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x610816` | **FLOAT_SUB** | `(unique, 0x10000175, 4)` | `(const, 0x3e99999a, 4), (ram, 0xc0bc54, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x610826` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000175, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x610829` | **CBRANCH** | `` | `(ram, 0x610879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x61082d` | **COPY** | `(ram, 0xc0bc50, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x610837` | **BRANCH** | `` | `(ram, 0x61087f, 1)` | Unconditional jump to target address |
| 59 | `0x610837` | **COPY** | `(unique, 0x100002e5, 4)` | `(ram, 0xc0bc50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x61083f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x61084a` | **CBRANCH** | `` | `(ram, 0x610810, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x61085a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x61085d` | **CBRANCH** | `` | `(ram, 0x61086b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x61085d` | **COPY** | `(unique, 0x100002ed, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x61085f` | **COPY** | `(ram, 0xc0bc50, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x610869` | **BRANCH** | `` | `(ram, 0x61087f, 1)` | Unconditional jump to target address |
| 67 | `0x610869` | **COPY** | `(unique, 0x100002e9, 4)` | `(ram, 0xc0bc50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x61087f` | **MULTIEQUAL** | `(ram, 0xc0bc50, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x61087f` | **MULTIEQUAL** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4), (unique, 0x10000034, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x610881` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x610881` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x610884` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x610896` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 74 | `0x6108ab` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc50, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x6108ae` | **CBRANCH** | `` | `(ram, 0x6108be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x6108c4` | **COPY** | `(ram, 0xc0bc50, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6108ca` | **BRANCH** | `` | `(ram, 0x610905, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x6108da` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc50, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x6108dd` | **CBRANCH** | `` | `(ram, 0x6108ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6108f3` | **COPY** | `(ram, 0xc0bc50, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6108f9` | **BRANCH** | `` | `(ram, 0x610905, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x6108fb` | **COPY** | `(ram, 0xc0bc50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x610905` | **MULTIEQUAL** | `(ram, 0xc0bc50, 4)` | `(ram, 0xc0bc50, 4), (ram, 0xc0bc50, 4), (ram, 0xc0bc50, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x61090b` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(ram, 0xc0bc50, 4), (ram, 0xc0bc54, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x610911` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (ram, 0xc0bc58, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x61091f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ab, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x610922` | **CBRANCH** | `` | `(ram, 0x61095e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x610924` | **FLOAT_DIV** | `(unique, 0x100001af, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001ab, 4)` | Floating-point division |
| | | | | | |
| 89 | `0x61092a` | **COPY** | `(ram, 0xc0bc4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x61093a` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(ram, 0xc0bc58, 4), (unique, 0x100001af, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x610948` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(ram, 0xc0bc54, 4), (unique, 0x100001af, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x610950` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001af, 4), (ram, 0xc0bc50, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x61095c` | **BRANCH** | `` | `(ram, 0x61097e, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x610966` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(const, 0x3f800000, 4), (ram, 0xc0bc58, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x61096c` | **FLOAT_SUB** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (ram, 0xc0bc54, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x610972` | **FLOAT_SUB** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (ram, 0xc0bc50, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x61097e` | **MULTIEQUAL** | `(ram, 0xc0bc4c, 4)` | `(ram, 0xc0bc4c, 4), (unique, 0x100001e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x61097e` | **MULTIEQUAL** | `(ram, 0xc0bc50, 4)` | `(unique, 0x100001bf, 4), (ram, 0xc0bc50, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x61097e` | **MULTIEQUAL** | `(ram, 0xc0bc54, 4)` | `(unique, 0x100001bb, 4), (ram, 0xc0bc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x61097e` | **MULTIEQUAL** | `(ram, 0xc0bc58, 4)` | `(unique, 0x100001b7, 4), (ram, 0xc0bc58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x61098a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 102 | `0x61098a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 103 | `0x610996` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 104 | `0x610996` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc6c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 105 | `0x610999` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 106 | `0x610999` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x610999` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002f1, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x610999` | **PTRSUB** | `(unique, 0x100002ce, 4)` | `(const, 0x0, 4), (const, 0xc0e3d8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x610999` | **CAST** | `(unique, 0x100002f1, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6109a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 111 | `0x6109a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x6109a0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002f2, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x6109a0` | **PTRSUB** | `(unique, 0x100002ca, 4)` | `(const, 0x0, 4), (const, 0xc0e1f8, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x6109a0` | **CAST** | `(unique, 0x100002f2, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6109ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 116 | `0x6109ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6109ab` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002f3, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x6109ab` | **PTRSUB** | `(unique, 0x100002c6, 4)` | `(const, 0x0, 4), (const, 0xc0e018, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x6109ab` | **CAST** | `(unique, 0x100002f3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6109b2` | **INT2FLOAT** | `(unique, 0x10000207, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 121 | `0x6109b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c2, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 122 | `0x6109b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x6109b6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002f4, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x6109b6` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(const, 0x0, 4), (const, 0xc0de38, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x6109b6` | **CAST** | `(unique, 0x100002f4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6109bd` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x10000207, 4), (ram, 0xc0bc58, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x6109cb` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x6109d6` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 129 | `0x6109de` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000021b, 4), (ram, 0xc0bc54, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x6109e4` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x6109ee` | **INT2FLOAT** | `(unique, 0x1000022f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 132 | `0x6109f2` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000022f, 4), (ram, 0xc0bc50, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x6109f8` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x610a02` | **INT2FLOAT** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x610a06` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x10000243, 4), (ram, 0xc0bc4c, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x610a0c` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x610a16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x610310, 8)` | Direct function call |
| 138 | `0x610a16` | **INDIRECT** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x610a16` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc4c, 4)` | `(ram, 0xc0bc4c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc50, 4)` | `(ram, 0xc0bc50, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc58, 4)` | `(ram, 0xc0bc58, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x610a16` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x610a16` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x610a2b` | **INT2FLOAT** | `(unique, 0x10000257, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 157 | `0x610a2f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 158 | `0x610a2f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 159 | `0x610a3b` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000257, 4), (ram, 0xc0bc4c, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x610a41` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 161 | `0x610a41` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 162 | `0x610a41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 163 | `0x610a41` | **PTRSUB** | `(unique, 0x100002d6, 4)` | `(const, 0x0, 4), (const, 0xc0e798, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x610a41` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x7b00, 4), (ram, 0xc0bc6c, 4)` | Integer addition |
| | | | | | |
| 165 | `0x610a4d` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000024b, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x610a57` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 167 | `0x610a57` | **INDIRECT** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x610a57` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc4c, 4)` | `(ram, 0xc0bc4c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc50, 4)` | `(ram, 0xc0bc50, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc58, 4)` | `(ram, 0xc0bc58, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x610a57` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x610a57` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x610a5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x610a5e` | **CBRANCH** | `` | `(ram, 0x610a6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x610a63` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 188 | `0x610a63` | **CBRANCH** | `` | `(ram, 0x610a6d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x610a65` | **COPY** | `(unique, 0x100002bd, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x610a6d` | **MULTIEQUAL** | `(unique, 0x100002bc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x610a73` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 192 | `0x610a7d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 193 | `0x610a7d` | **INDIRECT** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x610a7d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc4c, 4)` | `(ram, 0xc0bc4c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc50, 4)` | `(ram, 0xc0bc50, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc58, 4)` | `(ram, 0xc0bc58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x610a7d` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x610a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x610a85` | **CBRANCH** | `` | `(ram, 0x610ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x610a93` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000261, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 214 | `0x610a96` | **CBRANCH** | `` | `(ram, 0x610ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x610a9e` | **FLOAT_SUB** | `(unique, 0x1000026d, 4)` | `(ram, 0x8cd060, 4), (const, 0x3c23d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x610aaa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026d, 4), (const, 0x3f19999a, 4)` | Floating-point less-than |
| | | | | | |
| 217 | `0x610ab5` | **CBRANCH** | `` | `(ram, 0x610aec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x610ab7` | **COPY** | `(ram, 0x8cd060, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x610ac1` | **BRANCH** | `` | `(ram, 0x610aec, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x610ac9` | **FLOAT_ADD** | `(unique, 0x1000027e, 4)` | `(ram, 0x8cd060, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x610add` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000027e, 4)` | Floating-point less-than |
| | | | | | |
| 222 | `0x610ae0` | **CBRANCH** | `` | `(ram, 0x610aec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x610ae2` | **COPY** | `(ram, 0x8cd060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x610aec` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100002be, 4)` | P-code operation |
| 225 | `0x610aec` | **MULTIEQUAL** | `(ram, 0x8cd060, 4)` | `(unique, 0x1000026d, 4), (ram, 0x8cd060, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x610aec` | **INT_ZEXT** | `(unique, 0x100002be, 4)` | `(unique, 0x100002bc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 227 | `0x610aff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 228 | `0x610aff` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 229 | `0x610b02` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x610b0d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 231 | `0x610b0d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 232 | `0x610b0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 233 | `0x610b0d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x610b0d` | **PTRSUB** | `(unique, 0x100002d2, 4)` | `(const, 0x0, 4), (const, 0xc0e5b8, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x610b0d` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x7b00, 4), (ram, 0xc0bc6c, 4)` | Integer addition |
| 236 | `0x610b0d` | **CAST** | `(unique, 0x100002f5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x610b1f` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000213, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x610b2b` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000227, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x610b33` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000c8, 4), (unique, 0x1000024f, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x610b41` | **INT2FLOAT** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 241 | `0x610b49` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000104, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x610b55` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000104, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x610b61` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000104, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x610b69` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000104, 4), (unique, 0x1000023b, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x610b73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 246 | `0x610b73` | **INDIRECT** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x610b73` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(unique, 0x100000f4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(unique, 0x100000ec, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(unique, 0x100000e0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(unique, 0x100000d0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(unique, 0x100000b8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(unique, 0x100000b0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(unique, 0x100000a4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc4c, 4)` | `(ram, 0xc0bc4c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc50, 4)` | `(ram, 0xc0bc50, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc58, 4)` | `(ram, 0xc0bc58, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x610b73` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x610b73` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(unique, 0x10000094, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x610b78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x610b7a` | **CBRANCH** | `` | `(ram, 0x610bc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x610b82` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x610b94` | **FLOAT_MULT** | `(unique, 0x1000029c, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x610ba6` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(ram, 0xc0bc34, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x610bb8` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(ram, 0xc0bc30, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x610bc4` | **MULTIEQUAL** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x610bc4` | **MULTIEQUAL** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (unique, 0x100002a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x610bc4` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (unique, 0x1000029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x610bc4` | **MULTIEQUAL** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (unique, 0x10000290, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x610bc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 275 | `0x610bc7` | **COPY** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4)` | Direct copy/assignment of a value |
| 276 | `0x610bc7` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 277 | `0x610bc7` | **COPY** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4)` | Direct copy/assignment of a value |
| 278 | `0x610bc7` | **COPY** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4)` | Direct copy/assignment of a value |
| 279 | `0x610bc7` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 280 | `0x610bc7` | **COPY** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4)` | Direct copy/assignment of a value |
| 281 | `0x610bc7` | **COPY** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4)` | Direct copy/assignment of a value |
| 282 | `0x610bc7` | **COPY** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4)` | Direct copy/assignment of a value |
| 283 | `0x610bc7` | **COPY** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4)` | Direct copy/assignment of a value |
| 284 | `0x610bc7` | **COPY** | `(ram, 0xc0bc4c, 4)` | `(ram, 0xc0bc4c, 4)` | Direct copy/assignment of a value |
| 285 | `0x610bc7` | **COPY** | `(ram, 0xc0bc50, 4)` | `(ram, 0xc0bc50, 4)` | Direct copy/assignment of a value |
| 286 | `0x610bc7` | **COPY** | `(ram, 0xc0bc54, 4)` | `(ram, 0xc0bc54, 4)` | Direct copy/assignment of a value |
| 287 | `0x610bc7` | **COPY** | `(ram, 0xc0bc58, 4)` | `(ram, 0xc0bc58, 4)` | Direct copy/assignment of a value |
| 288 | `0x610bc7` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 289 | `0x610bc7` | **COPY** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4)` | Direct copy/assignment of a value |
| 290 | `0x610bc7` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 291 | `0x610bc7` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 292 | `0x610bc7` | **COPY** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |