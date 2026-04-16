# P-code Listing: `FUN_007fa520`

> **Function:** `FUN_007fa520` | **Entry:** `0x7fa520` | **Total ops:** 254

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
| int | int | — |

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
| 0 | `0x7fa527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7fa52a` | **CBRANCH** | `` | `(ram, 0x7fa616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fa530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7fa530` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 4 | `0x7fa530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7fa530` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7fa537` | **CBRANCH** | `` | `(ram, 0x7fa616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7fa53d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x7fa54b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7fa54b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7fa554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7fa554` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7fa55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7fa55d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7fa566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7fa566` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7fa56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7fa56f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7fa578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7fa578` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7fa581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7fa581` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7fa58a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7fa58a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7fa593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7fa593` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7fa59c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7fa59c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7fa5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7fa5a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7fa5b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7fa5b5` | **CBRANCH** | `` | `(ram, 0x7fa5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fa5b7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e24d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7fa5be` | **COPY** | `(register, 0x8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7fa5c3` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0xc98070, 4), (const, 0xffdc76cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7fa5c5` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | Integer addition |
| 36 | `0x7fa5c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x7fa5c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7fa5c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7fa5c5` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 40 | `0x7fa5c5` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x7fa5c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7fa5c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x7fa5c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7fa5ca` | **CBRANCH** | `` | `(ram, 0x7fa5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7fa5cc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7fa5cf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x7fa5cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7fa5d0` | **CBRANCH** | `` | `(ram, 0x7fa5c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24d0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24d4, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24d8, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24e0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24e4, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24e8, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24f0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24f4, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e24f8, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e2500, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2500, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e2504, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2504, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7fa5d2` | **MULTIEQUAL** | `(ram, 0x8e2508, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2508, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x7fa5d3` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7fa5da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 63 | `0x7fa5da` | **COPY** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7fa5da` | **COPY** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4)` | Direct copy/assignment of a value |
| 65 | `0x7fa5da` | **COPY** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4)` | Direct copy/assignment of a value |
| 66 | `0x7fa5da` | **COPY** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7fa5da` | **COPY** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4)` | Direct copy/assignment of a value |
| 68 | `0x7fa5da` | **COPY** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4)` | Direct copy/assignment of a value |
| 69 | `0x7fa5da` | **COPY** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4)` | Direct copy/assignment of a value |
| 70 | `0x7fa5da` | **COPY** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4)` | Direct copy/assignment of a value |
| 71 | `0x7fa5da` | **COPY** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4)` | Direct copy/assignment of a value |
| 72 | `0x7fa5da` | **COPY** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4)` | Direct copy/assignment of a value |
| 73 | `0x7fa5da` | **COPY** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4)` | Direct copy/assignment of a value |
| 74 | `0x7fa5da` | **COPY** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4)` | Direct copy/assignment of a value |
| 75 | `0x7fa5da` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 76 | `0x7fa5da` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 77 | `0x7fa5da` | **COPY** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7fa5db` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7fa5e0` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e24d0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fa5e0` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 81 | `0x7fa5e0` | **COPY** | `(unique, 0x100000bd, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7fa5e5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x7fa5e5` | **CBRANCH** | `` | `(ram, 0x7fa5e7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7fa5e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x7fa5e5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x7fa5e5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 87 | `0x7fa5e5` | **BRANCH** | `` | `(ram, 0x7fa5e5, 1)` | Unconditional jump to target address |
| 88 | `0x7fa5e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7fa5e5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7fa5e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24d0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24d4, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24d8, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24e0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24e4, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24e8, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24f0, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24f4, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e24f8, 4)` | `(unique, 0x17200, 4), (ram, 0x8e24f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e2500, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2500, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e2504, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2504, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7fa5e5` | **INDIRECT** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0x8e2508, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2508, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7fa5e5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7fa5e5` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7fa5e5` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7fa5e5` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7fa5e5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7fa5e5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7fa5e5` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 124 | `0x7fa5e5` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7fa5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x7fa5f9` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 127 | `0x7fa5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x7fa5f9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x100, ...` | Indirect (virtual/computed) function call |
| 129 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7fa5f9` | **INDIRECT** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7fa5f9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7fa5f9` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7fa5f9` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7fa5f9` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x8e24d0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x7fa5f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7fa602` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x7fa607` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7fa611` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7fa615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 150 | `0x7fa615` | **COPY** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4)` | Direct copy/assignment of a value |
| 151 | `0x7fa615` | **COPY** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4)` | Direct copy/assignment of a value |
| 152 | `0x7fa615` | **COPY** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4)` | Direct copy/assignment of a value |
| 153 | `0x7fa615` | **COPY** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4)` | Direct copy/assignment of a value |
| 154 | `0x7fa615` | **COPY** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4)` | Direct copy/assignment of a value |
| 155 | `0x7fa615` | **COPY** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4)` | Direct copy/assignment of a value |
| 156 | `0x7fa615` | **COPY** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4)` | Direct copy/assignment of a value |
| 157 | `0x7fa615` | **COPY** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4)` | Direct copy/assignment of a value |
| 158 | `0x7fa615` | **COPY** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4)` | Direct copy/assignment of a value |
| 159 | `0x7fa615` | **COPY** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4)` | Direct copy/assignment of a value |
| 160 | `0x7fa615` | **COPY** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4)` | Direct copy/assignment of a value |
| 161 | `0x7fa615` | **COPY** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4)` | Direct copy/assignment of a value |
| 162 | `0x7fa615` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 163 | `0x7fa615` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 164 | `0x7fa615` | **COPY** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7fa61b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x7fa61d` | **CBRANCH** | `` | `(ram, 0x7fa5d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7fa625` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7fa62a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x7fa62f` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 170 | `0x7fa62f` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7fa634` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x7fa634` | **CBRANCH** | `` | `(ram, 0x7fa636, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7fa634` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 174 | `0x7fa634` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 175 | `0x7fa634` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 176 | `0x7fa634` | **BRANCH** | `` | `(ram, 0x7fa634, 1)` | Unconditional jump to target address |
| 177 | `0x7fa634` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7fa634` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7fa634` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4), (ram, 0x8e24d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4), (ram, 0x8e24d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4), (ram, 0x8e24d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4), (ram, 0x8e24e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4), (ram, 0x8e24e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4), (ram, 0x8e24e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4), (ram, 0x8e24f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4), (ram, 0x8e24f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4), (ram, 0x8e24f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4), (ram, 0x8e2500, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4), (ram, 0x8e2504, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7fa634` | **INDIRECT** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4), (ram, 0x8e2508, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7fa634` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7fa634` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7fa634` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7fa634` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7fa634` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7fa634` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7fa634` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 213 | `0x7fa634` | **COPY** | `(unique, 0x100000c9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7fa641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x7fa643` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 216 | `0x7fa643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x7fa643` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x100, ...` | Indirect (virtual/computed) function call |
| 218 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7fa643` | **INDIRECT** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7fa643` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7fa643` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7fa643` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7fa643` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x7fa643` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7fa64c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 236 | `0x7fa651` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x7fa65b` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x7fa65f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 239 | `0x7fa65f` | **COPY** | `(ram, 0x8e24d0, 4)` | `(ram, 0x8e24d0, 4)` | Direct copy/assignment of a value |
| 240 | `0x7fa65f` | **COPY** | `(ram, 0x8e24d4, 4)` | `(ram, 0x8e24d4, 4)` | Direct copy/assignment of a value |
| 241 | `0x7fa65f` | **COPY** | `(ram, 0x8e24d8, 4)` | `(ram, 0x8e24d8, 4)` | Direct copy/assignment of a value |
| 242 | `0x7fa65f` | **COPY** | `(ram, 0x8e24e0, 4)` | `(ram, 0x8e24e0, 4)` | Direct copy/assignment of a value |
| 243 | `0x7fa65f` | **COPY** | `(ram, 0x8e24e4, 4)` | `(ram, 0x8e24e4, 4)` | Direct copy/assignment of a value |
| 244 | `0x7fa65f` | **COPY** | `(ram, 0x8e24e8, 4)` | `(ram, 0x8e24e8, 4)` | Direct copy/assignment of a value |
| 245 | `0x7fa65f` | **COPY** | `(ram, 0x8e24f0, 4)` | `(ram, 0x8e24f0, 4)` | Direct copy/assignment of a value |
| 246 | `0x7fa65f` | **COPY** | `(ram, 0x8e24f4, 4)` | `(ram, 0x8e24f4, 4)` | Direct copy/assignment of a value |
| 247 | `0x7fa65f` | **COPY** | `(ram, 0x8e24f8, 4)` | `(ram, 0x8e24f8, 4)` | Direct copy/assignment of a value |
| 248 | `0x7fa65f` | **COPY** | `(ram, 0x8e2500, 4)` | `(ram, 0x8e2500, 4)` | Direct copy/assignment of a value |
| 249 | `0x7fa65f` | **COPY** | `(ram, 0x8e2504, 4)` | `(ram, 0x8e2504, 4)` | Direct copy/assignment of a value |
| 250 | `0x7fa65f` | **COPY** | `(ram, 0x8e2508, 4)` | `(ram, 0x8e2508, 4)` | Direct copy/assignment of a value |
| 251 | `0x7fa65f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 252 | `0x7fa65f` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 253 | `0x7fa65f` | **COPY** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |