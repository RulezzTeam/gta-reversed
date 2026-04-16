# P-code Listing: `___sbh_free_block`

> **Function:** `___sbh_free_block` | **Entry:** `0x14b231e` | **Total ops:** 610

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x40c7c18b, 4)` | — | — | Yes |
| `?` | `(const, 0x245cd8ff, 4)` | — | — | Yes |
| `FUN_014b0fec` | `0x14b0fec` | — | [method.md](../FUN_014b0fec_0x14b0fec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint * | uint | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b2327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14b2327` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14b2331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14b2331` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x14b2331` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x14b2334` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 6 | `0x14b2334` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14b2337` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x14b233c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x14b2342` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 10 | `0x14b2342` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x14b2342` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14b234c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x14b234e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x14b234f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x14b234f` | **INT_AND** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x14b2355` | **CBRANCH** | `` | `(ram, 0x14b2632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x14b2355` | **COPY** | `(unique, 0x100001c3, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b235c` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (unique, 0x100001d7, 4)` | Integer addition |
| 19 | `0x14b235c` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 20 | `0x14b235c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14b235f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x14b2364` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0x14b2364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x14b2364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14b236d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x14b236d` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x14b2373` | **CBRANCH** | `` | `(ram, 0x14b23e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14b2375` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001e3, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x14b2375` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14b2378` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x14b237c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x14b237c` | **CBRANCH** | `` | `(ram, 0x14b2381, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14b2380` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14b2381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x14b2381` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14b2381` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x14b2384` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x14b2384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39 | `0x14b2384` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x14b2387` | **CBRANCH** | `` | `(ram, 0x14b23cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14b2389` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x14b2391` | **CBRANCH** | `` | `(ram, 0x14b23ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x14b2391` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x14b2395` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x14b2395` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x14b2397` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x14b2397` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x14b2397` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14b239b` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 50 | `0x14b239d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 51 | `0x14b239d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x14b239d` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 53 | `0x14b239d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x14b239d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 55 | `0x14b239d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x14b239d` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b239d` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14b239d` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14b239d` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14b239d` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14b239d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14b23a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 63 | `0x14b23a1` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 64 | `0x14b23a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 65 | `0x14b23a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x14b23a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x14b23a1` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14b23a1` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14b23a1` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b23a1` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14b23a1` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x14b23a3` | **CBRANCH** | `` | `(ram, 0x14b23c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14b23a8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 74 | `0x14b23a8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 75 | `0x14b23a8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 76 | `0x14b23a8` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14b23a8` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14b23a8` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14b23a8` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14b23a8` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x14b23aa` | **BRANCH** | `` | `(ram, 0x14b23c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x14b23ac` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 83 | `0x14b23af` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 84 | `0x14b23af` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x14b23b1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x14b23b1` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x14b23b1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x14b23b5` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 89 | `0x14b23b7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 90 | `0x14b23b7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x14b23b7` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 92 | `0x14b23b7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 93 | `0x14b23b7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 94 | `0x14b23b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 95 | `0x14b23b7` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14b23b7` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14b23b7` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14b23b7` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14b23b7` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14b23b7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x14b23be` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 102 | `0x14b23be` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 103 | `0x14b23be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 104 | `0x14b23be` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 105 | `0x14b23be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x14b23be` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14b23be` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14b23be` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14b23be` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14b23be` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x14b23c0` | **CBRANCH** | `` | `(ram, 0x14b23c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x14b23c5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x14b23c5` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 114 | `0x14b23c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 115 | `0x14b23c5` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14b23c5` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14b23c5` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14b23c5` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14b23c5` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14b23c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x14b23cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x14b23cb` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14b23cb` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14b23cb` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14b23cb` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14b23cb` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x14b23cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x14b23ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x14b23ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x14b23d4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 131 | `0x14b23d7` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x14b23d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 133 | `0x14b23d7` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14b23d7` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14b23d7` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14b23d7` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14b23d7` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14b23d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x14b23dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x14b23dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x14b23e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x14b23e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x14b23e3` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x14b23e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 145 | `0x14b23e3` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14b23e3` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14b23e3` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14b23e3` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14b23e3` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14b23e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x14b23e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x14b23e9` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14b23e9` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14b23e9` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14b23e9` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14b23e9` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x14b23eb` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001ff, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 158 | `0x14b23eb` | **CAST** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x14b23ee` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 160 | `0x14b23ee` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x14b23f2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 162 | `0x14b23f2` | **CBRANCH** | `` | `(ram, 0x14b23f7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x14b23f6` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x14b23f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x14b23fa` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 166 | `0x14b23fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x14b2400` | **CBRANCH** | `` | `(ram, 0x14b2495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x14b2400` | **COPY** | `(unique, 0x100001bf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x14b2406` | **INT_SUB** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000207, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 170 | `0x14b2406` | **CAST** | `(unique, 0x10000207, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 171 | `0x14b2406` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x14b240c` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000020f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 173 | `0x14b240c` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x14b2414` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 175 | `0x14b2414` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x14b2415` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x14b2418` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 178 | `0x14b2418` | **CBRANCH** | `` | `(ram, 0x14b241c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x14b2418` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x14b241a` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x14b241c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 182 | `0x14b241c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x14b2421` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000217, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 184 | `0x14b2421` | **CAST** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x14b2424` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 186 | `0x14b2424` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x14b242a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 188 | `0x14b242a` | **CBRANCH** | `` | `(ram, 0x14b242e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x14b242a` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x14b242c` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x14b242e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 192 | `0x14b242e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x14b2430` | **CBRANCH** | `` | `(ram, 0x14b2490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x14b2435` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x14b2435` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x14b2438` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x14b2438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 198 | `0x14b2438` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x14b243b` | **CBRANCH** | `` | `(ram, 0x14b2478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x14b243d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 201 | `0x14b2445` | **CBRANCH** | `` | `(ram, 0x14b245e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 202 | `0x14b2445` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 203 | `0x14b2449` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 204 | `0x14b2449` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 205 | `0x14b244b` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 206 | `0x14b244d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 207 | `0x14b244d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 208 | `0x14b244d` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 209 | `0x14b244d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 210 | `0x14b244d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 211 | `0x14b244d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 212 | `0x14b244d` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14b244d` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14b244d` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14b244d` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14b244d` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14b244d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x14b2451` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000136, 4)` | Integer addition |
| 219 | `0x14b2451` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 220 | `0x14b2451` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 221 | `0x14b2451` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 222 | `0x14b2451` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x14b2451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x14b2451` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14b2451` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14b2451` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14b2451` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14b2451` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14b2451` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 230 | `0x14b2451` | **CAST** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 231 | `0x14b2451` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x14b2455` | **CBRANCH** | `` | `(ram, 0x14b2478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x14b245a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 234 | `0x14b245a` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 235 | `0x14b245a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 236 | `0x14b245a` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14b245a` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14b245a` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14b245a` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14b245a` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x14b245c` | **BRANCH** | `` | `(ram, 0x14b2478, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x14b245e` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 243 | `0x14b2461` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 244 | `0x14b2461` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 245 | `0x14b2463` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 246 | `0x14b2465` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 247 | `0x14b2465` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 248 | `0x14b2465` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 249 | `0x14b2465` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 250 | `0x14b2465` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 251 | `0x14b2465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 252 | `0x14b2465` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14b2465` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14b2465` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14b2465` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14b2465` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14b2465` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x14b246c` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (unique, 0x1000013a, 4)` | Integer addition |
| 259 | `0x14b246c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 260 | `0x14b246c` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 261 | `0x14b246c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 262 | `0x14b246c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 263 | `0x14b246c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x14b246c` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14b246c` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14b246c` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14b246c` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14b246c` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14b246c` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x14b246c` | **CAST** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 271 | `0x14b246c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x14b2470` | **CBRANCH** | `` | `(ram, 0x14b2478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x14b2475` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x14b2475` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 275 | `0x14b2475` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 276 | `0x14b2475` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14b2475` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14b2475` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14b2475` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14b2475` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14b2475` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x14b2478` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x14b2478` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x14b2478` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x14b2478` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x14b2478` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x14b247b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x14b247b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x14b247e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x14b247e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x14b2481` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x14b2481` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 293 | `0x14b2481` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14b2481` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14b2481` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14b2481` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x14b2481` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x14b2481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x14b2487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x14b2487` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x14b248a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x14b248a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x14b248d` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 304 | `0x14b248d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 305 | `0x14b248d` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14b248d` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14b248d` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14b248d` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14b248d` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14b248d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x14b2498` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x14b2498` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x14b2498` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001bf, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x14b2498` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x14b2498` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x14b2498` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x14b2498` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x14b2498` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x14b2498` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x14b2498` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x14b249c` | **CBRANCH** | `` | `(ram, 0x14b24a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x14b249e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x14b24a0` | **CBRANCH** | `` | `(ram, 0x14b2526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x14b24a9` | **INT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000023f, 4), (const, 0x2, 4)` | Integer multiplication |
| 325 | `0x14b24a9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000152, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 326 | `0x14b24a9` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x14b24ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x14b24ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x14b24af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 330 | `0x14b24af` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14b24af` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14b24af` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14b24af` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14b24af` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x14b24af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x14b24af` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x14b24b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 338 | `0x14b24b2` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14b24b2` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14b24b2` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14b24b2` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14b24b2` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14b24b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x14b24b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 345 | `0x14b24b5` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14b24b5` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14b24b5` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14b24b5` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x14b24b5` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x14b24b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x14b24b5` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x14b24b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x14b24b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x14b24bb` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x14b24bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 356 | `0x14b24bb` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14b24bb` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14b24bb` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14b24bb` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14b24bb` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14b24bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x14b24be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x14b24be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x14b24c1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x14b24c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 366 | `0x14b24c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x14b24c4` | **CBRANCH** | `` | `(ram, 0x14b2526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x14b24c6` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000176, 4)` | Integer addition |
| 369 | `0x14b24c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 370 | `0x14b24c6` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 371 | `0x14b24c6` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 372 | `0x14b24c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x14b24cd` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 374 | `0x14b24cf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 375 | `0x14b24d2` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000017a, 4)` | Integer addition |
| 376 | `0x14b24d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 377 | `0x14b24d2` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14b24d2` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14b24d2` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14b24d2` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14b24d2` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x14b24d2` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 383 | `0x14b24d2` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 384 | `0x14b24d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x14b24d6` | **CBRANCH** | `` | `(ram, 0x14b24fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 386 | `0x14b24d6` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 387 | `0x14b24d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 388 | `0x14b24dc` | **CBRANCH** | `` | `(ram, 0x14b24ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x14b24e5` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 390 | `0x14b24e5` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 391 | `0x14b24ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 392 | `0x14b24ea` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 393 | `0x14b24ea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 394 | `0x14b24ea` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14b24ea` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14b24ea` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14b24ea` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14b24ea` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x14b24ec` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x14b24ec` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x14b24ec` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x14b24ec` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x14b24ec` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x14b24f3` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 405 | `0x14b24f3` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 406 | `0x14b24f5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 407 | `0x14b24f5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 408 | `0x14b24f5` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 409 | `0x14b24f5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x14b24f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 411 | `0x14b24f9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 412 | `0x14b24f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 413 | `0x14b24f9` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14b24f9` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x14b24f9` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x14b24f9` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14b24f9` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x14b24fb` | **BRANCH** | `` | `(ram, 0x14b2526, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x14b24fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x14b2501` | **CBRANCH** | `` | `(ram, 0x14b2513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x14b2503` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 422 | `0x14b250b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 423 | `0x14b250b` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 424 | `0x14b2510` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x14b2510` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 426 | `0x14b2510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 427 | `0x14b2510` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14b2510` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14b2510` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14b2510` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14b2510` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14b2510` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x14b2513` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| 434 | `0x14b2513` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x14b2513` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x14b2513` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x14b2513` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x14b2513` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x14b251b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 440 | `0x14b251b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 441 | `0x14b251d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 442 | `0x14b251d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x14b251d` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 444 | `0x14b251d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x14b2524` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 446 | `0x14b2524` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 447 | `0x14b2524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 448 | `0x14b2524` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14b2524` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14b2524` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14b2524` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14b2524` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x14b2526` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x14b2526` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x14b2526` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x14b2526` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x14b2526` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x14b2529` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 459 | `0x14b2529` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14b2529` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14b2529` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14b2529` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14b2529` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x14b252b` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer subtraction |
| 465 | `0x14b252b` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000267, 4)` | Integer addition |
| 466 | `0x14b252b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 467 | `0x14b252b` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14b252b` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x14b252b` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x14b252b` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14b252b` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14b252b` | **CAST** | `(unique, 0x10000267, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 473 | `0x14b252b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x14b2532` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 475 | `0x14b2532` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 476 | `0x14b2532` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 477 | `0x14b2532` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 478 | `0x14b2532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 479 | `0x14b2532` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x14b2532` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14b2532` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14b2532` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14b2532` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x14b2534` | **CBRANCH** | `` | `(ram, 0x14b2631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 485 | `0x14b2534` | **COPY** | `(unique, 0x100001c7, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x14b253f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41cba0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x14b2541` | **CBRANCH** | `` | `(ram, 0x14b2623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x14b2558` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x41cbb8, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 489 | `0x14b255b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x14b255b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 491 | `0x14b255b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x14b2565` | **CALLIND** | `` | `(const, 0x40c7c18b, 4), (register, 0x4, 4), (const, 0x800...` | Indirect (virtual/computed) function call |
| 493 | `0x14b2565` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14b2565` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14b2565` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14b2565` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14b2565` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x14b2577` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 499 | `0x14b2577` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 500 | `0x14b2577` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x41cbb8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 501 | `0x14b2579` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x14b2579` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 503 | `0x14b2579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 504 | `0x14b2579` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x14b2579` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14b2579` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14b2579` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14b2579` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14b2579` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x14b2581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x14b2581` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x14b258a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 513 | `0x14b258a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4, 4)` | Integer multiplication |
| 514 | `0x14b258a` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 515 | `0x14b258a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 516 | `0x14b258a` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14b258a` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14b258a` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14b258a` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14b258a` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14b258a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x14b2597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x14b2597` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x14b259a` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 525 | `0x14b259a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x14b259a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 527 | `0x14b259a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 528 | `0x14b259a` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x14b259a` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x14b259a` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x14b259a` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x14b259a` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x14b259a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x14b25a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x14b25a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x14b25a5` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 537 | `0x14b25a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x14b25a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 539 | `0x14b25a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x14b25a9` | **CBRANCH** | `` | `(ram, 0x14b25b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x14b25ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x14b25ab` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 543 | `0x14b25ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 544 | `0x14b25ab` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14b25ab` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14b25ab` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x14b25ab` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x14b25ab` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x14b25ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x14b25b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x14b25b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 552 | `0x14b25b4` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x14b25b4` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x14b25b4` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x14b25b4` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x14b25b4` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x14b25b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x14b25b8` | **CBRANCH** | `` | `(ram, 0x14b2623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x14b25bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x14b25bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x14b25c0` | **CALLIND** | `` | `(const, 0x40c7c18b, 4), (unique, 0x17200, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 562 | `0x14b25c0` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x14b25c0` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x14b25c0` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x14b25c0` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x14b25c0` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x14b25c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x14b25c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x14b25d2` | **CALLIND** | `` | `(const, 0x245cd8ff, 4), (const, 0xd081c604, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 570 | `0x14b25d2` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14b25d2` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14b25d2` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14b25d2` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14b25d2` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x14b25e6` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x41cba4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 576 | `0x14b25f0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x1000027b, 4)` | Integer subtraction |
| 577 | `0x14b25f0` | **CAST** | `(unique, 0x1000027b, 4)` | `(ram, 0x41cba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x14b25f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 579 | `0x14b25f2` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x41cba8, 4)` | Integer addition |
| | | | | | |
| 580 | `0x14b25f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x41cba0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x14b25fc` | **CALL** | `` | `(ram, 0x14b0fec, 8), (ram, 0x41cba0, 4), (unique, 0x6600,...` | Direct function call |
| 582 | `0x14b25fc` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14b25fc` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14b25fc` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14b25fc` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x14b25fc` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x14b2607` | **INT_ADD** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 588 | `0x14b2613` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x41cba0, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 589 | `0x14b2613` | **CBRANCH** | `` | `(ram, 0x14b2619, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x14b2615` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x14b2619` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 592 | `0x14b261e` | **COPY** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x14b2623` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x14b2623` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x14b2623` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x14b2623` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x14b2626` | **COPY** | `(ram, 0x41cba0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x14b262b` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x14b2632` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x14b2632` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x14b2632` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x14b2632` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x14b2632` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x14b2635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 605 | `0x14b2635` | **COPY** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4)` | Direct copy/assignment of a value |
| 606 | `0x14b2635` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 607 | `0x14b2635` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 608 | `0x14b2635` | **COPY** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4)` | Direct copy/assignment of a value |
| 609 | `0x14b2635` | **COPY** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |