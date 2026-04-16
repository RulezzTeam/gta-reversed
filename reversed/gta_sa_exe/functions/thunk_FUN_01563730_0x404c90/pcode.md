# P-code Listing: `thunk_FUN_01563730`

> **Function:** `thunk_FUN_01563730` | **Entry:** `0x404c90` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |
| `0xb74498` | `DAT_00b74498` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74498/code.c) | [references.md](../../data/globals/DAT_00b74498/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1563735` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156373c` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x156373c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x156373c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x156373c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1563740` | **CBRANCH** | `` | `(ram, 0x1563746, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1563742` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1563744` | **BRANCH** | `` | `(ram, 0x156374d, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1563746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x1563748` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x156374b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x156374d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1563751` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 14 | `0x1563751` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1563751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1563754` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x1563757` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x156375b` | **CBRANCH** | `` | `(ram, 0x1563794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1563763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74498, 4)` | Load value from memory address |
| 20 | `0x1563763` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 21 | `0x1563770` | **INT_SDIV** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Signed integer division |
| | | | | | |
| 22 | `0x156377a` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 23 | `0x156377a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x156377a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x156377a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1563780` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000003b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x1563780` | **CBRANCH** | `` | `(ram, 0x1563786, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 28 | `0x1563780` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x1563782` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 30 | `0x1563782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 31 | `0x1563782` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1563782` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1563782` | **INDIRECT** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1563782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1563786` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 36 | `0x1563786` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1563786` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x1563786` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1563786` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1563786` | **MULTIEQUAL** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (ram, 0x15604c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1563786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x156378c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x1000003b, 4)` | Signed integer less-than (<) |
| 43 | `0x156378c` | **CBRANCH** | `` | `(ram, 0x15637da, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x156378e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 45 | `0x156378e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 46 | `0x156378e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156378e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156378e` | **INDIRECT** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156378e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1563793` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x1563793` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 52 | `0x1563793` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 53 | `0x1563793` | **COPY** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1563794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x1563797` | **CBRANCH** | `` | `(ram, 0x15637da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x15637a0` | **INT_NEGATE** | `(register, 0x8, 4)` | `(ram, 0x15604c8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 57 | `0x15637a2` | **INT_XOR** | `(unique, 0x10000074, 4)` | `(register, 0x8, 4), (const, 0xec2caae9, 4)` | Bitwise exclusive OR |
| 58 | `0x15637a2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x15637a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x15637ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 61 | `0x15637ab` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 62 | `0x15637b8` | **INT_SDIV** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Signed integer division |
| | | | | | |
| 63 | `0x15637c2` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 64 | `0x15637c2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x15637c2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x15637c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x15637c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000057, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 68 | `0x15637c8` | **CBRANCH** | `` | `(ram, 0x15637ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 69 | `0x15637c8` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 70 | `0x15637ca` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 71 | `0x15637ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 72 | `0x15637ca` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x15637ca` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x15637ca` | **INDIRECT** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x15637ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x15637ce` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 77 | `0x15637ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x15637ce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x15637ce` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x15637ce` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x15637ce` | **MULTIEQUAL** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (ram, 0x15604c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x15637ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x15637d4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x10000057, 4)` | Signed integer less-than (<) |
| 84 | `0x15637d4` | **CBRANCH** | `` | `(ram, 0x15637da, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x15637d6` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 86 | `0x15637d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 87 | `0x15637d6` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x15637d6` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x15637d6` | **INDIRECT** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x15637d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x15637da` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x15637da` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x15637da` | **MULTIEQUAL** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4), (ram, 0x15604c8, 4), (ram, 0x15604c8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x15637db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 95 | `0x15637db` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 96 | `0x15637db` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 97 | `0x15637db` | **COPY** | `(ram, 0x15604c8, 4)` | `(ram, 0x15604c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |