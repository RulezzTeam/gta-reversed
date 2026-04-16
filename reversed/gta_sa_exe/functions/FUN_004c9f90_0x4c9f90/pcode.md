# P-code Listing: `FUN_004c9f90`

> **Function:** `FUN_004c9f90` | **Entry:** `0x4c9f90` | **Total ops:** 636

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9f90` | **COPY** | `(unique, 0x100001d4, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c9f90` | **COPY** | `(unique, 0x100001d8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4c9f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c9f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4c9f9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4c9f9d` | **CBRANCH** | `` | `(ram, 0x4c9fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c9f9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c9fa5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x4c9fa5` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4c9fa5` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c9fa5` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4c9fab` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 12 | `0x4c9fab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4c9fb0` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4c9fb3` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4c9fb3` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c9fb5` | **LOAD** | `(unique, 0x100001fc, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 17 | `0x4c9fb5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c9fb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4c9fba` | **CBRANCH** | `` | `(ram, 0x4c9fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c9fba` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4c9fc2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x4c9fc2` | **CAST** | `(unique, 0x10000200, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4c9fc5` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x4c9fc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4c9fcc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4c9fd8` | **CBRANCH** | `` | `(ram, 0x4c9fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4c9fda` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x8810, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4c9fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4c9fe4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000204, 4)` | Load value from memory address |
| 30 | `0x4c9fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4c9fe4` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4c9fe7` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x4c9feb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x4c9ff7` | **BRANCHIND** | `` | `(register, 0x8, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 35 | `0x4c9ffe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 36 | `0x4c9ffe` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x7100, 4), (unique, 0x10000284, 4)` | Integer addition |
| 37 | `0x4c9ffe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x4c9ffe` | **CAST** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 39 | `0x4c9ffe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4ca002` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x1000028c, 4)` | Integer addition |
| 41 | `0x4ca002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x4ca002` | **CAST** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x4ca002` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4ca005` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x4ca008` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000158, 4)` | Integer addition |
| 46 | `0x4ca008` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc, 4)` | Integer addition |
| 47 | `0x4ca008` | **CAST** | `(unique, 0x10000294, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 48 | `0x4ca008` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4ca00c` | **PIECE** | `(unique, 0x1000029c, 4)` | `(stack, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 50 | `0x4ca00c` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4ca010` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 52 | `0x4ca010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4ca013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x4ca016` | **CBRANCH** | `` | `(ram, 0x4ca027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4ca016` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4ca01d` | **INT_RIGHT** | `(unique, 0x10000065, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 57 | `0x4ca022` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 58 | `0x4ca022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4ca022` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 60 | `0x4ca022` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4ca022` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4ca022` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4ca022` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ca022` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ca022` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4ca022` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001f4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4ca022` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4ca022` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4ca022` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4ca022` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4ca022` | **SUBPIECE** | `(stack, 0xffffffffffffff9f, 1)` | `(unique, 0x100001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x4ca022` | **INT_RIGHT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100002a8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x4ca022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| 74 | `0x4ca022` | **CAST** | `(unique, 0x100002a8, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4ca025` | **BRANCH** | `` | `(ram, 0x4ca02b, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x4ca028` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 77 | `0x4ca028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4ca028` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 79 | `0x4ca028` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4ca028` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4ca028` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4ca028` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4ca028` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4ca028` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001f4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4ca028` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4ca028` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4ca028` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4ca028` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4ca028` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x4ca028` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4ca028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4ca02b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 93 | `0x4ca02b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4ca02b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4ca02b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4ca02b` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4ca02b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x4ca02d` | **CBRANCH** | `` | `(ram, 0x4ca26e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4ca033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x100001d8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x4ca035` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4ca035` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4ca037` | **CBRANCH** | `` | `(ram, 0x4ca04c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4ca03d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x4ca042` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4), (unique, 0x1000015c, 4)` | Integer addition |
| 112 | `0x4ca042` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x100001d4, 4), (const, 0x10, 4)` | Integer addition |
| 113 | `0x4ca042` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4ca047` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 115 | `0x4ca047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4ca047` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 117 | `0x4ca047` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ca047` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4ca047` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4ca047` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4ca047` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4ca047` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4ca047` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4ca047` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4ca047` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4ca047` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ca047` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ca047` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4ca04a` | **BRANCH** | `` | `(ram, 0x4ca082, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x4ca04c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002b0, 4)` | Load value from memory address |
| 131 | `0x4ca04c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x4ca04c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4ca04c` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4ca050` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (const, 0x1e, 4)` | Integer addition |
| 135 | `0x4ca050` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4ca050` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4ca050` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 138 | `0x4ca050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4ca054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4ca054` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x4ca057` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 142 | `0x4ca05d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4ca05d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x4ca068` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x4ca06f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x4ca074` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4), (unique, 0x10000160, 4)` | Integer addition |
| 147 | `0x4ca074` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x100001d4, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x4ca074` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4ca07c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x4ca07f` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 151 | `0x4ca07f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4ca07f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 153 | `0x4ca07f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4ca07f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4ca07f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4ca07f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4ca07f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4ca07f` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4ca07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4ca082` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 168 | `0x4ca082` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4ca082` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4ca082` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4ca082` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4ca082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4ca082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4ca082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4ca082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x4ca084` | **CBRANCH** | `` | `(ram, 0x4ca26e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4ca08a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000146, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x4ca08a` | **INT_AND** | `(unique, 0x10000146, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 179 | `0x4ca08f` | **CBRANCH** | `` | `(ram, 0x4ca095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4ca091` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002cc, 4), (const, 0x22, 4)` | Integer addition |
| 181 | `0x4ca091` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4ca091` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 183 | `0x4ca091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 184 | `0x4ca091` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4ca091` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4ca091` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4ca091` | **CAST** | `(unique, 0x100002cc, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 188 | `0x4ca091` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4ca095` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4ca095` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4ca095` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x4ca099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x4ca09b` | **CBRANCH** | `` | `(ram, 0x4ca214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4ca0a1` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (const, 0x22, 4)` | Integer addition |
| 195 | `0x4ca0a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x4ca0a1` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 197 | `0x4ca0a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 198 | `0x4ca0a1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4ca0a1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4ca0a1` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4ca0a1` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 202 | `0x4ca0a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4ca0a5` | **BRANCH** | `` | `(ram, 0x4ca214, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x4ca0ae` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 205 | `0x4ca0b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x4ca0b4` | **CBRANCH** | `` | `(ram, 0x4ca173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4ca0ba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 208 | `0x4ca0ba` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000218, 4)` | Integer addition |
| 209 | `0x4ca0ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 210 | `0x4ca0ba` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 211 | `0x4ca0ba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4ca0be` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000220, 4)` | Integer addition |
| 213 | `0x4ca0be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 214 | `0x4ca0be` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 215 | `0x4ca0be` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4ca0c1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 217 | `0x4ca0c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x4ca0c9` | **PIECE** | `(unique, 0x10000228, 4)` | `(stack, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 219 | `0x4ca0c9` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4ca0cd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 221 | `0x4ca0cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x4ca0d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x4ca0d3` | **CBRANCH** | `` | `(ram, 0x4ca16a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4ca0de` | **INT_RIGHT** | `(unique, 0x100000af, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 225 | `0x4ca0e3` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 226 | `0x4ca0e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x4ca0e3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 228 | `0x4ca0e3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ca0e3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ca0e3` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4ca0e3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4ca0e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4ca0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4ca0e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 243 | `0x4ca0e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4ca0e6` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x4ca0e6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4ca0e6` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4ca0e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x4ca0e8` | **CBRANCH** | `` | `(ram, 0x4ca26e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4ca0f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 259 | `0x4ca0f2` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4ca0f2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4ca0f2` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4ca0f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x4ca0f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x4ca0fa` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 274 | `0x4ca0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x4ca0fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 276 | `0x4ca0fa` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4ca0fa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4ca0fa` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ca0fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x7600, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4ca0fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ca0fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4ca106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x4ca108` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4ca10a` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (unique, 0x10000164, 4)` | Integer addition |
| 294 | `0x4ca10a` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x100001d4, 4), (const, 0xc, 4)` | Integer addition |
| 295 | `0x4ca10a` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 296 | `0x4ca10a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4ca11c` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 298 | `0x4ca11c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x4ca11c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 300 | `0x4ca11c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4ca11c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4ca11c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4ca11c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4ca11c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100001e8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ca11c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ca11c` | **SUBPIECE** | `(stack, 0xffffffffffffff9f, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 314 | `0x4ca11c` | **INT_RIGHT** | `(unique, 0x100001d0, 4)` | `(unique, 0x10000244, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x4ca11c` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 316 | `0x4ca11c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| 317 | `0x4ca11c` | **CAST** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x4ca122` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 319 | `0x4ca128` | **CBRANCH** | `` | `(ram, 0x4ca1f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x4ca132` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Bitwise AND |
| 321 | `0x4ca132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 322 | `0x4ca139` | **CBRANCH** | `` | `(ram, 0x4ca151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4ca13b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x4ca142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x4ca14b` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 326 | `0x4ca14b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x4ca14b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 328 | `0x4ca14b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ca14b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ca14b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ca14b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4ca14b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4ca14b` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4ca14b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4ca151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x100001d8, 4)` | Integer equality comparison (==) |
| 342 | `0x4ca151` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4ca151` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4ca151` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4ca151` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x4ca153` | **CBRANCH** | `` | `(ram, 0x4ca195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4ca159` | **LOAD** | `(unique, 0x10000258, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x4ca159` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x4ca15b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x4ca160` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000168, 4)` | Integer addition |
| 359 | `0x4ca160` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x100001d4, 4), (const, 0x10, 4)` | Integer addition |
| 360 | `0x4ca160` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4ca165` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 362 | `0x4ca165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4ca165` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 364 | `0x4ca165` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4ca165` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4ca165` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4ca165` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4ca165` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4ca165` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4ca165` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4ca165` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ca165` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ca165` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4ca165` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4ca165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4ca168` | **BRANCH** | `` | `(ram, 0x4ca1cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x4ca16b` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 378 | `0x4ca16b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x4ca16b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 380 | `0x4ca16b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4ca16b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4ca16b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4ca16b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4ca16b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4ca16b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4ca16b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4ca16b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4ca16b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4ca16b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4ca16b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4ca16b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4ca16b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4ca16b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x4ca16e` | **BRANCH** | `` | `(ram, 0x4ca0e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x4ca173` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c, 4)` | Integer addition |
| 396 | `0x4ca173` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000208, 4)` | Integer addition |
| 397 | `0x4ca173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 398 | `0x4ca173` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 399 | `0x4ca173` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x4ca177` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x4ca179` | **CBRANCH** | `` | `(ram, 0x4ca187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x4ca17b` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000210, 4)` | Integer addition |
| 403 | `0x4ca17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 404 | `0x4ca17b` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 405 | `0x4ca17b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4ca182` | **BRANCH** | `` | `(ram, 0x4ca0f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x4ca18c` | **COPY** | `(stack, 0x8, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x4ca190` | **BRANCH** | `` | `(ram, 0x4ca0f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x4ca1b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x4ca1bd` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x4ca1bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4ca1bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4), (unique, 0x1000016c, 4)` | Integer addition |
| 413 | `0x4ca1bf` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x100001d4, 4), (const, 0x10, 4)` | Integer addition |
| 414 | `0x4ca1bf` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4ca1c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 416 | `0x4ca1ca` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 417 | `0x4ca1ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x4ca1ca` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 419 | `0x4ca1ca` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4ca1ca` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4ca1ca` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4ca1ca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4ca1ca` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4ca1ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4ca1cd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 432 | `0x4ca1cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4ca1cd` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4ca1cd` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4ca1cd` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4ca1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x4ca1d3` | **CBRANCH** | `` | `(ram, 0x4ca1ef, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x4ca1d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 446 | `0x4ca1db` | **CBRANCH** | `` | `(ram, 0x4ca1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x4ca1dd` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (const, 0x22, 4)` | Integer addition |
| 448 | `0x4ca1dd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x4ca1dd` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 450 | `0x4ca1dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 451 | `0x4ca1dd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4ca1dd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4ca1dd` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4ca1dd` | **CAST** | `(unique, 0x1000026c, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 455 | `0x4ca1dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x4ca1e1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4ca1e1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4ca1e1` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x4ca1e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x4ca1e7` | **CBRANCH** | `` | `(ram, 0x4ca1f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x4ca1e9` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (const, 0x22, 4)` | Integer addition |
| 462 | `0x4ca1e9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x4ca1e9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 464 | `0x4ca1e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 465 | `0x4ca1e9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4ca1e9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4ca1e9` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4ca1e9` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 469 | `0x4ca1e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x4ca1ed` | **BRANCH** | `` | `(ram, 0x4ca1f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x4ca1ef` | **LOAD** | `(unique, 0x10000264, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x4ca1ef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x4ca1f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 474 | `0x4ca1f4` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 475 | `0x4ca1f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x4ca1f4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 477 | `0x4ca1f4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4ca1f4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4ca1f4` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4ca1f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4ca1f4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4ca1f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x4ca1f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000027c, 4)` | Load value from memory address |
| 490 | `0x4ca1f7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4ca1f7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4ca1f7` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4ca1f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4ca1f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x4ca1f7` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x4ca1fa` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 504 | `0x4ca1fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 505 | `0x4ca200` | **CBRANCH** | `` | `(ram, 0x4ca20c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x4ca206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 507 | `0x4ca209` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 508 | `0x4ca209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x4ca209` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Indirect (virtual/computed) function call |
| 510 | `0x4ca209` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4ca209` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4ca209` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4ca209` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4ca209` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4ca209` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4ca209` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4ca209` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4ca209` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4ca209` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4ca209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x4ca20c` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4ca20c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4ca20c` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4ca20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4ca20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4ca20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x4ca210` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffa4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 528 | `0x4ca212` | **CBRANCH** | `` | `(ram, 0x4ca26e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x4ca214` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4), (unique, 0x10000170, 4)` | Integer addition |
| 530 | `0x4ca214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x4ca214` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x4ca214` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x4ca214` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4ca214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4ca214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4ca214` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x100001d4, 4), (const, 0x14, 4)` | Integer addition |
| 537 | `0x4ca214` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 538 | `0x4ca214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x4ca21c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x4ca21c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x4ca21f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 542 | `0x4ca21f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4ca21f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4ca21f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4ca21f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x4ca222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x4ca222` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x4ca225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 549 | `0x4ca225` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4ca225` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4ca225` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4ca225` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x4ca228` | **INT_AND** | `(unique, 0xa3100, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1f, 1)` | Bitwise AND |
| 554 | `0x4ca228` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002e4, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 555 | `0x4ca228` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x4ca22a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 557 | `0x4ca22a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4ca22a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4ca22a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4ca22a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x4ca22d` | **INT_AND** | `(unique, 0xa3100, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1f, 1)` | Bitwise AND |
| 562 | `0x4ca22d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100002e8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 563 | `0x4ca22d` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x4ca22f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 565 | `0x4ca231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 566 | `0x4ca231` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4ca231` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4ca231` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4ca231` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x4ca234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 571 | `0x4ca234` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4ca234` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4ca234` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4ca234` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x4ca237` | **CBRANCH** | `` | `(ram, 0x4ca240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x4ca239` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 577 | `0x4ca239` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4ca239` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ca239` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4ca239` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x4ca240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 582 | `0x4ca240` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4ca240` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4ca240` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x4ca242` | **CBRANCH** | `` | `(ram, 0x4ca24b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x4ca244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 587 | `0x4ca244` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4ca244` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4ca244` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4ca244` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x4ca24b` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (unique, 0x10000174, 4)` | Integer addition |
| 592 | `0x4ca24b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x4ca24b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4ca24b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4ca24b` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4ca24b` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x100001d4, 4), (const, 0x10, 4)` | Integer addition |
| 597 | `0x4ca24b` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 598 | `0x4ca24b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x4ca252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 600 | `0x4ca252` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4ca252` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4ca252` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4ca252` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x4ca25a` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (unique, 0x10000178, 4)` | Integer addition |
| 605 | `0x4ca25a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 606 | `0x4ca25a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4ca25a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4ca25a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4ca25a` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x100001d4, 4), (const, 0xb, 4)` | Integer addition |
| 610 | `0x4ca25a` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 611 | `0x4ca25a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x4ca25d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x4ca25d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x4ca262` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (uniqu...` | Store value to memory address |
| 615 | `0x4ca262` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4ca262` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4ca262` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x4ca264` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x4ca26d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 620 | `0x4ca26d` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 621 | `0x4ca26d` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 622 | `0x4ca26d` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x4ca26e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x4ca26e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4ca26e` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x4ca271` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 627 | `0x4ca271` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x4ca277` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 629 | `0x4ca277` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 630 | `0x4ca277` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 631 | `0x4ca277` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 632 | `0x4ca277` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 633 | `0x4ca277` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 634 | `0x4ca277` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 635 | `0x4ca277` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |