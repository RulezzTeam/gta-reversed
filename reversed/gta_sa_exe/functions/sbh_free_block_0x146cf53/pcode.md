# P-code Listing: `___sbh_free_block`

> **Function:** `___sbh_free_block` | **Entry:** `0x146cf53` | **Total ops:** 611

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xc4f6e0df, 4)` | — | — | Yes |
| `?` | `(const, 0x3d0, 4)` | — | — | Yes |
| `FUN_014691dc` | `0x14691dc` | — | [method.md](../FUN_014691dc_0x14691dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| byte | byte | — |
| char | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146cf5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x146cf5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x146cf66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x146cf66` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x146cf66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x146cf69` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 6 | `0x146cf69` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x146cf6c` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x146cf71` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x146cf77` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 10 | `0x146cf77` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x146cf77` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x146cf81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x146cf83` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x146cf84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x146cf84` | **INT_AND** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x146cf8a` | **CBRANCH** | `` | `(ram, 0x146d267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x146cf8a` | **COPY** | `(unique, 0x100001c3, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x146cf91` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (unique, 0x100001d7, 4)` | Integer addition |
| 19 | `0x146cf91` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 20 | `0x146cf91` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x146cf94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x146cf99` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0x146cf99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x146cf99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x146cfa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x146cfa2` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x146cfa8` | **CBRANCH** | `` | `(ram, 0x146d01e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x146cfaa` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001e3, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x146cfaa` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x146cfad` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x146cfb1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x146cfb1` | **CBRANCH** | `` | `(ram, 0x146cfb6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146cfb5` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x146cfb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x146cfb6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x146cfb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x146cfb9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x146cfb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39 | `0x146cfb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x146cfbc` | **CBRANCH** | `` | `(ram, 0x146d000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x146cfbe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x146cfc6` | **CBRANCH** | `` | `(ram, 0x146cfe1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x146cfc6` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x146cfca` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x146cfca` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x146cfcc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x146cfcc` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x146cfcc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x146cfd0` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 50 | `0x146cfd2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 51 | `0x146cfd2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x146cfd2` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 53 | `0x146cfd2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x146cfd2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 55 | `0x146cfd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x146cfd2` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146cfd2` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x146cfd2` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146cfd2` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146cfd2` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x146cfd2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x146cfd6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 63 | `0x146cfd6` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 64 | `0x146cfd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 65 | `0x146cfd6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x146cfd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x146cfd6` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146cfd6` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x146cfd6` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146cfd6` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146cfd6` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x146cfd8` | **CBRANCH** | `` | `(ram, 0x146cffd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x146cfdd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 74 | `0x146cfdd` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 75 | `0x146cfdd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 76 | `0x146cfdd` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x146cfdd` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x146cfdd` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x146cfdd` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146cfdd` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x146cfdf` | **BRANCH** | `` | `(ram, 0x146cffd, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x146cfe1` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 83 | `0x146cfe4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 84 | `0x146cfe4` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x146cfe6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x146cfe6` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x146cfe6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x146cfea` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 89 | `0x146cfec` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 90 | `0x146cfec` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x146cfec` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 92 | `0x146cfec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 93 | `0x146cfec` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 94 | `0x146cfec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 95 | `0x146cfec` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x146cfec` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x146cfec` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x146cfec` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x146cfec` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x146cfec` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x146cff3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 102 | `0x146cff3` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 103 | `0x146cff3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 104 | `0x146cff3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 105 | `0x146cff3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x146cff3` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x146cff3` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x146cff3` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x146cff3` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x146cff3` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x146cff5` | **CBRANCH** | `` | `(ram, 0x146cffd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x146cffa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x146cffa` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 114 | `0x146cffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 115 | `0x146cffa` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x146cffa` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146cffa` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146cffa` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146cffa` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x146cffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x146d000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x146d000` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x146d000` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x146d000` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x146d000` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x146d000` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x146d000` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x146d003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x146d003` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x146d009` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 131 | `0x146d00c` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x146d00c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 133 | `0x146d00c` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x146d00c` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x146d00c` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x146d00c` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x146d00c` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x146d00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x146d012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x146d012` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x146d015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x146d015` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x146d018` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x146d018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 145 | `0x146d018` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x146d018` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x146d018` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146d018` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146d018` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146d018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x146d01e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x146d01e` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x146d01e` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x146d01e` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x146d01e` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x146d01e` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x146d020` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001ff, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 158 | `0x146d020` | **CAST** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x146d023` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 160 | `0x146d023` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x146d027` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 162 | `0x146d027` | **CBRANCH** | `` | `(ram, 0x146d02c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x146d02b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x146d02c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x146d02f` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 166 | `0x146d02f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x146d035` | **CBRANCH** | `` | `(ram, 0x146d0ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x146d035` | **COPY** | `(unique, 0x100001bf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x146d03b` | **INT_SUB** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000207, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 170 | `0x146d03b` | **CAST** | `(unique, 0x10000207, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 171 | `0x146d03b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x146d041` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000020f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 173 | `0x146d041` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x146d049` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 175 | `0x146d049` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x146d04a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x146d04d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 178 | `0x146d04d` | **CBRANCH** | `` | `(ram, 0x146d051, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x146d04d` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x146d04f` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x146d051` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 182 | `0x146d051` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x146d056` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000217, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 184 | `0x146d056` | **CAST** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x146d059` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 186 | `0x146d059` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x146d05f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 188 | `0x146d05f` | **CBRANCH** | `` | `(ram, 0x146d063, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x146d05f` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x146d061` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x146d063` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 192 | `0x146d063` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x146d065` | **CBRANCH** | `` | `(ram, 0x146d0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x146d06a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x146d06a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x146d06d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x146d06d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 198 | `0x146d06d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x146d070` | **CBRANCH** | `` | `(ram, 0x146d0ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x146d072` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 201 | `0x146d07a` | **CBRANCH** | `` | `(ram, 0x146d093, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 202 | `0x146d07a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 203 | `0x146d07e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 204 | `0x146d07e` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 205 | `0x146d080` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 206 | `0x146d082` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 207 | `0x146d082` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 208 | `0x146d082` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 209 | `0x146d082` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 210 | `0x146d082` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 211 | `0x146d082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 212 | `0x146d082` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x146d082` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x146d082` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x146d082` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x146d082` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x146d082` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x146d086` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000136, 4)` | Integer addition |
| 219 | `0x146d086` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 220 | `0x146d086` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 221 | `0x146d086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 222 | `0x146d086` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x146d086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x146d086` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x146d086` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x146d086` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x146d086` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x146d086` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x146d086` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 230 | `0x146d086` | **CAST** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 231 | `0x146d086` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x146d08a` | **CBRANCH** | `` | `(ram, 0x146d0ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x146d08f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 234 | `0x146d08f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 235 | `0x146d08f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 236 | `0x146d08f` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x146d08f` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146d08f` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x146d08f` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146d08f` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x146d091` | **BRANCH** | `` | `(ram, 0x146d0ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x146d093` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 243 | `0x146d096` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 244 | `0x146d096` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 245 | `0x146d098` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 246 | `0x146d09a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 247 | `0x146d09a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 248 | `0x146d09a` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 249 | `0x146d09a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 250 | `0x146d09a` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 251 | `0x146d09a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 252 | `0x146d09a` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x146d09a` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x146d09a` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x146d09a` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x146d09a` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x146d09a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x146d0a1` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (unique, 0x1000013a, 4)` | Integer addition |
| 259 | `0x146d0a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 260 | `0x146d0a1` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 261 | `0x146d0a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 262 | `0x146d0a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 263 | `0x146d0a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x146d0a1` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146d0a1` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x146d0a1` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146d0a1` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146d0a1` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x146d0a1` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x146d0a1` | **CAST** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 271 | `0x146d0a1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x146d0a5` | **CBRANCH** | `` | `(ram, 0x146d0ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x146d0aa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x146d0aa` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 275 | `0x146d0aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 276 | `0x146d0aa` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x146d0aa` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x146d0aa` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x146d0aa` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x146d0aa` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x146d0aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x146d0ad` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x146d0ad` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x146d0ad` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x146d0ad` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x146d0ad` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x146d0b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x146d0b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x146d0b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x146d0b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x146d0b6` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x146d0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 293 | `0x146d0b6` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x146d0b6` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x146d0b6` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x146d0b6` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x146d0b6` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x146d0b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x146d0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x146d0bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x146d0bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x146d0bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x146d0c2` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 304 | `0x146d0c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 305 | `0x146d0c2` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x146d0c2` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x146d0c2` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x146d0c2` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x146d0c2` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x146d0c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x146d0cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x146d0cd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x146d0cd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001bf, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x146d0cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x146d0cd` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x146d0cd` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x146d0cd` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x146d0cd` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x146d0cd` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x146d0cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x146d0d1` | **CBRANCH** | `` | `(ram, 0x146d0db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x146d0d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x146d0d5` | **CBRANCH** | `` | `(ram, 0x146d15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x146d0de` | **INT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000023f, 4), (const, 0x2, 4)` | Integer multiplication |
| 325 | `0x146d0de` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000152, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 326 | `0x146d0de` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x146d0e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x146d0e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x146d0e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 330 | `0x146d0e4` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x146d0e4` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x146d0e4` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x146d0e4` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x146d0e4` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x146d0e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x146d0e4` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x146d0e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 338 | `0x146d0e7` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x146d0e7` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x146d0e7` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x146d0e7` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x146d0e7` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x146d0e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x146d0ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 345 | `0x146d0ea` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x146d0ea` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x146d0ea` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x146d0ea` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x146d0ea` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x146d0ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x146d0ea` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x146d0ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x146d0ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x146d0f0` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x146d0f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 356 | `0x146d0f0` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x146d0f0` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x146d0f0` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x146d0f0` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x146d0f0` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x146d0f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x146d0f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x146d0f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x146d0f6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x146d0f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 366 | `0x146d0f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x146d0f9` | **CBRANCH** | `` | `(ram, 0x146d15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x146d0fb` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000176, 4)` | Integer addition |
| 369 | `0x146d0fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 370 | `0x146d0fb` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 371 | `0x146d0fb` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 372 | `0x146d0fb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x146d102` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 374 | `0x146d104` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 375 | `0x146d107` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000017a, 4)` | Integer addition |
| 376 | `0x146d107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 377 | `0x146d107` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x146d107` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x146d107` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x146d107` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x146d107` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x146d107` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 383 | `0x146d107` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 384 | `0x146d107` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x146d10b` | **CBRANCH** | `` | `(ram, 0x146d132, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 386 | `0x146d10b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 387 | `0x146d10d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 388 | `0x146d111` | **CBRANCH** | `` | `(ram, 0x146d121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x146d11a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 390 | `0x146d11a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 391 | `0x146d11f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 392 | `0x146d11f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 393 | `0x146d11f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 394 | `0x146d11f` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x146d11f` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x146d11f` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x146d11f` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x146d11f` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x146d121` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x146d121` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x146d121` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x146d121` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x146d121` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x146d128` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 405 | `0x146d128` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 406 | `0x146d12a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 407 | `0x146d12a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 408 | `0x146d12a` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 409 | `0x146d12a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x146d12e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 411 | `0x146d12e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 412 | `0x146d12e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 413 | `0x146d12e` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x146d12e` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x146d12e` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x146d12e` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x146d12e` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x146d130` | **BRANCH** | `` | `(ram, 0x146d15b, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x146d132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x146d136` | **CBRANCH** | `` | `(ram, 0x146d148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x146d138` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 422 | `0x146d140` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 423 | `0x146d140` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 424 | `0x146d145` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x146d145` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 426 | `0x146d145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 427 | `0x146d145` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x146d145` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x146d145` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x146d145` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x146d145` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x146d145` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x146d148` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| 434 | `0x146d148` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x146d148` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x146d148` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x146d148` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x146d148` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x146d150` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 440 | `0x146d150` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 441 | `0x146d152` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 442 | `0x146d152` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x146d152` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 444 | `0x146d152` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x146d159` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 446 | `0x146d159` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 447 | `0x146d159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 448 | `0x146d159` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x146d159` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x146d159` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x146d159` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x146d159` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x146d15b` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x146d15b` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x146d15b` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x146d15b` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x146d15b` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x146d15e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 459 | `0x146d15e` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x146d15e` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x146d15e` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x146d15e` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x146d15e` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x146d160` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer subtraction |
| 465 | `0x146d160` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000267, 4)` | Integer addition |
| 466 | `0x146d160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 467 | `0x146d160` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x146d160` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x146d160` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x146d160` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x146d160` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x146d160` | **CAST** | `(unique, 0x10000267, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 473 | `0x146d160` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x146d167` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 475 | `0x146d167` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 476 | `0x146d167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 477 | `0x146d167` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 478 | `0x146d167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 479 | `0x146d167` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x146d167` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x146d167` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x146d167` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x146d167` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x146d169` | **CBRANCH** | `` | `(ram, 0x146d266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 485 | `0x146d169` | **COPY** | `(unique, 0x100001c7, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x146d174` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427c20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x146d176` | **CBRANCH** | `` | `(ram, 0x146d258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x146d18d` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x427c38, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 489 | `0x146d190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x146d190` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 491 | `0x146d190` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x146d19a` | **CALLIND** | `` | `(const, 0xc4f6e0df, 4), (register, 0x4, 4), (const, 0x800...` | Indirect (virtual/computed) function call |
| 493 | `0x146d19a` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x146d19a` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x146d19a` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x146d19a` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x146d19a` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x146d1ac` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 499 | `0x146d1ac` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 500 | `0x146d1ac` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x427c38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 501 | `0x146d1ae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x146d1ae` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 503 | `0x146d1ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 504 | `0x146d1ae` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x146d1ae` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x146d1ae` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x146d1ae` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x146d1ae` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x146d1ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x146d1b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x146d1b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x146d1bf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 513 | `0x146d1bf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x427c38, 4), (const, 0x4, 4)` | Integer multiplication |
| 514 | `0x146d1bf` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 515 | `0x146d1bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 516 | `0x146d1bf` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x146d1bf` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x146d1bf` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x146d1bf` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x146d1bf` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x146d1bf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x146d1cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x146d1cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x146d1cf` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 525 | `0x146d1cf` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x146d1cf` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 527 | `0x146d1cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 528 | `0x146d1cf` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x146d1cf` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x146d1cf` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x146d1cf` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x146d1cf` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x146d1cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x146d1d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x146d1d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x146d1da` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 537 | `0x146d1da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x146d1da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 539 | `0x146d1da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x146d1de` | **CBRANCH** | `` | `(ram, 0x146d1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x146d1e0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x146d1e0` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 543 | `0x146d1e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 544 | `0x146d1e0` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x146d1e0` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x146d1e0` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x146d1e0` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x146d1e0` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x146d1e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x146d1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x146d1e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 552 | `0x146d1e9` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x146d1e9` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x146d1e9` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x146d1e9` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x146d1e9` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x146d1e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x146d1ed` | **CBRANCH** | `` | `(ram, 0x146d258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x146d1f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x146d1f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x146d1f5` | **CALLIND** | `` | `(const, 0xc4f6e0df, 4), (unique, 0x17200, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 562 | `0x146d1f5` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x146d1f5` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x146d1f5` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x146d1f5` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x146d1f5` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x146d1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x146d1fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x146d207` | **CALLIND** | `` | `(const, 0x3d0, 4), (const, 0xc8b1c24, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 570 | `0x146d207` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x146d207` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x146d207` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x146d207` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x146d207` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x146d21b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000027b, 4), (const, 0x14, 4)` | Integer multiplication |
| 576 | `0x146d21b` | **CAST** | `(unique, 0x1000027b, 4)` | `(ram, 0x427c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x146d225` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x1000027f, 4)` | Integer subtraction |
| 578 | `0x146d225` | **CAST** | `(unique, 0x1000027f, 4)` | `(ram, 0x427c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x146d227` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 580 | `0x146d227` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x427c28, 4)` | Integer addition |
| | | | | | |
| 581 | `0x146d22c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427c20, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x146d231` | **CALL** | `` | `(ram, 0x14691dc, 8), (ram, 0x427c20, 4), (unique, 0x6600,...` | Direct function call |
| 583 | `0x146d231` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x146d231` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x146d231` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x146d231` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x146d231` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x146d23c` | **PTRADD** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x146d248` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x427c20, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 590 | `0x146d248` | **CBRANCH** | `` | `(ram, 0x146d24e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x146d24a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x146d24e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x146d253` | **COPY** | `(ram, 0x427c30, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x146d258` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x146d258` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x146d258` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x146d258` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x146d25b` | **COPY** | `(ram, 0x427c20, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x146d260` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x146d267` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x146d267` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x146d267` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x146d267` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x146d267` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 605 | `0x146d26a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 606 | `0x146d26a` | **COPY** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4)` | Direct copy/assignment of a value |
| 607 | `0x146d26a` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 608 | `0x146d26a` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 609 | `0x146d26a` | **COPY** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4)` | Direct copy/assignment of a value |
| 610 | `0x146d26a` | **COPY** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |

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