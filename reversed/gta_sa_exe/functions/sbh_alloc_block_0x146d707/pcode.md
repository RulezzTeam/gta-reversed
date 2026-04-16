# P-code Listing: `___sbh_alloc_block`

> **Function:** `___sbh_alloc_block` | **Entry:** `0x146d707` | **Total ops:** 546

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `0x146d26b` | — | [method.md](../sbh_alloc_new_region_0x146d26b/method.md) | No |
| `___sbh_alloc_new_group` | `0x146d322` | — | [method.md](../sbh_alloc_new_group_0x146d322/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146d71b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000237, 4), (const, 0x17, 4)` | Integer addition |
| 1 | `0x146d71b` | **CAST** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x146d71e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x146d725` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x146d725` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x146d72d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x146d731` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000023f, 4), (const, 0x5, 4)` | Integer multiplication |
| 7 | `0x146d731` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x427c28, 4), (unique, 0x100000cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x146d731` | **CAST** | `(unique, 0x1000023f, 4)` | `(ram, 0x427c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x146d737` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 10 | `0x146d737` | **CBRANCH** | `` | `(ram, 0x146d744, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 11 | `0x146d737` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x146d737` | **COPY** | `(unique, 0x10000233, 4)` | `(ram, 0x427c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x146d73c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 14 | `0x146d73c` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x146d73e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x146d742` | **BRANCH** | `` | `(ram, 0x146d751, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x146d744` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 18 | `0x146d74a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x146d74c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 20 | `0x146d74c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x146d75b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x146d75f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x146d75f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x146d762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x146d764` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x146d767` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x146d769` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x146d769` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x146d76b` | **CBRANCH** | `` | `(ram, 0x146d778, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 30 | `0x146d76b` | **BOOL_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean AND |
| | | | | | |
| 31 | `0x146d76d` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x146d770` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x146d773` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x146d773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x146d773` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x146d776` | **CBRANCH** | `` | `(ram, 0x146d75f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x146d778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x146d77b` | **CBRANCH** | `` | `(ram, 0x146d7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x146d77b` | **COPY** | `(unique, 0x10000203, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 40 | `0x146d77b` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x146d781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x146d781` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x146d784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x146d786` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x146d789` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x146d78b` | **INT_EQUAL** | `(unique, 0x10000034, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x146d78b` | **INT_EQUAL** | `(unique, 0x10000035, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x146d78d` | **CBRANCH** | `` | `(ram, 0x146d799, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 49 | `0x146d78d` | **BOOL_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| | | | | | |
| 50 | `0x146d78f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x146d78f` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x146d792` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x427c30, 4)` | Unsigned integer less-than (<) |
| 53 | `0x146d792` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x146d797` | **CBRANCH** | `` | `(ram, 0x146d781, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x146d799` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x427c30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x146d79b` | **CBRANCH** | `` | `(ram, 0x146d835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x146d79b` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x146d7a1` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146d7a1` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146d7a1` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146d7a1` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x146d7a1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x146d7a7` | **LOAD** | `(unique, 0x1000024f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x146d7a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x146d7a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x146d7aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x146d7ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x146d7b2` | **CBRANCH** | `` | `(ram, 0x146d7c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x146d7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 70 | `0x146d7b4` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 71 | `0x146d7b4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ef, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x146d7bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 73 | `0x146d7bb` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 74 | `0x146d7bb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100000fb, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x146d7bf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x146d7c2` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x146d7c4` | **INT_EQUAL** | `(unique, 0x10000040, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x146d7c4` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x146d7c6` | **CBRANCH** | `` | `(ram, 0x146d7fe, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 80 | `0x146d7c6` | **BOOL_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000041, 1)` | Boolean AND |
| | | | | | |
| 81 | `0x146d7c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x146d7c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x146d7ce` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x146d7d1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x146d7d5` | **PTRADD** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x146d7d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x146d7d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x146d7da` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x146d7dd` | **INT_EQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x146d7dd` | **INT_EQUAL** | `(unique, 0x10000045, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x146d7e2` | **CBRANCH** | `` | `(ram, 0x146d7fb, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 92 | `0x146d7e2` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000045, 1)` | Boolean AND |
| | | | | | |
| 93 | `0x146d7e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x146d7e4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x146d7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x146d7e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x146d7ea` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x146d7ed` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x146d7f0` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x146d7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x146d7f5` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x146d7f7` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 103 | `0x146d7f7` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x146d7f7` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x146d7f9` | **CBRANCH** | `` | `(ram, 0x146d7e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x146d7fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x146d806` | **INT_MULT** | `(unique, 0x10000113, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Integer multiplication |
| 108 | `0x146d806` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (const, 0x51, 4)` | Integer addition |
| 109 | `0x146d806` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000117, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x146d810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 111 | `0x146d810` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 112 | `0x146d810` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000123, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x146d814` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x146d816` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 115 | `0x146d816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x146d818` | **CBRANCH** | `` | `(ram, 0x146d887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x146d81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 118 | `0x146d81a` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 119 | `0x146d81a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000012f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x146d821` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x146d826` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x146d827` | **BRANCH** | `` | `(ram, 0x146d887, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x146d829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x146d829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x146d829` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x146d82d` | **CBRANCH** | `` | `(ram, 0x146d83a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x146d82f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x146d835` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 129 | `0x146d835` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x146d838` | **CBRANCH** | `` | `(ram, 0x146d829, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x146d83a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x146d83d` | **CBRANCH** | `` | `(ram, 0x146d865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x146d83d` | **COPY** | `(unique, 0x100001fb, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 134 | `0x146d83d` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x146d843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x146d843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x146d843` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x146d847` | **CBRANCH** | `` | `(ram, 0x146d853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x146d849` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x146d849` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x146d84c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x427c30, 4)` | Unsigned integer less-than (<) |
| 142 | `0x146d84c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x146d851` | **CBRANCH** | `` | `(ram, 0x146d843, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x146d853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x427c30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x146d855` | **CBRANCH** | `` | `(ram, 0x146d865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x146d855` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x146d857` | **CALL** | `(unique, 0x10000243, 4)` | `(ram, 0x146d26b, 8)` | Direct function call |
| 148 | `0x146d857` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146d857` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146d857` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x146d857` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146d857` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x146d857` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x146d85e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x146d863` | **CBRANCH** | `` | `(ram, 0x146d87d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x146d865` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x146d865` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x146d865` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x146d865` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x146d865` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x146d865` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x146d866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146d322, 8), (stack, 0x4, 4)` | Direct function call |
| 163 | `0x146d866` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x146d866` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x146d866` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x146d866` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x146d866` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x146d86c` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x146d86c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x146d86c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x146d86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 172 | `0x146d86f` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x146d86f` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146d86f` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x146d86f` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x146d86f` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x146d871` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x146d871` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x146d871` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x146d874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 181 | `0x146d874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x146d877` | **CBRANCH** | `` | `(ram, 0x146d7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x146d884` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 184 | `0x146d886` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 185 | `0x146d887` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000257, 4)` | Signed integer less-than (<) |
| 186 | `0x146d887` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x146d887` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x146d887` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x146d889` | **CBRANCH** | `` | `(ram, 0x146d884, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x146d88e` | **LOAD** | `(unique, 0x1000025b, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 191 | `0x146d88e` | **INT_MULT** | `(unique, 0x10000153, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 192 | `0x146d88e` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x1, 4)` | Integer addition |
| 193 | `0x146d88e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000157, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 194 | `0x146d88e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x146d892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x146d894` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 197 | `0x146d899` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 198 | `0x146d89c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 199 | `0x146d8a3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 200 | `0x146d8a3` | **CBRANCH** | `` | `(ram, 0x146d8a8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x146d8a7` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x146d8a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 203 | `0x146d8a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x146d8aa` | **CBRANCH** | `` | `(ram, 0x146d9b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x146d8aa` | **COPY** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x146d8b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x146d8b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x146d8b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x146d8b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 210 | `0x146d8b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x146d8b6` | **CBRANCH** | `` | `(ram, 0x146d914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x146d8c0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 213 | `0x146d8c0` | **CBRANCH** | `` | `(ram, 0x146d8e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 214 | `0x146d8c0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 215 | `0x146d8c4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 216 | `0x146d8c4` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 217 | `0x146d8c9` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000267, 4), (unique, 0x10000167, 4)` | Integer addition |
| 218 | `0x146d8c9` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 219 | `0x146d8c9` | **CAST** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 220 | `0x146d8c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x146d8cd` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 222 | `0x146d8d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x146d8d2` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 224 | `0x146d8d2` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 225 | `0x146d8d2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x146d8d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 227 | `0x146d8d6` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x146d8d6` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x146d8d6` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x146d8d6` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(unique, 0x1000021b, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x146d8d6` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x146d8d6` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 233 | `0x146d8d6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017b, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x146d8da` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 235 | `0x146d8da` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 236 | `0x146d8da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 237 | `0x146d8da` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 238 | `0x146d8da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x146d8da` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146d8da` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x146d8da` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x146d8da` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x146d8da` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x146d8dc` | **CBRANCH** | `` | `(ram, 0x146d911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x146d8e4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 246 | `0x146d8e4` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 247 | `0x146d8e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 248 | `0x146d8e4` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x146d8e4` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x146d8e4` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x146d8e4` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x146d8e4` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x146d8e6` | **BRANCH** | `` | `(ram, 0x146d914, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x146d8e8` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 255 | `0x146d8eb` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 256 | `0x146d8eb` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 257 | `0x146d8f0` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 258 | `0x146d8f0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000187, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x146d8f7` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000018f, 4)` | Integer addition |
| 260 | `0x146d8f7` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 261 | `0x146d8f7` | **CAST** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 262 | `0x146d8f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x146d8fb` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 264 | `0x146d8fd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 265 | `0x146d8fd` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 266 | `0x146d8fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 267 | `0x146d8fd` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146d8fd` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x146d8fd` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x146d8fd` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(unique, 0x1000021b, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x146d8fd` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x146d8ff` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 273 | `0x146d8ff` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 274 | `0x146d8ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 275 | `0x146d8ff` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 276 | `0x146d8ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x146d8ff` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x146d8ff` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x146d8ff` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x146d8ff` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x146d8ff` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x146d904` | **CBRANCH** | `` | `(ram, 0x146d911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x146d90c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x146d90c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 285 | `0x146d90c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 286 | `0x146d90c` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x146d90c` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x146d90c` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x146d90c` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x146d90c` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x146d90c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x146d90f` | **BRANCH** | `` | `(ram, 0x146d914, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x146d914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 294 | `0x146d914` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x146d914` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x146d914` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x146d914` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(unique, 0x1000021b, 4), (ram, 0x427c30, 4), (ram, 0x427c...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x146d914` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x146d918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x146d918` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x146d91b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x146d91b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x146d91e` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 304 | `0x146d91e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 305 | `0x146d91e` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x146d91e` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x146d91e` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x146d91e` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x146d91e` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x146d91e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x146d921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x146d921` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x146d924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x146d924` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x146d927` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 316 | `0x146d927` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 317 | `0x146d927` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x146d927` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146d927` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146d927` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146d927` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x146d927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x146d92a` | **CBRANCH** | `` | `(ram, 0x146d9bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x146d933` | **INT_MULT** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 325 | `0x146d933` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001a7, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x146d936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x146d936` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x146d939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 329 | `0x146d939` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x146d939` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x146d939` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x146d939` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x146d939` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x146d939` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x146d939` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x146d93c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 337 | `0x146d93c` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x146d93c` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x146d93c` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x146d93c` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x146d93c` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x146d93c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x146d93f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 344 | `0x146d93f` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x146d93f` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x146d93f` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x146d93f` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x146d93f` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x146d93f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x146d93f` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x146d942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x146d942` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x146d945` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 354 | `0x146d945` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 355 | `0x146d945` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x146d945` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x146d945` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x146d945` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x146d945` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x146d945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x146d948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x146d948` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x146d94b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x146d94b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 365 | `0x146d94b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x146d94e` | **CBRANCH** | `` | `(ram, 0x146d9ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x146d950` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 368 | `0x146d950` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x7100, 4), (unique, 0x10000283, 4)` | Integer addition |
| 369 | `0x146d950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 370 | `0x146d950` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 371 | `0x146d950` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x146d957` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 373 | `0x146d95c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 374 | `0x146d95c` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000028b, 4)` | Integer addition |
| 375 | `0x146d95c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 376 | `0x146d95c` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x146d95c` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x146d95c` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x146d95c` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x146d95c` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x146d95c` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 382 | `0x146d95c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x146d960` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 384 | `0x146d960` | **CBRANCH** | `` | `(ram, 0x146d985, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 385 | `0x146d960` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 386 | `0x146d962` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x146d966` | **CBRANCH** | `` | `(ram, 0x146d973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x146d96f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 389 | `0x146d96f` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 390 | `0x146d971` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 391 | `0x146d971` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 392 | `0x146d971` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 393 | `0x146d971` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x146d971` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x146d971` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x146d971` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x146d971` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x146d973` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x146d973` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x146d973` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x146d973` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x146d973` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 403 | `0x146d97a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 404 | `0x146d97a` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 405 | `0x146d97f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 406 | `0x146d97f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 407 | `0x146d97f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 408 | `0x146d97f` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x146d97f` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x146d97f` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x146d97f` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x146d97f` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x146d97f` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 414 | `0x146d97f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001cf, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x146d983` | **BRANCH** | `` | `(ram, 0x146d9ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x146d985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x146d989` | **CBRANCH** | `` | `(ram, 0x146d998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x146d98b` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 419 | `0x146d993` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 420 | `0x146d993` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 421 | `0x146d995` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x146d995` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 423 | `0x146d995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 424 | `0x146d995` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x146d995` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x146d995` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x146d995` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x146d995` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x146d995` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x146d998` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x146d998` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x146d998` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x146d998` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x146d998` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x146d99b` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 436 | `0x146d99b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001df, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x146d9a2` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 438 | `0x146d9aa` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 439 | `0x146d9aa` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 440 | `0x146d9ac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 441 | `0x146d9ac` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 442 | `0x146d9ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 443 | `0x146d9ac` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x146d9ac` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x146d9ac` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x146d9ac` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x146d9ac` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x146d9b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 449 | `0x146d9b1` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x146d9b1` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x146d9b1` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x146d9b1` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(unique, 0x1000021b, 4), (ram, 0x427c30, 4), (ram, 0x427c...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x146d9b1` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x146d9b3` | **CBRANCH** | `` | `(ram, 0x146d9c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x146d9b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 456 | `0x146d9b5` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x146d9b5` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x146d9b5` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x146d9b5` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x146d9b5` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x146d9b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 462 | `0x146d9b7` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x7100, 4), (unique, 0x10000293, 4)` | Integer addition |
| 463 | `0x146d9b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 464 | `0x146d9b7` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x146d9b7` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x146d9b7` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x146d9b7` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x146d9b7` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x146d9b7` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 470 | `0x146d9b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x146d9bb` | **BRANCH** | `` | `(ram, 0x146d9c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 472 | `0x146d9c0` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x146d9c0` | **MULTIEQUAL** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (ram, 0x427c24, 4), (ram, 0x427c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x146d9c0` | **MULTIEQUAL** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (ram, 0x427c28, 4), (ram, 0x427c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x146d9c0` | **MULTIEQUAL** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (ram, 0x427c30, 4), (ram, 0x427c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x146d9c0` | **MULTIEQUAL** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (ram, 0x427c38, 4), (ram, 0x427c38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 477 | `0x146d9c3` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (register, 0x4, 4)` | Integer addition |
| 478 | `0x146d9c3` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 479 | `0x146d9c3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x146d9c5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 481 | `0x146d9c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 482 | `0x146d9c8` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x146d9c8` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x146d9c8` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x146d9c8` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x146d9c8` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x146d9ca` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100001e7, 4)` | Integer addition |
| 488 | `0x146d9ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 489 | `0x146d9ca` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x146d9ca` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x146d9ca` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x146d9ca` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x146d9ca` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x146d9ca` | **INT_SUB** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 495 | `0x146d9ca` | **CAST** | `(unique, 0x100002a3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 496 | `0x146d9ca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x146d9d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 498 | `0x146d9d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 499 | `0x146d9d5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 500 | `0x146d9d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 501 | `0x146d9d8` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x146d9d8` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x146d9d8` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x146d9d8` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x146d9d8` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x146d9da` | **CBRANCH** | `` | `(ram, 0x146d9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x146d9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x427c20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x146d9e2` | **CBRANCH** | `` | `(ram, 0x146d9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x146d9e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x427c38, 4)` | Integer equality comparison (==) |
| | | | | | |
| 510 | `0x146d9ed` | **CBRANCH** | `` | `(ram, 0x146d9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x146d9ef` | **COPY** | `(ram, 0x427c20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x146d9f6` | **MULTIEQUAL** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (ram, 0x427c20, 4), (ram, 0x427c20, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x146d9f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 514 | `0x146d9f9` | **INDIRECT** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x146d9f9` | **INDIRECT** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x146d9f9` | **INDIRECT** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x146d9f9` | **INDIRECT** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x146d9f9` | **INDIRECT** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x146d9fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x146d9fe` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 521 | `0x146d9fe` | **COPY** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4)` | Direct copy/assignment of a value |
| 522 | `0x146d9fe` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 523 | `0x146d9fe` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 524 | `0x146d9fe` | **COPY** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4)` | Direct copy/assignment of a value |
| 525 | `0x146d9fe` | **COPY** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |
| 526 | `0x146d9fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 527 | `0x146d9fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x146da02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 529 | `0x146da02` | **COPY** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4)` | Direct copy/assignment of a value |
| 530 | `0x146da02` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 531 | `0x146da02` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 532 | `0x146da02` | **COPY** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4)` | Direct copy/assignment of a value |
| 533 | `0x146da02` | **COPY** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |
| 534 | `0x146da02` | **COPY** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4)` | Direct copy/assignment of a value |
| 535 | `0x146da02` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 536 | `0x146da02` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 537 | `0x146da02` | **COPY** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4)` | Direct copy/assignment of a value |
| 538 | `0x146da02` | **COPY** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |
| 539 | `0x146da02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 540 | `0x146da02` | **COPY** | `(ram, 0x427c20, 4)` | `(ram, 0x427c20, 4)` | Direct copy/assignment of a value |
| 541 | `0x146da02` | **COPY** | `(ram, 0x427c24, 4)` | `(ram, 0x427c24, 4)` | Direct copy/assignment of a value |
| 542 | `0x146da02` | **COPY** | `(ram, 0x427c28, 4)` | `(ram, 0x427c28, 4)` | Direct copy/assignment of a value |
| 543 | `0x146da02` | **COPY** | `(ram, 0x427c30, 4)` | `(ram, 0x427c30, 4)` | Direct copy/assignment of a value |
| 544 | `0x146da02` | **COPY** | `(ram, 0x427c38, 4)` | `(ram, 0x427c38, 4)` | Direct copy/assignment of a value |
| 545 | `0x146da02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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