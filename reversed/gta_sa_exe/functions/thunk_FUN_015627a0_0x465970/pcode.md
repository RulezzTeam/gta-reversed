# P-code Listing: `thunk_FUN_015627a0`

> **Function:** `thunk_FUN_015627a0` | **Entry:** `0x465970` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |
| undefined1 | undefined1 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15627ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x15627ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x15627b1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x15627b4` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 4 | `0x15627b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x15627b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 6 | `0x15627b4` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x15627b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x15627b7` | **CBRANCH** | `` | `(ram, 0x1562867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x15627bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x15627bf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x15627c5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x15627c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x15627cb` | **CBRANCH** | `` | `(ram, 0x1562867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x15627d1` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x15627d3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x15627d3` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x15627d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Integer multiplication |
| 18 | `0x15627d9` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x15627d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x15627d9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x15627d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x15627dd` | **CBRANCH** | `` | `(ram, 0x15627eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x15627df` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 24 | `0x15627e0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x15627e4` | **CBRANCH** | `` | `(ram, 0x15627d3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x15627e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x15627e8` | **COPY** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4)` | Direct copy/assignment of a value |
| 28 | `0x15627e8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 29 | `0x15627e8` | **COPY** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x15627eb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x10, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 31 | `0x15627ef` | **CBRANCH** | `` | `(ram, 0x1562867, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x15627f1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x15627f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 34 | `0x15627f7` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x15627f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x15627fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 37 | `0x15627fa` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x15627fa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x15627fa` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x15627fc` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x15627fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x15627fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x15627ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x1562801` | **CBRANCH** | `` | `(ram, 0x1562808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1562803` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x1562803` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1562806` | **BRANCH** | `` | `(ram, 0x156280b, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x1562808` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x1562808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x156280b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 51 | `0x156280b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x156280d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x1562810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x1562810` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1562810` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1562810` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1562812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x1562812` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x1562815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x1562815` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1562815` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1562815` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1562815` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x1562818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x1562818` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x156281b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x156281b` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156281b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156281b` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156281b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x1562826` | **INT_ADD** | `(unique, 0x48500, 4)` | `(ram, 0x1560494, 4), (ram, 0x7172d2, 4)` | Integer addition |
| 72 | `0x1562826` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x48500, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x1562826` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x156282c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x1562833` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x1562833` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1562833` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1562833` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1562833` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x156283a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 81 | `0x156283a` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156283a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156283a` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156283a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x1562841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 86 | `0x1562841` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1562841` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1562841` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1562841` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x1562848` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (const, 0x1d, 4)` | Integer addition |
| 91 | `0x1562848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| 92 | `0x1562848` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1562848` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1562848` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1562848` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 96 | `0x1562848` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x156284f` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x1e, 4)` | Integer addition |
| 98 | `0x156284f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 99 | `0x156284f` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156284f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x156284f` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x156284f` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 103 | `0x156284f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1562856` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x1f, 4)` | Integer addition |
| 105 | `0x1562856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 1)` | Store value to memory address |
| 106 | `0x1562856` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1562856` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1562856` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1562856` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 110 | `0x1562856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x156285d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x156285d` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x156285d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x156285d` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x156285d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x156285d` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1562861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 118 | `0x1562861` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1562861` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1562861` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1562861` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x1562861` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1562864` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x21, 4)` | Integer addition |
| 124 | `0x1562864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 125 | `0x1562864` | **INDIRECT** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1562864` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1562864` | **INDIRECT** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1562864` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 129 | `0x1562864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x1562867` | **MULTIEQUAL** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4), (ram, 0x7172d2, 4), (ram, 0x7172d2, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1562867` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1562867` | **MULTIEQUAL** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4), (ram, 0x1560494, 4), (ram, 0x1560494...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x1562869` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x1562869` | **COPY** | `(ram, 0x7172d2, 4)` | `(ram, 0x7172d2, 4)` | Direct copy/assignment of a value |
| 135 | `0x1562869` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 136 | `0x1562869` | **COPY** | `(ram, 0x1560494, 4)` | `(ram, 0x1560494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |