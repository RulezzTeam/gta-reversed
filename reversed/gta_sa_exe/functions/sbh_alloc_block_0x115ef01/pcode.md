# P-code Listing: `___sbh_alloc_block`

> **Function:** `___sbh_alloc_block` | **Entry:** `0x115ef01` | **Total ops:** 545

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `0x115ea65` | — | [method.md](../sbh_alloc_new_region_0x115ea65/method.md) | No |
| `___sbh_alloc_new_group` | `0x115eb1c` | — | [method.md](../sbh_alloc_new_group_0x115eb1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115ef15` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000237, 4), (const, 0x17, 4)` | Integer addition |
| 1 | `0x115ef15` | **CAST** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x115ef18` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x115ef1f` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x115ef1f` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x115ef27` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x115ef2b` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(ram, 0x1424664, 4), (const, 0x5, 4)` | Integer multiplication |
| 7 | `0x115ef2b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x1424668, 4), (unique, 0x100000cf, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x115ef31` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 9 | `0x115ef31` | **CBRANCH** | `` | `(ram, 0x115ef3e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 10 | `0x115ef31` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x115ef31` | **COPY** | `(unique, 0x10000233, 4)` | `(ram, 0x1424670, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115ef36` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 13 | `0x115ef36` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x115ef38` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x115ef3c` | **BRANCH** | `` | `(ram, 0x115ef4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x115ef3e` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 17 | `0x115ef44` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115ef46` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 19 | `0x115ef46` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x115ef55` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x115ef59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x115ef59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x115ef5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x115ef5e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x115ef61` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x115ef63` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x115ef63` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x115ef65` | **CBRANCH** | `` | `(ram, 0x115ef72, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x115ef65` | **BOOL_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean AND |
| | | | | | |
| 30 | `0x115ef67` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x115ef6a` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x115ef6d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x115ef6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x115ef6d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x115ef70` | **CBRANCH** | `` | `(ram, 0x115ef59, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x115ef72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x115ef75` | **CBRANCH** | `` | `(ram, 0x115ef9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x115ef75` | **COPY** | `(unique, 0x10000203, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 39 | `0x115ef75` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x115ef7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x115ef7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x115ef7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x115ef80` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x115ef83` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x115ef85` | **INT_EQUAL** | `(unique, 0x10000034, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x115ef85` | **INT_EQUAL** | `(unique, 0x10000035, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x115ef87` | **CBRANCH** | `` | `(ram, 0x115ef93, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 48 | `0x115ef87` | **BOOL_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| | | | | | |
| 49 | `0x115ef89` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x115ef89` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x115ef8c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x1424670, 4)` | Unsigned integer less-than (<) |
| 52 | `0x115ef8c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x115ef91` | **CBRANCH** | `` | `(ram, 0x115ef7b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x115ef93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x1424670, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x115ef95` | **CBRANCH** | `` | `(ram, 0x115f02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x115ef95` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x115ef9b` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x115ef9b` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x115ef9b` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115ef9b` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x115ef9b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x115efa1` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x115efa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x115efa1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x115efa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x115efa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x115efac` | **CBRANCH** | `` | `(ram, 0x115efc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x115efae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x115efae` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 70 | `0x115efae` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ef, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x115efb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 72 | `0x115efb5` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 73 | `0x115efb5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100000fb, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x115efb9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x115efbc` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x115efbe` | **INT_EQUAL** | `(unique, 0x10000040, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x115efbe` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x115efc0` | **CBRANCH** | `` | `(ram, 0x115eff8, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 79 | `0x115efc0` | **BOOL_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000041, 1)` | Boolean AND |
| | | | | | |
| 80 | `0x115efc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x115efc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x115efc8` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x115efcb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x115efcf` | **PTRADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x115efcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x115efd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x115efd4` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x115efd7` | **INT_EQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x115efd7` | **INT_EQUAL** | `(unique, 0x10000045, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x115efdc` | **CBRANCH** | `` | `(ram, 0x115eff5, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 91 | `0x115efdc` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000045, 1)` | Boolean AND |
| | | | | | |
| 92 | `0x115efde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x115efde` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x115efde` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x115efde` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x115efe4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x115efe7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x115efea` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x115efed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x115efef` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x115eff1` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 102 | `0x115eff1` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x115eff1` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x115eff3` | **CBRANCH** | `` | `(ram, 0x115efde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x115eff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x115f000` | **INT_MULT** | `(unique, 0x10000113, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Integer multiplication |
| 107 | `0x115f000` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (const, 0x51, 4)` | Integer addition |
| 108 | `0x115f000` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000117, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x115f00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 110 | `0x115f00a` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 111 | `0x115f00a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000123, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x115f00e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x115f010` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 114 | `0x115f010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x115f012` | **CBRANCH** | `` | `(ram, 0x115f081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x115f014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 117 | `0x115f014` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 118 | `0x115f014` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000012f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x115f01b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x115f020` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x115f021` | **BRANCH** | `` | `(ram, 0x115f081, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x115f023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x115f023` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x115f023` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x115f027` | **CBRANCH** | `` | `(ram, 0x115f034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x115f029` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x115f02f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x115f02f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x115f032` | **CBRANCH** | `` | `(ram, 0x115f023, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x115f034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x115f037` | **CBRANCH** | `` | `(ram, 0x115f05f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x115f037` | **COPY** | `(unique, 0x100001fb, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 133 | `0x115f037` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x115f03d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x115f03d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x115f03d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x115f041` | **CBRANCH** | `` | `(ram, 0x115f04d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x115f043` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x115f043` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x115f046` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x1424670, 4)` | Unsigned integer less-than (<) |
| 141 | `0x115f046` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x115f04b` | **CBRANCH** | `` | `(ram, 0x115f03d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x115f04d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x1424670, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x115f04f` | **CBRANCH** | `` | `(ram, 0x115f05f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x115f04f` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x115f051` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x115ea65, 8)` | Direct function call |
| 147 | `0x115f051` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x115f051` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x115f051` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x115f051` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x115f051` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x115f051` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x115f058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x115f05d` | **CBRANCH** | `` | `(ram, 0x115f077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x115f05f` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x115f05f` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x115f05f` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x115f05f` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x115f05f` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x115f05f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x115f060` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115eb1c, 8), (stack, 0x4, 4)` | Direct function call |
| 162 | `0x115f060` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x115f060` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x115f060` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x115f060` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x115f060` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x115f066` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x115f066` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x115f066` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x115f069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 171 | `0x115f069` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x115f069` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x115f069` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x115f069` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x115f069` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x115f06b` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x115f06b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x115f06b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x115f06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 180 | `0x115f06e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x115f071` | **CBRANCH** | `` | `(ram, 0x115ef9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x115f07e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 183 | `0x115f080` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x115f081` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000253, 4)` | Signed integer less-than (<) |
| 185 | `0x115f081` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x115f081` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x115f081` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x115f083` | **CBRANCH** | `` | `(ram, 0x115f07e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x115f088` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x115f088` | **INT_MULT** | `(unique, 0x10000153, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 191 | `0x115f088` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x115f088` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000157, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 193 | `0x115f088` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x115f08c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x115f08e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 196 | `0x115f093` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 197 | `0x115f096` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 198 | `0x115f09d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 199 | `0x115f09d` | **CBRANCH** | `` | `(ram, 0x115f0a2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x115f0a1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x115f0a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 202 | `0x115f0a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x115f0a4` | **CBRANCH** | `` | `(ram, 0x115f1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x115f0a4` | **COPY** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x115f0aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x115f0aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x115f0ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x115f0ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 209 | `0x115f0ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x115f0b0` | **CBRANCH** | `` | `(ram, 0x115f10e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x115f0ba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 212 | `0x115f0ba` | **CBRANCH** | `` | `(ram, 0x115f0e2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 213 | `0x115f0ba` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 214 | `0x115f0be` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 215 | `0x115f0be` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 216 | `0x115f0c3` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000167, 4)` | Integer addition |
| 217 | `0x115f0c3` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x115f0c3` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 219 | `0x115f0c3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x115f0c7` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 221 | `0x115f0cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 222 | `0x115f0cc` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 223 | `0x115f0cc` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 224 | `0x115f0cc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x115f0d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 226 | `0x115f0d0` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x115f0d0` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x115f0d0` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x115f0d0` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(unique, 0x1000021b, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x115f0d0` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x115f0d0` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 232 | `0x115f0d0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017b, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x115f0d4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x115f0d4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 235 | `0x115f0d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 236 | `0x115f0d4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x115f0d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 238 | `0x115f0d4` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x115f0d4` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x115f0d4` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x115f0d4` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x115f0d4` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x115f0d6` | **CBRANCH** | `` | `(ram, 0x115f10b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x115f0de` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 245 | `0x115f0de` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 246 | `0x115f0de` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 247 | `0x115f0de` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115f0de` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115f0de` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115f0de` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x115f0de` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x115f0e0` | **BRANCH** | `` | `(ram, 0x115f10e, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x115f0e2` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 254 | `0x115f0e5` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 255 | `0x115f0e5` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 256 | `0x115f0ea` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 257 | `0x115f0ea` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000187, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x115f0f1` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000018f, 4)` | Integer addition |
| 259 | `0x115f0f1` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 260 | `0x115f0f1` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 261 | `0x115f0f1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x115f0f5` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 263 | `0x115f0f7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 264 | `0x115f0f7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 265 | `0x115f0f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 266 | `0x115f0f7` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115f0f7` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x115f0f7` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x115f0f7` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(unique, 0x1000021b, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x115f0f7` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x115f0f9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 272 | `0x115f0f9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 273 | `0x115f0f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 274 | `0x115f0f9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 275 | `0x115f0f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 276 | `0x115f0f9` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x115f0f9` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x115f0f9` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x115f0f9` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x115f0f9` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x115f0fe` | **CBRANCH** | `` | `(ram, 0x115f10b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x115f106` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x115f106` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 284 | `0x115f106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 285 | `0x115f106` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x115f106` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x115f106` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x115f106` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x115f106` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x115f106` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x115f109` | **BRANCH** | `` | `(ram, 0x115f10e, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x115f10e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x115f10e` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x115f10e` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x115f10e` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x115f10e` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(unique, 0x1000021b, 4), (ram, 0x1424670, 4), (ram, 0x142...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x115f10e` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x115f112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x115f112` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x115f115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x115f115` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x115f118` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 303 | `0x115f118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x115f118` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x115f118` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x115f118` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x115f118` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x115f118` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x115f118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x115f11b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x115f11b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x115f11e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x115f11e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x115f121` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x115f121` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 316 | `0x115f121` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x115f121` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x115f121` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x115f121` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x115f121` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x115f121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x115f124` | **CBRANCH** | `` | `(ram, 0x115f1b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x115f12d` | **INT_MULT** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 324 | `0x115f12d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001a7, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x115f130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x115f130` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x115f133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 328 | `0x115f133` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x115f133` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x115f133` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x115f133` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x115f133` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x115f133` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x115f133` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x115f136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 336 | `0x115f136` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x115f136` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x115f136` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x115f136` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x115f136` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x115f136` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x115f139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 343 | `0x115f139` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x115f139` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x115f139` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x115f139` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x115f139` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115f139` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x115f139` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x115f13c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x115f13c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x115f13f` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 353 | `0x115f13f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 354 | `0x115f13f` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x115f13f` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x115f13f` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x115f13f` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x115f13f` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x115f13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x115f142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x115f142` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x115f145` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x115f145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 364 | `0x115f145` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x115f148` | **CBRANCH** | `` | `(ram, 0x115f1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x115f14a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 367 | `0x115f14a` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x7100, 4), (unique, 0x1000027f, 4)` | Integer addition |
| 368 | `0x115f14a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 369 | `0x115f14a` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 370 | `0x115f14a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x115f151` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 372 | `0x115f156` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 373 | `0x115f156` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000287, 4)` | Integer addition |
| 374 | `0x115f156` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 375 | `0x115f156` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x115f156` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x115f156` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x115f156` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x115f156` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x115f156` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 381 | `0x115f156` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x115f15a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 383 | `0x115f15a` | **CBRANCH** | `` | `(ram, 0x115f17f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 384 | `0x115f15a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 385 | `0x115f15c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x115f160` | **CBRANCH** | `` | `(ram, 0x115f16d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x115f169` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 388 | `0x115f169` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 389 | `0x115f16b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 390 | `0x115f16b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 391 | `0x115f16b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 392 | `0x115f16b` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x115f16b` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x115f16b` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x115f16b` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x115f16b` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x115f16d` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x115f16d` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x115f16d` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x115f16d` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x115f16d` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x115f174` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 403 | `0x115f174` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 404 | `0x115f179` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 405 | `0x115f179` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 406 | `0x115f179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 407 | `0x115f179` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x115f179` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x115f179` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x115f179` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x115f179` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x115f179` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 413 | `0x115f179` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001cf, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x115f17d` | **BRANCH** | `` | `(ram, 0x115f1a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x115f17f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x115f183` | **CBRANCH** | `` | `(ram, 0x115f192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x115f185` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 418 | `0x115f18d` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 419 | `0x115f18d` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x115f18f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x115f18f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 422 | `0x115f18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 423 | `0x115f18f` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x115f18f` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x115f18f` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x115f18f` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x115f18f` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x115f18f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x115f192` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x115f192` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x115f192` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x115f192` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x115f192` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x115f195` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 435 | `0x115f195` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001df, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x115f19c` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 437 | `0x115f1a4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 438 | `0x115f1a4` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 439 | `0x115f1a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 440 | `0x115f1a6` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 441 | `0x115f1a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 442 | `0x115f1a6` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x115f1a6` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x115f1a6` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x115f1a6` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x115f1a6` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x115f1ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x115f1ab` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x115f1ab` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x115f1ab` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x115f1ab` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(unique, 0x1000021b, 4), (ram, 0x1424670, 4), (ram, 0x142...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x115f1ab` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x115f1ad` | **CBRANCH** | `` | `(ram, 0x115f1ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x115f1af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 455 | `0x115f1af` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x115f1af` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x115f1af` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x115f1af` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x115f1af` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x115f1b1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 461 | `0x115f1b1` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x7100, 4), (unique, 0x1000028f, 4)` | Integer addition |
| 462 | `0x115f1b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 463 | `0x115f1b1` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x115f1b1` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x115f1b1` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x115f1b1` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x115f1b1` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x115f1b1` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 469 | `0x115f1b1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x115f1b5` | **BRANCH** | `` | `(ram, 0x115f1ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x115f1ba` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x115f1ba` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x115f1ba` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x115f1ba` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x115f1ba` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x115f1bd` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (register, 0x4, 4)` | Integer addition |
| 477 | `0x115f1bd` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 478 | `0x115f1bd` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x115f1bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 480 | `0x115f1c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 481 | `0x115f1c2` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x115f1c2` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x115f1c2` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x115f1c2` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x115f1c2` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x115f1c4` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100001e7, 4)` | Integer addition |
| 487 | `0x115f1c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 488 | `0x115f1c4` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x115f1c4` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x115f1c4` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x115f1c4` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x115f1c4` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x115f1c4` | **INT_SUB** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 494 | `0x115f1c4` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 495 | `0x115f1c4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x115f1cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 497 | `0x115f1cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x115f1cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 499 | `0x115f1d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 500 | `0x115f1d2` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x115f1d2` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x115f1d2` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x115f1d2` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x115f1d2` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x115f1d4` | **CBRANCH** | `` | `(ram, 0x115f1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x115f1d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x1424660, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x115f1dc` | **CBRANCH** | `` | `(ram, 0x115f1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x115f1e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x1424678, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x115f1e7` | **CBRANCH** | `` | `(ram, 0x115f1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x115f1e9` | **COPY** | `(ram, 0x1424660, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x115f1f0` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x115f1f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 513 | `0x115f1f3` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x115f1f3` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x115f1f3` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x115f1f3` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x115f1f3` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x115f1f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x115f1f8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 520 | `0x115f1f8` | **COPY** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4)` | Direct copy/assignment of a value |
| 521 | `0x115f1f8` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 522 | `0x115f1f8` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 523 | `0x115f1f8` | **COPY** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4)` | Direct copy/assignment of a value |
| 524 | `0x115f1f8` | **COPY** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| 525 | `0x115f1f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x115f1f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x115f1fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 528 | `0x115f1fc` | **COPY** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4)` | Direct copy/assignment of a value |
| 529 | `0x115f1fc` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 530 | `0x115f1fc` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 531 | `0x115f1fc` | **COPY** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4)` | Direct copy/assignment of a value |
| 532 | `0x115f1fc` | **COPY** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| 533 | `0x115f1fc` | **COPY** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4)` | Direct copy/assignment of a value |
| 534 | `0x115f1fc` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 535 | `0x115f1fc` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 536 | `0x115f1fc` | **COPY** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4)` | Direct copy/assignment of a value |
| 537 | `0x115f1fc` | **COPY** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| 538 | `0x115f1fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 539 | `0x115f1fc` | **COPY** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4)` | Direct copy/assignment of a value |
| 540 | `0x115f1fc` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 541 | `0x115f1fc` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 542 | `0x115f1fc` | **COPY** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4)` | Direct copy/assignment of a value |
| 543 | `0x115f1fc` | **COPY** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| 544 | `0x115f1fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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