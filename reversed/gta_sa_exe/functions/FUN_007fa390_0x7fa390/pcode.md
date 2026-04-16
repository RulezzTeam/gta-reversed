# P-code Listing: `FUN_007fa390`

> **Function:** `FUN_007fa390` | **Entry:** `0x7fa390` | **Total ops:** 197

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
| undefined4 * | undefined4 | — |
| int * | int | — |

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
| 0 | `0x7fa39c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7fa39e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x7fa39e` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fa39e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a2, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7fa3a5` | **CBRANCH** | `` | `(ram, 0x7fa44b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7fa3ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7fa3ad` | **CBRANCH** | `` | `(ram, 0x7fa3e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7fa3b3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7fa3ba` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000011a, 4)` | Integer subtraction |
| 9 | `0x7fa3ba` | **COPY** | `(unique, 0x100000e2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 10 | `0x7fa3ba` | **CAST** | `(unique, 0x1000011a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7fa3bc` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (unique, 0x1000011e, 4)` | Integer addition |
| 12 | `0x7fa3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7fa3bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7fa3bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7fa3bc` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 16 | `0x7fa3bc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7fa3bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x7fa3bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7fa3c1` | **CBRANCH** | `` | `(ram, 0x7fa3da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7fa3c6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7fa3c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x7fa3c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7fa3cd` | **CBRANCH** | `` | `(ram, 0x7fa3bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7fa3d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7fa3d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 26 | `0x7fa3d9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fa3d9` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 28 | `0x7fa3d9` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 29 | `0x7fa3d9` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7fa3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7fa3df` | **CBRANCH** | `` | `(ram, 0x7fa402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fa3f2` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 33 | `0x7fa3f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7fa3f2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc98080, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 35 | `0x7fa3f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7fa3f2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7fa3f2` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fa3f2` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fa3f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7fa3fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x7fa3fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7fa3fb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fa3fb` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fa3fb` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fa3fb` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fa3fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a6, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7fa402` | **LOAD** | `(unique, 0x1000012a, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x7fa402` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7fa402` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7fa402` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7fa402` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7fa402` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fa402` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000aa, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7fa402` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7fa409` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 56 | `0x7fa409` | **COPY** | `(unique, 0x100000ee, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 57 | `0x7fa409` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7fa40e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7fa40e` | **CBRANCH** | `` | `(ram, 0x7fa410, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7fa40e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x7fa40e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 62 | `0x7fa40e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 63 | `0x7fa40e` | **BRANCH** | `` | `(ram, 0x7fa40e, 1)` | Unconditional jump to target address |
| 64 | `0x7fa40e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7fa40e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7fa40e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7fa40e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7fa40e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7fa40e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7fa40e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7fa40e` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7fa40e` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7fa40e` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7fa40e` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7fa40e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7fa40e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7fa40e` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 78 | `0x7fa40e` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7fa41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x7fa420` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 81 | `0x7fa420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7fa420` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 83 | `0x7fa420` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7fa420` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7fa420` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7fa420` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7fa420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7fa426` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x7fa42c` | **CBRANCH** | `` | `(ram, 0x7fa4d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7fa435` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x7fa43a` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7fa444` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7fa44a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 94 | `0x7fa44a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 95 | `0x7fa44a` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 96 | `0x7fa44a` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 97 | `0x7fa44a` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7fa44b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x7fa44d` | **CBRANCH** | `` | `(ram, 0x7fa47c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7fa44f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x7fa456` | **COPY** | `(register, 0x18, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7fa45b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff77b860, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7fa45d` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (unique, 0x10000106, 4)` | Integer addition |
| 104 | `0x7fa45d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x7fa45d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7fa45d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7fa45d` | **CAST** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 108 | `0x7fa45d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7fa460` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x7fa460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x7fa462` | **CBRANCH** | `` | `(ram, 0x7fa475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7fa464` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7fa467` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x7fa467` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7fa468` | **CBRANCH** | `` | `(ram, 0x7fa45d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7fa46b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7fa474` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 118 | `0x7fa474` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 119 | `0x7fa474` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 120 | `0x7fa474` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 121 | `0x7fa474` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7fa478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x7fa47a` | **CBRANCH** | `` | `(ram, 0x7fa49d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x7fa48d` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 125 | `0x7fa48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x7fa48d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc98080, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 127 | `0x7fa48d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7fa48d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7fa48d` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7fa48d` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7fa48d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7fa496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 133 | `0x7fa496` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fa496` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fa496` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fa496` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fa496` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7fa496` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ae, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7fa49d` | **LOAD** | `(unique, 0x10000112, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 140 | `0x7fa49d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7fa49d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7fa49d` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7fa49d` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7fa49d` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x7fa49d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b2, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7fa49d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7fa4a4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7fa4a9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x7fa4ae` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 150 | `0x7fa4ae` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x7fa4b3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x7fa4b3` | **CBRANCH** | `` | `(ram, 0x7fa4b5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7fa4b3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x7fa4b3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 155 | `0x7fa4b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 156 | `0x7fa4b3` | **BRANCH** | `` | `(ram, 0x7fa4b3, 1)` | Unconditional jump to target address |
| 157 | `0x7fa4b3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7fa4b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7fa4b3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7fa4b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7fa4b3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7fa4b3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7fa4b3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7fa4b3` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7fa4b3` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7fa4b3` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7fa4b3` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7fa4b3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7fa4b3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7fa4b3` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 171 | `0x7fa4b3` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7fa4bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x7fa4c1` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 174 | `0x7fa4c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x7fa4c1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 176 | `0x7fa4c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7fa4c1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7fa4c1` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7fa4c1` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7fa4c1` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x7fa4c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7fa4c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x7fa4cd` | **CBRANCH** | `` | `(ram, 0x7fa4d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7fa4cf` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x7fa4d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7fa4d9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7fa4d9` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7fa4d9` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7fa4d9` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x7fa4dc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 191 | `0x7fa4e1` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7fa4e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 193 | `0x7fa4e7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 194 | `0x7fa4e7` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 195 | `0x7fa4e7` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 196 | `0x7fa4e7` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |