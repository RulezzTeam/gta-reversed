# P-code Listing: `___sbh_free_block`

> **Function:** `___sbh_free_block` | **Entry:** `0x14907c5` | **Total ops:** 752

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011144, 4)` | — | — | Yes |
| `?` | `(unique, 0x100001af, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011124, 4)` | — | — | Yes |
| `FUN_0148f0ac` | `0x148f0ac` | — | [method.md](../FUN_0148f0ac_0x148f0ac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |
| char * | char | — |
| byte | byte | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14907ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14907ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14907d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14907d8` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x14907d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x14907db` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 6 | `0x14907db` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14907de` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x14907e3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x14907e9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 10 | `0x14907e9` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x14907e9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14907f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x14907f5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x14907f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x14907f6` | **INT_AND** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x14907fc` | **CBRANCH** | `` | `(ram, 0x1490ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x14907fc` | **COPY** | `(unique, 0x100001c7, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1490803` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (unique, 0x100001db, 4)` | Integer addition |
| 19 | `0x1490803` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 20 | `0x1490803` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1490806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x149080b` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0x149080b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x149080b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1490814` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x1490814` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x149081a` | **CBRANCH** | `` | `(ram, 0x1490890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x149081c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001e7, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x149081c` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x149081f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x1490823` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x1490823` | **CBRANCH** | `` | `(ram, 0x1490828, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1490827` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1490828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x1490828` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1490828` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x149082b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x149082b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39 | `0x149082b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x149082e` | **CBRANCH** | `` | `(ram, 0x1490872, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1490830` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x1490838` | **CBRANCH** | `` | `(ram, 0x1490853, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x1490838` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x149083c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x149083c` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x149083e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x149083e` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x149083e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1490842` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 50 | `0x1490844` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 51 | `0x1490844` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x1490844` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 53 | `0x1490844` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x1490844` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 55 | `0x1490844` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x1490844` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1490844` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1490844` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1490844` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1490844` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1490844` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1490844` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1490844` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1490844` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x1490848` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x1490848` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 67 | `0x1490848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 68 | `0x1490848` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x1490848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x1490848` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1490848` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1490848` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1490848` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1490848` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1490848` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1490848` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1490848` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x149084a` | **CBRANCH** | `` | `(ram, 0x149086f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x149084f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 80 | `0x149084f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 81 | `0x149084f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 82 | `0x149084f` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x149084f` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x149084f` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x149084f` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x149084f` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x149084f` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x149084f` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x149084f` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x1490851` | **BRANCH** | `` | `(ram, 0x149086f, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x1490853` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 92 | `0x1490856` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 93 | `0x1490856` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x1490858` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 95 | `0x1490858` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 96 | `0x1490858` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x149085c` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 98 | `0x149085e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 99 | `0x149085e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x149085e` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 101 | `0x149085e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 102 | `0x149085e` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 103 | `0x149085e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 104 | `0x149085e` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x149085e` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x149085e` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x149085e` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x149085e` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x149085e` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x149085e` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x149085e` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x149085e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1490865` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 114 | `0x1490865` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 115 | `0x1490865` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 116 | `0x1490865` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 117 | `0x1490865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x1490865` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1490865` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1490865` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1490865` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1490865` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1490865` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1490865` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1490865` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1490867` | **CBRANCH** | `` | `(ram, 0x149086f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x149086c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x149086c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 129 | `0x149086c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 130 | `0x149086c` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x149086c` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x149086c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x149086c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x149086c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x149086c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x149086c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x149086c` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x149086c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x1490872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1490872` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1490872` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x1490875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x1490875` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x149087b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 152 | `0x149087e` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x149087e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x149087e` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x149087e` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x149087e` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x149087e` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x149087e` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x149087e` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x149087e` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x149087e` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x149087e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1490884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x1490884` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x1490887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x1490887` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x149088a` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x149088a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 169 | `0x149088a` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x149088a` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x149088a` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x149088a` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x149088a` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x149088a` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x149088a` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x149088a` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x149088a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x1490890` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1490890` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x1490892` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000203, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 188 | `0x1490892` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x1490895` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x1490895` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x1490899` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 192 | `0x1490899` | **CBRANCH** | `` | `(ram, 0x149089e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x149089d` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x149089e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x14908a1` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 196 | `0x14908a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x14908a7` | **CBRANCH** | `` | `(ram, 0x149093c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x14908a7` | **COPY** | `(unique, 0x100001c3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x14908ad` | **INT_SUB** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 200 | `0x14908ad` | **CAST** | `(unique, 0x1000020b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 201 | `0x14908ad` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x14908b3` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000213, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 203 | `0x14908b3` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x14908bb` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 205 | `0x14908bb` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x14908bc` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x14908bf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 208 | `0x14908bf` | **CBRANCH** | `` | `(ram, 0x14908c3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x14908bf` | **COPY** | `(unique, 0x100001bb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x14908c1` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x14908c3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x14908c3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001bf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x14908c8` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000021b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 214 | `0x14908c8` | **CAST** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x14908cb` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x14908cb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x14908d1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 218 | `0x14908d1` | **CBRANCH** | `` | `(ram, 0x14908d5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x14908d1` | **COPY** | `(unique, 0x100001b3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x14908d3` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x14908d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 222 | `0x14908d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x14908d7` | **CBRANCH** | `` | `(ram, 0x1490937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x14908dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x14908dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x14908df` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x14908df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 228 | `0x14908df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x14908e2` | **CBRANCH** | `` | `(ram, 0x149091f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x14908e4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 231 | `0x14908ec` | **CBRANCH** | `` | `(ram, 0x1490905, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 232 | `0x14908ec` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 233 | `0x14908f0` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 234 | `0x14908f0` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 235 | `0x14908f2` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 236 | `0x14908f4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 237 | `0x14908f4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 238 | `0x14908f4` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 239 | `0x14908f4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 240 | `0x14908f4` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 241 | `0x14908f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 242 | `0x14908f4` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14908f4` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14908f4` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14908f4` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14908f4` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14908f4` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14908f4` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14908f4` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14908f4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x14908f8` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000136, 4)` | Integer addition |
| 252 | `0x14908f8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 253 | `0x14908f8` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 254 | `0x14908f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 255 | `0x14908f8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 256 | `0x14908f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 257 | `0x14908f8` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14908f8` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14908f8` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14908f8` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14908f8` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14908f8` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14908f8` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14908f8` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14908f8` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 266 | `0x14908f8` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 267 | `0x14908f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x14908fc` | **CBRANCH** | `` | `(ram, 0x149091f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x1490901` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 270 | `0x1490901` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 271 | `0x1490901` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 272 | `0x1490901` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1490901` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1490901` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1490901` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1490901` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1490901` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1490901` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1490901` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x1490903` | **BRANCH** | `` | `(ram, 0x149091f, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x1490905` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 282 | `0x1490908` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 283 | `0x1490908` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 284 | `0x149090a` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 285 | `0x149090c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 286 | `0x149090c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 287 | `0x149090c` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 288 | `0x149090c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 289 | `0x149090c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 290 | `0x149090c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 291 | `0x149090c` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x149090c` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x149090c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x149090c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x149090c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x149090c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x149090c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x149090c` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x149090c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x1490913` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000013a, 4)` | Integer addition |
| 301 | `0x1490913` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 302 | `0x1490913` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 303 | `0x1490913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 304 | `0x1490913` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 305 | `0x1490913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 306 | `0x1490913` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1490913` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1490913` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1490913` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1490913` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1490913` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1490913` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1490913` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1490913` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 315 | `0x1490913` | **CAST** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 316 | `0x1490913` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x1490917` | **CBRANCH** | `` | `(ram, 0x149091f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x149091c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x149091c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 320 | `0x149091c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 321 | `0x149091c` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x149091c` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x149091c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x149091c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x149091c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x149091c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x149091c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x149091c` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x149091c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x149091f` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x1490922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x1490922` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x1490925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x1490925` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x1490928` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 343 | `0x1490928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 344 | `0x1490928` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1490928` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1490928` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1490928` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1490928` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1490928` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1490928` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1490928` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1490928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x149092e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x149092e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x1490931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x1490931` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x1490934` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 358 | `0x1490934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 359 | `0x1490934` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1490934` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1490934` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1490934` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1490934` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1490934` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1490934` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1490934` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1490934` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x149093f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 369 | `0x149093f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x149093f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c3, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x149093f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x149093f` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x149093f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x1490943` | **CBRANCH** | `` | `(ram, 0x149094d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x1490945` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x1490947` | **CBRANCH** | `` | `(ram, 0x14909cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x1490950` | **INT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000243, 4), (const, 0x2, 4)` | Integer multiplication |
| 385 | `0x1490950` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000152, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 386 | `0x1490950` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x1490953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x1490953` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x1490956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 390 | `0x1490956` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1490956` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1490956` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1490956` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1490956` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1490956` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1490956` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1490956` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1490956` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 399 | `0x1490956` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x1490959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 401 | `0x1490959` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1490959` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1490959` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1490959` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1490959` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1490959` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1490959` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1490959` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1490959` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x149095c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 411 | `0x149095c` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x149095c` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x149095c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x149095c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x149095c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x149095c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x149095c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x149095c` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x149095c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x149095c` | **CAST** | `(unique, 0x1000024b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x149095f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x149095f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x1490962` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 424 | `0x1490962` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 425 | `0x1490962` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1490962` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1490962` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1490962` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1490962` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1490962` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1490962` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1490962` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1490962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x1490965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x1490965` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x1490968` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x1490968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 438 | `0x1490968` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x149096b` | **CBRANCH** | `` | `(ram, 0x14909cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x149096d` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000176, 4)` | Integer addition |
| 441 | `0x149096d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 442 | `0x149096d` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 443 | `0x149096d` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 444 | `0x149096d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x1490974` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 446 | `0x1490976` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 447 | `0x1490979` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000017a, 4)` | Integer addition |
| 448 | `0x1490979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 449 | `0x1490979` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1490979` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1490979` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1490979` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1490979` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1490979` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1490979` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1490979` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1490979` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 458 | `0x1490979` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 459 | `0x1490979` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x149097d` | **CBRANCH** | `` | `(ram, 0x14909a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 461 | `0x149097d` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 462 | `0x149097f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x1490983` | **CBRANCH** | `` | `(ram, 0x1490993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x149098c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 465 | `0x149098c` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 466 | `0x1490991` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 467 | `0x1490991` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 468 | `0x1490991` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 469 | `0x1490991` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1490991` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1490991` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1490991` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1490991` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1490991` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1490991` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1490991` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x1490993` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x149099a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 486 | `0x149099a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 487 | `0x149099c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 488 | `0x149099c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 489 | `0x149099c` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 490 | `0x149099c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x14909a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 492 | `0x14909a0` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 493 | `0x14909a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 494 | `0x14909a0` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14909a0` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14909a0` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14909a0` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14909a0` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14909a0` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x14909a0` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x14909a0` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x14909a2` | **BRANCH** | `` | `(ram, 0x14909cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x14909a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x14909a8` | **CBRANCH** | `` | `(ram, 0x14909ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x14909aa` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 506 | `0x14909b2` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 507 | `0x14909b2` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 508 | `0x14909b7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x14909b7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 510 | `0x14909b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 511 | `0x14909b7` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14909b7` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14909b7` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14909b7` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x14909b7` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14909b7` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14909b7` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14909b7` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14909b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x14909ba` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| 521 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x14909ba` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x14909c2` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 530 | `0x14909c2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 531 | `0x14909c4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 532 | `0x14909c4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 533 | `0x14909c4` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 534 | `0x14909c4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x14909cb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 536 | `0x14909cb` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 537 | `0x14909cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 538 | `0x14909cb` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x14909cb` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x14909cb` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x14909cb` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14909cb` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14909cb` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14909cb` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14909cb` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x14909cd` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x14909d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 555 | `0x14909d0` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x14909d0` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x14909d0` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x14909d0` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x14909d0` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14909d0` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14909d0` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x14909d0` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x14909d2` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer subtraction |
| 564 | `0x14909d2` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000026b, 4)` | Integer addition |
| 565 | `0x14909d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 566 | `0x14909d2` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x14909d2` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x14909d2` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x14909d2` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x14909d2` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14909d2` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14909d2` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14909d2` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14909d2` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 575 | `0x14909d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x14909d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 577 | `0x14909d9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 578 | `0x14909d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 579 | `0x14909d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 580 | `0x14909d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 581 | `0x14909d9` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14909d9` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14909d9` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14909d9` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14909d9` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x14909d9` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x14909d9` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x14909d9` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x14909d9` | **COPY** | `(unique, 0x100001af, 4)` | `(ram, 0x10011144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x14909db` | **CBRANCH** | `` | `(ram, 0x1490ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 591 | `0x14909db` | **COPY** | `(unique, 0x100001cb, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x14909e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 593 | `0x14909e8` | **CBRANCH** | `` | `(ram, 0x1490aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x14909ff` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x10015f58, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 595 | `0x1490a02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x1490a02` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 597 | `0x1490a02` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x1490a0c` | **CALLIND** | `` | `(ram, 0x10011144, 4), (register, 0x4, 4), (const, 0x8000,...` | Indirect (virtual/computed) function call |
| 599 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1490a0c` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x1490a1e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 608 | `0x1490a1e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 609 | `0x1490a1e` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x10015f58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 610 | `0x1490a20` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x1490a20` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 612 | `0x1490a20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 613 | `0x1490a20` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1490a20` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1490a20` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1490a20` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1490a20` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1490a20` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1490a20` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1490a20` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1490a20` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x1490a28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x1490a28` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x1490a31` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 625 | `0x1490a31` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x10015f58, 4), (const, 0x4, 4)` | Integer multiplication |
| 626 | `0x1490a31` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 627 | `0x1490a31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 628 | `0x1490a31` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1490a31` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1490a31` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1490a31` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1490a31` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1490a31` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1490a31` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1490a31` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1490a31` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x1490a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x1490a3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x1490a41` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 640 | `0x1490a41` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x1490a41` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 642 | `0x1490a41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 643 | `0x1490a41` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1490a41` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1490a41` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1490a41` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1490a41` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1490a41` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1490a41` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1490a41` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1490a41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x1490a49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x1490a49` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x1490a4c` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 655 | `0x1490a4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x1490a4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 657 | `0x1490a4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x1490a50` | **CBRANCH** | `` | `(ram, 0x1490a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x1490a52` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x1490a52` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 661 | `0x1490a52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 662 | `0x1490a52` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1490a52` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1490a52` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1490a52` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1490a52` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1490a52` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1490a52` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1490a52` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1490a52` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x1490a5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x1490a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 673 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x1490a5b` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x1490a5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x1490a5f` | **CBRANCH** | `` | `(ram, 0x1490aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x1490a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x1490a64` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x1490a67` | **CALLIND** | `` | `(unique, 0x100001af, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 686 | `0x1490a67` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1490a67` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1490a67` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1490a67` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1490a67` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1490a67` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1490a67` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1490a67` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x1490a6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x1490a6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 696 | `0x1490a79` | **CALLIND** | `` | `(ram, 0x10011124, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 697 | `0x1490a79` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1490a79` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1490a79` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1490a79` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1490a79` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1490a79` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1490a79` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1490a79` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x1490a8d` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x10015f44, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 706 | `0x1490a97` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x1000027f, 4)` | Integer subtraction |
| 707 | `0x1490a97` | **CAST** | `(unique, 0x1000027f, 4)` | `(ram, 0x10015f40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x1490a99` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 709 | `0x1490a99` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x10015f48, 4)` | Integer addition |
| | | | | | |
| 710 | `0x1490a9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10015f40, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x1490aa3` | **CALL** | `` | `(ram, 0x148f0ac, 8), (ram, 0x10015f40, 4), (unique, 0x660...` | Direct function call |
| 712 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1490aa3` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x1490aae` | **INT_ADD** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 721 | `0x1490aba` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x10015f40, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 722 | `0x1490aba` | **CBRANCH** | `` | `(ram, 0x1490ac0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x1490abc` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x1490ac0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x1490ac5` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x1490aca` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x1490aca` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x1490aca` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x1490aca` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x1490aca` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x1490aca` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x1490aca` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x1490acd` | **COPY** | `(ram, 0x10015f40, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x1490ad2` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4), (ram, 0x10011144, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x1490ad9` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x1490adc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 744 | `0x1490adc` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 745 | `0x1490adc` | **COPY** | `(ram, 0x10011144, 4)` | `(ram, 0x10011144, 4)` | Direct copy/assignment of a value |
| 746 | `0x1490adc` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 747 | `0x1490adc` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 748 | `0x1490adc` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 749 | `0x1490adc` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 750 | `0x1490adc` | **COPY** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| 751 | `0x1490adc` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |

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