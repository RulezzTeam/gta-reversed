# P-code Listing: `___sbh_alloc_block`

> **Function:** `___sbh_alloc_block` | **Entry:** `0x14b2ad2` | **Total ops:** 545

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `0x14b2636` | — | [method.md](../sbh_alloc_new_region_0x14b2636/method.md) | No |
| `___sbh_alloc_new_group` | `0x14b26ed` | — | [method.md](../sbh_alloc_new_group_0x14b26ed/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b2ae6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000237, 4), (const, 0x17, 4)` | Integer addition |
| 1 | `0x14b2ae6` | **CAST** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14b2ae9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x14b2af0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x14b2af0` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b2af8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x14b2afc` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(ram, 0x41cba4, 4), (const, 0x5, 4)` | Integer multiplication |
| 7 | `0x14b2afc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x41cba8, 4), (unique, 0x100000cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x14b2b02` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 9 | `0x14b2b02` | **CBRANCH** | `` | `(ram, 0x14b2b0f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 10 | `0x14b2b02` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x14b2b02` | **COPY** | `(unique, 0x10000233, 4)` | `(ram, 0x41cbb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14b2b07` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 13 | `0x14b2b07` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x14b2b09` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14b2b0d` | **BRANCH** | `` | `(ram, 0x14b2b1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x14b2b0f` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 17 | `0x14b2b15` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b2b17` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 19 | `0x14b2b17` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x14b2b26` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x14b2b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x14b2b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x14b2b2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x14b2b2f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x14b2b32` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x14b2b34` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x14b2b34` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x14b2b36` | **CBRANCH** | `` | `(ram, 0x14b2b43, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x14b2b36` | **BOOL_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean AND |
| | | | | | |
| 30 | `0x14b2b38` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x14b2b3b` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x14b2b3e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14b2b3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14b2b3e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x14b2b41` | **CBRANCH** | `` | `(ram, 0x14b2b2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14b2b43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x14b2b46` | **CBRANCH** | `` | `(ram, 0x14b2b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x14b2b46` | **COPY** | `(unique, 0x10000203, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 39 | `0x14b2b46` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14b2b4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x14b2b4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x14b2b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x14b2b51` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x14b2b54` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x14b2b56` | **INT_EQUAL** | `(unique, 0x10000034, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x14b2b56` | **INT_EQUAL** | `(unique, 0x10000035, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x14b2b58` | **CBRANCH** | `` | `(ram, 0x14b2b64, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 48 | `0x14b2b58` | **BOOL_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| | | | | | |
| 49 | `0x14b2b5a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x14b2b5a` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14b2b5d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x41cbb0, 4)` | Unsigned integer less-than (<) |
| 52 | `0x14b2b5d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x14b2b62` | **CBRANCH** | `` | `(ram, 0x14b2b4c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x14b2b64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x41cbb0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x14b2b66` | **CBRANCH** | `` | `(ram, 0x14b2c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x14b2b66` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x14b2b6c` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b2b6c` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14b2b6c` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b2b6c` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14b2b6c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x14b2b72` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x14b2b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x14b2b72` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x14b2b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x14b2b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14b2b7d` | **CBRANCH** | `` | `(ram, 0x14b2b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14b2b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x14b2b7f` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 70 | `0x14b2b7f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ef, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x14b2b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 72 | `0x14b2b86` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 73 | `0x14b2b86` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100000fb, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x14b2b8a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x14b2b8d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x14b2b8f` | **INT_EQUAL** | `(unique, 0x10000040, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x14b2b8f` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x14b2b91` | **CBRANCH** | `` | `(ram, 0x14b2bc9, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 79 | `0x14b2b91` | **BOOL_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000041, 1)` | Boolean AND |
| | | | | | |
| 80 | `0x14b2b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x14b2b93` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x14b2b99` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x14b2b9c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14b2ba0` | **PTRADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x14b2ba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14b2ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x14b2ba5` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x14b2ba8` | **INT_EQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x14b2ba8` | **INT_EQUAL** | `(unique, 0x10000045, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x14b2bad` | **CBRANCH** | `` | `(ram, 0x14b2bc6, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 91 | `0x14b2bad` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000045, 1)` | Boolean AND |
| | | | | | |
| 92 | `0x14b2baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x14b2baf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14b2baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14b2baf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x14b2bb5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x14b2bb8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x14b2bbb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x14b2bbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x14b2bc0` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x14b2bc2` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 102 | `0x14b2bc2` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x14b2bc2` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x14b2bc4` | **CBRANCH** | `` | `(ram, 0x14b2baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x14b2bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x14b2bd1` | **INT_MULT** | `(unique, 0x10000113, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Integer multiplication |
| 107 | `0x14b2bd1` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (const, 0x51, 4)` | Integer addition |
| 108 | `0x14b2bd1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000117, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x14b2bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 110 | `0x14b2bdb` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 111 | `0x14b2bdb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000123, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x14b2bdf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x14b2be1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 114 | `0x14b2be1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x14b2be3` | **CBRANCH** | `` | `(ram, 0x14b2c52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x14b2be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 117 | `0x14b2be5` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 118 | `0x14b2be5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000012f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x14b2bec` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x14b2bf1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x14b2bf2` | **BRANCH** | `` | `(ram, 0x14b2c52, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x14b2bf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x14b2bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x14b2bf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x14b2bf8` | **CBRANCH** | `` | `(ram, 0x14b2c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x14b2bfa` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x14b2c00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x14b2c00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x14b2c03` | **CBRANCH** | `` | `(ram, 0x14b2bf4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14b2c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x14b2c08` | **CBRANCH** | `` | `(ram, 0x14b2c30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x14b2c08` | **COPY** | `(unique, 0x100001fb, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 133 | `0x14b2c08` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x14b2c0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x14b2c0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x14b2c0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x14b2c12` | **CBRANCH** | `` | `(ram, 0x14b2c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x14b2c14` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x14b2c14` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x14b2c17` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x41cbb0, 4)` | Unsigned integer less-than (<) |
| 141 | `0x14b2c17` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x14b2c1c` | **CBRANCH** | `` | `(ram, 0x14b2c0e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x14b2c1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x41cbb0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x14b2c20` | **CBRANCH** | `` | `(ram, 0x14b2c30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x14b2c20` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x14b2c22` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x14b2636, 8)` | Direct function call |
| 147 | `0x14b2c22` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14b2c22` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14b2c22` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14b2c22` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14b2c22` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14b2c22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x14b2c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x14b2c2e` | **CBRANCH** | `` | `(ram, 0x14b2c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x14b2c30` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14b2c30` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14b2c30` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14b2c30` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14b2c30` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14b2c30` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x14b2c31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b26ed, 8), (stack, 0x4, 4)` | Direct function call |
| 162 | `0x14b2c31` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14b2c31` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14b2c31` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14b2c31` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14b2c31` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x14b2c37` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x14b2c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x14b2c37` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x14b2c3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 171 | `0x14b2c3a` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14b2c3a` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14b2c3a` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14b2c3a` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14b2c3a` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x14b2c3c` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x14b2c3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x14b2c3c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14b2c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 180 | `0x14b2c3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x14b2c42` | **CBRANCH** | `` | `(ram, 0x14b2b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x14b2c4f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 183 | `0x14b2c51` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x14b2c52` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000253, 4)` | Signed integer less-than (<) |
| 185 | `0x14b2c52` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x14b2c52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x14b2c52` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x14b2c54` | **CBRANCH** | `` | `(ram, 0x14b2c4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x14b2c59` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x14b2c59` | **INT_MULT** | `(unique, 0x10000153, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 191 | `0x14b2c59` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x14b2c59` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000157, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 193 | `0x14b2c59` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x14b2c5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x14b2c5f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 196 | `0x14b2c64` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 197 | `0x14b2c67` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 198 | `0x14b2c6e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 199 | `0x14b2c6e` | **CBRANCH** | `` | `(ram, 0x14b2c73, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x14b2c72` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x14b2c73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 202 | `0x14b2c73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x14b2c75` | **CBRANCH** | `` | `(ram, 0x14b2d7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x14b2c75` | **COPY** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x14b2c7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x14b2c7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x14b2c7e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x14b2c7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 209 | `0x14b2c7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x14b2c81` | **CBRANCH** | `` | `(ram, 0x14b2cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x14b2c8b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 212 | `0x14b2c8b` | **CBRANCH** | `` | `(ram, 0x14b2cb3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 213 | `0x14b2c8b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 214 | `0x14b2c8f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 215 | `0x14b2c8f` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 216 | `0x14b2c94` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000167, 4)` | Integer addition |
| 217 | `0x14b2c94` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x14b2c94` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 219 | `0x14b2c94` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x14b2c98` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 221 | `0x14b2c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 222 | `0x14b2c9d` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 223 | `0x14b2c9d` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 224 | `0x14b2c9d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x14b2ca1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 226 | `0x14b2ca1` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14b2ca1` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14b2ca1` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14b2ca1` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(unique, 0x1000021b, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14b2ca1` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14b2ca1` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 232 | `0x14b2ca1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017b, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x14b2ca5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x14b2ca5` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 235 | `0x14b2ca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 236 | `0x14b2ca5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x14b2ca5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 238 | `0x14b2ca5` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14b2ca5` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14b2ca5` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14b2ca5` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14b2ca5` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x14b2ca7` | **CBRANCH** | `` | `(ram, 0x14b2cdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x14b2caf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 245 | `0x14b2caf` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 246 | `0x14b2caf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 247 | `0x14b2caf` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14b2caf` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14b2caf` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14b2caf` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14b2caf` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x14b2cb1` | **BRANCH** | `` | `(ram, 0x14b2cdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x14b2cb3` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 254 | `0x14b2cb6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 255 | `0x14b2cb6` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 256 | `0x14b2cbb` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 257 | `0x14b2cbb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000187, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x14b2cc2` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000018f, 4)` | Integer addition |
| 259 | `0x14b2cc2` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 260 | `0x14b2cc2` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 261 | `0x14b2cc2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x14b2cc6` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 263 | `0x14b2cc8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 264 | `0x14b2cc8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 265 | `0x14b2cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 266 | `0x14b2cc8` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14b2cc8` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14b2cc8` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14b2cc8` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(unique, 0x1000021b, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14b2cc8` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x14b2cca` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 272 | `0x14b2cca` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 273 | `0x14b2cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 274 | `0x14b2cca` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 275 | `0x14b2cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 276 | `0x14b2cca` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14b2cca` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14b2cca` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14b2cca` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14b2cca` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x14b2ccf` | **CBRANCH** | `` | `(ram, 0x14b2cdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x14b2cd7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x14b2cd7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 284 | `0x14b2cd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 285 | `0x14b2cd7` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x14b2cd7` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x14b2cd7` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x14b2cd7` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14b2cd7` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14b2cd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x14b2cda` | **BRANCH** | `` | `(ram, 0x14b2cdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x14b2cdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x14b2cdf` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x14b2cdf` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x14b2cdf` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x14b2cdf` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(unique, 0x1000021b, 4), (ram, 0x41cbb0, 4), (ram, 0x41cb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x14b2cdf` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x14b2ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x14b2ce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x14b2ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x14b2ce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x14b2ce9` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 303 | `0x14b2ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x14b2ce9` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14b2ce9` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14b2ce9` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14b2ce9` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14b2ce9` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14b2ce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x14b2cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x14b2cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x14b2cef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x14b2cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x14b2cf2` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x14b2cf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 316 | `0x14b2cf2` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14b2cf2` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14b2cf2` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14b2cf2` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14b2cf2` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14b2cf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x14b2cf5` | **CBRANCH** | `` | `(ram, 0x14b2d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x14b2cfe` | **INT_MULT** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 324 | `0x14b2cfe` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001a7, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x14b2d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x14b2d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x14b2d04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 328 | `0x14b2d04` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14b2d04` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14b2d04` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14b2d04` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14b2d04` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14b2d04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x14b2d04` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x14b2d07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 336 | `0x14b2d07` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x14b2d07` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14b2d07` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14b2d07` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14b2d07` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14b2d07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x14b2d0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 343 | `0x14b2d0a` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14b2d0a` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14b2d0a` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14b2d0a` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14b2d0a` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14b2d0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x14b2d0a` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x14b2d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x14b2d0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x14b2d10` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 353 | `0x14b2d10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 354 | `0x14b2d10` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14b2d10` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x14b2d10` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14b2d10` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14b2d10` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14b2d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x14b2d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x14b2d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x14b2d16` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x14b2d16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 364 | `0x14b2d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x14b2d19` | **CBRANCH** | `` | `(ram, 0x14b2d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x14b2d1b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 367 | `0x14b2d1b` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x7100, 4), (unique, 0x1000027f, 4)` | Integer addition |
| 368 | `0x14b2d1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 369 | `0x14b2d1b` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 370 | `0x14b2d1b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x14b2d22` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 372 | `0x14b2d27` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 373 | `0x14b2d27` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000287, 4)` | Integer addition |
| 374 | `0x14b2d27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 375 | `0x14b2d27` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14b2d27` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14b2d27` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14b2d27` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14b2d27` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14b2d27` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 381 | `0x14b2d27` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x14b2d2b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 383 | `0x14b2d2b` | **CBRANCH** | `` | `(ram, 0x14b2d50, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 384 | `0x14b2d2b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 385 | `0x14b2d2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x14b2d31` | **CBRANCH** | `` | `(ram, 0x14b2d3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x14b2d3a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 388 | `0x14b2d3a` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 389 | `0x14b2d3c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 390 | `0x14b2d3c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 391 | `0x14b2d3c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 392 | `0x14b2d3c` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14b2d3c` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14b2d3c` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14b2d3c` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14b2d3c` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x14b2d3e` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x14b2d3e` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x14b2d3e` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x14b2d3e` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x14b2d3e` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x14b2d45` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 403 | `0x14b2d45` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 404 | `0x14b2d4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 405 | `0x14b2d4a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 406 | `0x14b2d4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 407 | `0x14b2d4a` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14b2d4a` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14b2d4a` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14b2d4a` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14b2d4a` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14b2d4a` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 413 | `0x14b2d4a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001cf, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x14b2d4e` | **BRANCH** | `` | `(ram, 0x14b2d79, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x14b2d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x14b2d54` | **CBRANCH** | `` | `(ram, 0x14b2d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x14b2d56` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 418 | `0x14b2d5e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 419 | `0x14b2d5e` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x14b2d60` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x14b2d60` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 422 | `0x14b2d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 423 | `0x14b2d60` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14b2d60` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14b2d60` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14b2d60` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14b2d60` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14b2d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x14b2d63` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x14b2d63` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x14b2d63` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x14b2d63` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x14b2d63` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x14b2d66` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 435 | `0x14b2d66` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001df, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x14b2d6d` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 437 | `0x14b2d75` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 438 | `0x14b2d75` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 439 | `0x14b2d77` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 440 | `0x14b2d77` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 441 | `0x14b2d77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 442 | `0x14b2d77` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14b2d77` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14b2d77` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14b2d77` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x14b2d77` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x14b2d7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x14b2d7c` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x14b2d7c` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x14b2d7c` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x14b2d7c` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(unique, 0x1000021b, 4), (ram, 0x41cbb0, 4), (ram, 0x41cb...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x14b2d7c` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x14b2d7e` | **CBRANCH** | `` | `(ram, 0x14b2d8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x14b2d80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 455 | `0x14b2d80` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14b2d80` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14b2d80` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14b2d80` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14b2d80` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x14b2d82` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 461 | `0x14b2d82` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x7100, 4), (unique, 0x1000028f, 4)` | Integer addition |
| 462 | `0x14b2d82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 463 | `0x14b2d82` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14b2d82` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14b2d82` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14b2d82` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14b2d82` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14b2d82` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 469 | `0x14b2d82` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x14b2d86` | **BRANCH** | `` | `(ram, 0x14b2d8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x14b2d8b` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x14b2d8b` | **MULTIEQUAL** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (ram, 0x41cba4, 4), (ram, 0x41cba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x14b2d8b` | **MULTIEQUAL** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (ram, 0x41cba8, 4), (ram, 0x41cba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x14b2d8b` | **MULTIEQUAL** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4), (ram, 0x41cbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x14b2d8b` | **MULTIEQUAL** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4), (ram, 0x41cbb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x14b2d8e` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (register, 0x4, 4)` | Integer addition |
| 477 | `0x14b2d8e` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 478 | `0x14b2d8e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x14b2d90` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 480 | `0x14b2d93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 481 | `0x14b2d93` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14b2d93` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14b2d93` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14b2d93` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14b2d93` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x14b2d95` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100001e7, 4)` | Integer addition |
| 487 | `0x14b2d95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 488 | `0x14b2d95` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x14b2d95` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x14b2d95` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14b2d95` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14b2d95` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14b2d95` | **INT_SUB** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 494 | `0x14b2d95` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 495 | `0x14b2d95` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x14b2d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 497 | `0x14b2d9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x14b2da0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 499 | `0x14b2da3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 500 | `0x14b2da3` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x14b2da3` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x14b2da3` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x14b2da3` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x14b2da3` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x14b2da5` | **CBRANCH** | `` | `(ram, 0x14b2dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x14b2da7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x41cba0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x14b2dad` | **CBRANCH** | `` | `(ram, 0x14b2dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x14b2db2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x41cbb8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x14b2db8` | **CBRANCH** | `` | `(ram, 0x14b2dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x14b2dba` | **COPY** | `(ram, 0x41cba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x14b2dc1` | **MULTIEQUAL** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (ram, 0x41cba0, 4), (ram, 0x41cba0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x14b2dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 513 | `0x14b2dc4` | **INDIRECT** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14b2dc4` | **INDIRECT** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x14b2dc4` | **INDIRECT** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14b2dc4` | **INDIRECT** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14b2dc4` | **INDIRECT** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x14b2dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x14b2dc9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 520 | `0x14b2dc9` | **COPY** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4)` | Direct copy/assignment of a value |
| 521 | `0x14b2dc9` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 522 | `0x14b2dc9` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 523 | `0x14b2dc9` | **COPY** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4)` | Direct copy/assignment of a value |
| 524 | `0x14b2dc9` | **COPY** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |
| 525 | `0x14b2dc9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x14b2dc9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x14b2dcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 528 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4)` | Direct copy/assignment of a value |
| 529 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 530 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 531 | `0x14b2dcd` | **COPY** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4)` | Direct copy/assignment of a value |
| 532 | `0x14b2dcd` | **COPY** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |
| 533 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4)` | Direct copy/assignment of a value |
| 534 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 535 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 536 | `0x14b2dcd` | **COPY** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4)` | Direct copy/assignment of a value |
| 537 | `0x14b2dcd` | **COPY** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |
| 538 | `0x14b2dcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 539 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba0, 4)` | `(ram, 0x41cba0, 4)` | Direct copy/assignment of a value |
| 540 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba4, 4)` | `(ram, 0x41cba4, 4)` | Direct copy/assignment of a value |
| 541 | `0x14b2dcd` | **COPY** | `(ram, 0x41cba8, 4)` | `(ram, 0x41cba8, 4)` | Direct copy/assignment of a value |
| 542 | `0x14b2dcd` | **COPY** | `(ram, 0x41cbb0, 4)` | `(ram, 0x41cbb0, 4)` | Direct copy/assignment of a value |
| 543 | `0x14b2dcd` | **COPY** | `(ram, 0x41cbb8, 4)` | `(ram, 0x41cbb8, 4)` | Direct copy/assignment of a value |
| 544 | `0x14b2dcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |