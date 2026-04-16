# P-code Listing: `thunk_FUN_015664b0`

> **Function:** `thunk_FUN_015664b0` | **Entry:** `0x409a90` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015700a0` | `0x408370` | — | [method.md](../thunk_FUN_015700a0_0x408370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c58` | `DAT_008e4c58` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e4c58/code.c) | [references.md](../../data/globals/DAT_008e4c58/references.md) |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15664b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c58, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x15664b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x15664c6` | **CBRANCH** | `` | `(ram, 0x15664cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x15664c8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x15664ca` | **BRANCH** | `` | `(ram, 0x15664d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x15664cc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x15664d2` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 7 | `0x15664d2` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(ram, 0x9654b4, 4), (unique, 0x7700, 4)` | Integer addition |
| 8 | `0x15664d2` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x15664dc` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d0, 4), (ram, 0x8e4c54, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x15664de` | **CBRANCH** | `` | `(ram, 0x1566571, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 11 | `0x15664de` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(register, 0x18, 4), (unique, 0x7900, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x15664ee` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d0, 4), (const, 0xffb8d9a0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x15664fb` | **INT_SDIV** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000d8, 4), (const, 0x14, 4)` | Signed integer division |
| 14 | `0x15664fb` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156650b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000008e, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 16 | `0x156650b` | **CBRANCH** | `` | `(ram, 0x156651e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x156650d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x156650d` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x156650d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1566514` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 21 | `0x1566514` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x1566514` | **INT_SEXT** | `(unique, 0x1000009c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x1566514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1566518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009c, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x156651c` | **BRANCH** | `` | `(ram, 0x156654c, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1566524` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000008e, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 27 | `0x1566524` | **CBRANCH** | `` | `(ram, 0x1566552, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1566526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x1566526` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1566529` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| 31 | `0x1566529` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000008e, 4)` | Integer addition |
| 32 | `0x1566529` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 33 | `0x1566529` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1566530` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x1566532` | **CBRANCH** | `` | `(ram, 0x1566538, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1566534` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1566536` | **BRANCH** | `` | `(ram, 0x1566544, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x1566538` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000034, 4), (const, 0xffff15a0, 4)` | Integer addition |
| 39 | `0x1566538` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000008e, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x156653f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x1566541` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x1566541` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 43 | `0x1566544` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 44 | `0x1566544` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x1566544` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1566544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x156654c` | **CBRANCH** | `` | `(ram, 0x1566616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x156654c` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x1566552` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x1566555` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1566559` | **CBRANCH** | `` | `(ram, 0x156655f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x156655b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x156655d` | **BRANCH** | `` | `(ram, 0x1566569, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x156655f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x1566565` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 56 | `0x1566565` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(ram, 0x9654b4, 4), (unique, 0x7700, 4)` | Integer addition |
| 57 | `0x1566565` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1566571` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4af8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1566578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x1566578` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1566578` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1566578` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1566578` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1566578` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1566578` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xffffffda, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x156657e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x1566581` | **CBRANCH** | `` | `(ram, 0x15665bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1566588` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 69 | `0x1566588` | **CBRANCH** | `` | `(ram, 0x1566597, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x156658a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 71 | `0x156658a` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x156658a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ab, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x1566591` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 74 | `0x1566591` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x1566591` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x1566591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1566595` | **BRANCH** | `` | `(ram, 0x15665b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x156659d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000ec, 4), (const, 0x8f8378, 4)` | Signed integer less-than (<) |
| 79 | `0x156659d` | **CBRANCH** | `` | `(ram, 0x15665bb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 80 | `0x156659d` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x15665a5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8fd197, 4), (unique, 0x100000f0, 4)` | Signed integer less-than (<) |
| 82 | `0x15665a5` | **CBRANCH** | `` | `(ram, 0x15665bb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 83 | `0x15665a5` | **CAST** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x15665a7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 85 | `0x15665ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408370, 8), (register, 0x0, 4)` | Direct function call |
| 86 | `0x15665ad` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x15665ad` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x15665ad` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x15665ad` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x15665b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 91 | `0x15665b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x15665b5` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x15665b5` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x15665b5` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x15665b5` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x15665b9` | **CBRANCH** | `` | `(ram, 0x1566616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x15665bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 98 | `0x15665bb` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x15665bb` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x15665bb` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x15665bb` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x15665bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x15665c0` | **CBRANCH** | `` | `(ram, 0x1566600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x15665c7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 105 | `0x15665c7` | **CBRANCH** | `` | `(ram, 0x15665da, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x15665c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x15665c9` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x15665c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x15665d0` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 110 | `0x15665d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x15665d0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x15665d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x15665d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x15665d8` | **BRANCH** | `` | `(ram, 0x15665fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x15665e0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000f8, 4), (const, 0x8f8378, 4)` | Signed integer less-than (<) |
| 116 | `0x15665e0` | **CBRANCH** | `` | `(ram, 0x1566600, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 117 | `0x15665e0` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x15665e8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8fd197, 4), (unique, 0x100000fc, 4)` | Signed integer less-than (<) |
| 119 | `0x15665e8` | **CBRANCH** | `` | `(ram, 0x1566600, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 120 | `0x15665e8` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x15665ea` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 122 | `0x15665f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408370, 8), (register, 0x0, 4)` | Direct function call |
| 123 | `0x15665f0` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x15665f0` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x15665f0` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x15665f0` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x15665fe` | **CBRANCH** | `` | `(ram, 0x1566616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x15665fe` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x15665fe` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x15665fe` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x15665fe` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x15665fe` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x1566600` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1566600` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1566600` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1566600` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1566600` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x1566609` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8e4b37, 4), (unique, 0x10000104, 4)` | Signed integer less-than (<) |
| 139 | `0x1566609` | **CBRANCH** | `` | `(ram, 0x1566578, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 140 | `0x1566609` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1566612` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x1566615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x1566615` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 144 | `0x1566615` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 145 | `0x1566615` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 146 | `0x1566615` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x1566616` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 148 | `0x1566616` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 149 | `0x1566616` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 150 | `0x1566616` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x1566619` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 152 | `0x1566619` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 153 | `0x1566619` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x156661c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x156661c` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 156 | `0x156661c` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 157 | `0x156661c` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 158 | `0x156661c` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 159 | `0x156661c` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 160 | `0x156661c` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 161 | `0x156661c` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 162 | `0x156661c` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 163 | `0x156661c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x156661c` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 165 | `0x156661c` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 166 | `0x156661c` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 167 | `0x156661c` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 168 | `0x156661c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |