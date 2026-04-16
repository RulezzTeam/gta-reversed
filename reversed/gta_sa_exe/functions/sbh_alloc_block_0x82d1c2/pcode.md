# P-code Listing: `___sbh_alloc_block`

> **Function:** `___sbh_alloc_block` | **Entry:** `0x82d1c2` | **Total ops:** 547

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `0x82c8e1` | — | [method.md](../sbh_alloc_new_region_0x82c8e1/method.md) | No |
| `___sbh_alloc_new_group` | `0x82c998` | — | [method.md](../sbh_alloc_new_group_0x82c998/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d1d6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000022f, 4), (const, 0x17, 4)` | Integer addition |
| 1 | `0x82d1d6` | **CAST** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x82d1d9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x82d1e0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000233, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x82d1e0` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x82d1e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x82d1ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x14, 4)` | Integer multiplication |
| 7 | `0x82d1ec` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x82d1ec` | **CAST** | `(unique, 0x10000237, 4)` | `(ram, 0xc9c2e0, 4)` | Type cast without changing bit representation |
| 9 | `0x82d1ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x82d1f2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 11 | `0x82d1f2` | **CBRANCH** | `` | `(ram, 0x82d1ff, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 12 | `0x82d1f2` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x82d1f2` | **COPY** | `(unique, 0x1000022b, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x82d1f7` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 15 | `0x82d1f7` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x82d1f9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x82d1fd` | **BRANCH** | `` | `(ram, 0x82d20c, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x82d1ff` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 19 | `0x82d205` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82d207` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 21 | `0x82d207` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x82d216` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x82d21a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x82d21a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x82d21d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x82d21f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x82d222` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x82d224` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x82d224` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x82d226` | **CBRANCH** | `` | `(ram, 0x82d233, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 31 | `0x82d226` | **BOOL_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean AND |
| | | | | | |
| 32 | `0x82d228` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x82d22b` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x82d22e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ff, 4), (unique, 0x1000022b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x82d22e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x82d22e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x82d231` | **CBRANCH** | `` | `(ram, 0x82d21a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x82d233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x82d236` | **CBRANCH** | `` | `(ram, 0x82d25c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x82d236` | **COPY** | `(unique, 0x100001fb, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 41 | `0x82d236` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x82d23c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x82d23c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x82d23f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x82d241` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x82d244` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x82d246` | **INT_EQUAL** | `(unique, 0x10000034, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x82d246` | **INT_EQUAL** | `(unique, 0x10000035, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x82d248` | **CBRANCH** | `` | `(ram, 0x82d254, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 50 | `0x82d248` | **BOOL_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| | | | | | |
| 51 | `0x82d24a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x82d24a` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x82d24d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0xc9c2e8, 4)` | Unsigned integer less-than (<) |
| 54 | `0x82d24d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x82d252` | **CBRANCH** | `` | `(ram, 0x82d23c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x82d254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0xc9c2e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x82d256` | **CBRANCH** | `` | `(ram, 0x82d2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x82d256` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x82d25c` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x82d25c` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x82d25c` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x82d25c` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x82d25c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x82d262` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x82d262` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x82d262` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x82d265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x82d267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x82d26d` | **CBRANCH** | `` | `(ram, 0x82d283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x82d26f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 71 | `0x82d26f` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 72 | `0x82d26f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e7, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x82d276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 74 | `0x82d276` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 75 | `0x82d276` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f3, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x82d27a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x82d27d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x82d27f` | **INT_EQUAL** | `(unique, 0x10000040, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x82d27f` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x82d281` | **CBRANCH** | `` | `(ram, 0x82d2b9, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 81 | `0x82d281` | **BOOL_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000041, 1)` | Boolean AND |
| | | | | | |
| 82 | `0x82d283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x82d283` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x82d289` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x82d28c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x82d290` | **PTRADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x82d290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x82d293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x82d295` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x82d298` | **INT_EQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x82d298` | **INT_EQUAL** | `(unique, 0x10000045, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x82d29d` | **CBRANCH** | `` | `(ram, 0x82d2b6, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 93 | `0x82d29d` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000045, 1)` | Boolean AND |
| | | | | | |
| 94 | `0x82d29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x82d29f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x82d29f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x82d29f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x82d2a5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x82d2a8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 100 | `0x82d2ab` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x82d2ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x82d2b0` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x82d2b2` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 104 | `0x82d2b2` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x82d2b2` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x82d2b4` | **CBRANCH** | `` | `(ram, 0x82d29f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x82d2b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x82d2c1` | **INT_MULT** | `(unique, 0x1000010b, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Integer multiplication |
| 109 | `0x82d2c1` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (const, 0x51, 4)` | Integer addition |
| 110 | `0x82d2c1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000010f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x82d2cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 112 | `0x82d2cb` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 113 | `0x82d2cb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000011b, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x82d2cf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x82d2d1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 116 | `0x82d2d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x82d2d3` | **CBRANCH** | `` | `(ram, 0x82d342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x82d2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 119 | `0x82d2d5` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 120 | `0x82d2d5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000127, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x82d2dc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x82d2e1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x82d2e2` | **BRANCH** | `` | `(ram, 0x82d342, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x82d2e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x82d2e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x82d2e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x82d2e8` | **CBRANCH** | `` | `(ram, 0x82d2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x82d2ea` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x82d2f0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 130 | `0x82d2f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x82d2f3` | **CBRANCH** | `` | `(ram, 0x82d2e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x82d2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x82d2f8` | **CBRANCH** | `` | `(ram, 0x82d320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x82d2f8` | **COPY** | `(unique, 0x100001f3, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 135 | `0x82d2f8` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x82d2fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x82d2fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x82d2fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x82d302` | **CBRANCH** | `` | `(ram, 0x82d30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x82d304` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x82d304` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x82d307` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0xc9c2e8, 4)` | Unsigned integer less-than (<) |
| 143 | `0x82d307` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001f3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x82d30c` | **CBRANCH** | `` | `(ram, 0x82d2fe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x82d30e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0xc9c2e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x82d310` | **CBRANCH** | `` | `(ram, 0x82d320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x82d310` | **COPY** | `(unique, 0x1000021f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x82d312` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x82c8e1, 8)` | Direct function call |
| 149 | `0x82d312` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x82d312` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x82d312` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82d312` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x82d312` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82d312` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x82d319` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x82d31e` | **CBRANCH** | `` | `(ram, 0x82d338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x82d320` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x82d320` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x82d320` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x82d320` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x82d320` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x82d320` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x82d321` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c998, 8), (stack, 0x4, 4)` | Direct function call |
| 164 | `0x82d321` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x82d321` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82d321` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x82d321` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x82d321` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x82d327` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x82d327` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x82d327` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x82d32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 173 | `0x82d32a` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x82d32a` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x82d32a` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x82d32a` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x82d32a` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x82d32c` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x82d32c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x82d32c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x82d32f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 182 | `0x82d32f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x82d332` | **CBRANCH** | `` | `(ram, 0x82d25c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x82d33f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 185 | `0x82d341` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x82d342` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000253, 4)` | Signed integer less-than (<) |
| 187 | `0x82d342` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x82d342` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x82d342` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x82d344` | **CBRANCH** | `` | `(ram, 0x82d33f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x82d349` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 192 | `0x82d349` | **INT_MULT** | `(unique, 0x1000014b, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 193 | `0x82d349` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x82d349` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x1000014f, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 195 | `0x82d349` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x82d34d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x82d34f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 198 | `0x82d354` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 199 | `0x82d357` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 200 | `0x82d35e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 201 | `0x82d35e` | **CBRANCH** | `` | `(ram, 0x82d363, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x82d362` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x82d363` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 204 | `0x82d363` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x82d365` | **CBRANCH** | `` | `(ram, 0x82d46c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 206 | `0x82d365` | **COPY** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x82d36b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x82d36b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x82d36e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x82d36e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 211 | `0x82d36e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x82d371` | **CBRANCH** | `` | `(ram, 0x82d3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x82d37b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 214 | `0x82d37b` | **CBRANCH** | `` | `(ram, 0x82d3a3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 215 | `0x82d37b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 216 | `0x82d37f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 217 | `0x82d37f` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 218 | `0x82d384` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (unique, 0x1000015f, 4)` | Integer addition |
| 219 | `0x82d384` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x82d384` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 221 | `0x82d384` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x82d388` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 223 | `0x82d38d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 224 | `0x82d38d` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 225 | `0x82d38d` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 226 | `0x82d38d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000167, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x82d391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 228 | `0x82d391` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x82d391` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82d391` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x82d391` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(unique, 0x10000213, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x82d391` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x82d391` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 234 | `0x82d391` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000173, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x82d395` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 236 | `0x82d395` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 237 | `0x82d395` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 238 | `0x82d395` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 239 | `0x82d395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x82d395` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x82d395` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x82d395` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x82d395` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x82d395` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x82d397` | **CBRANCH** | `` | `(ram, 0x82d3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x82d39f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 247 | `0x82d39f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 248 | `0x82d39f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 249 | `0x82d39f` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x82d39f` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x82d39f` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x82d39f` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x82d39f` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x82d3a1` | **BRANCH** | `` | `(ram, 0x82d3cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x82d3a3` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 256 | `0x82d3a6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 257 | `0x82d3a6` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 258 | `0x82d3ab` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 259 | `0x82d3ab` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x82d3b2` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (unique, 0x10000187, 4)` | Integer addition |
| 261 | `0x82d3b2` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x82d3b2` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 263 | `0x82d3b2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x82d3b6` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 265 | `0x82d3b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 266 | `0x82d3b8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 267 | `0x82d3b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 268 | `0x82d3b8` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x82d3b8` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x82d3b8` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x82d3b8` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(unique, 0x10000213, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x82d3b8` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x82d3ba` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 274 | `0x82d3ba` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 275 | `0x82d3ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 276 | `0x82d3ba` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 277 | `0x82d3ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x82d3ba` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x82d3ba` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x82d3ba` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x82d3ba` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x82d3ba` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x82d3bf` | **CBRANCH** | `` | `(ram, 0x82d3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x82d3c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x82d3c7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 286 | `0x82d3c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 287 | `0x82d3c7` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x82d3c7` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x82d3c7` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x82d3c7` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x82d3c7` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82d3c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x82d3ca` | **BRANCH** | `` | `(ram, 0x82d3cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x82d3cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x82d3cf` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x82d3cf` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x82d3cf` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x82d3cf` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(unique, 0x10000213, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x82d3cf` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x82d3d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x82d3d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x82d3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x82d3d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x82d3d9` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 305 | `0x82d3d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 306 | `0x82d3d9` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x82d3d9` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x82d3d9` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x82d3d9` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x82d3d9` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x82d3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x82d3dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x82d3dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x82d3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x82d3df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x82d3e2` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 317 | `0x82d3e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 318 | `0x82d3e2` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x82d3e2` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x82d3e2` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x82d3e2` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x82d3e2` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x82d3e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x82d3e5` | **CBRANCH** | `` | `(ram, 0x82d478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x82d3ee` | **INT_MULT** | `(unique, 0x1000019f, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 326 | `0x82d3ee` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x1000019f, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x82d3f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x82d3f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x82d3f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 330 | `0x82d3f4` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x82d3f4` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x82d3f4` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x82d3f4` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x82d3f4` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x82d3f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x82d3f4` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x82d3f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 338 | `0x82d3f7` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x82d3f7` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x82d3f7` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x82d3f7` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x82d3f7` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x82d3f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x82d3fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 345 | `0x82d3fa` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x82d3fa` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x82d3fa` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x82d3fa` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x82d3fa` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x82d3fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x82d3fa` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x82d3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x82d3fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x82d400` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x82d400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 356 | `0x82d400` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x82d400` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x82d400` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x82d400` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x82d400` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x82d400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x82d403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x82d403` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x82d406` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x82d406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 366 | `0x82d406` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x82d409` | **CBRANCH** | `` | `(ram, 0x82d469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x82d40b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 369 | `0x82d40b` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x7100, 4), (unique, 0x1000027f, 4)` | Integer addition |
| 370 | `0x82d40b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 371 | `0x82d40b` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 372 | `0x82d40b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x82d412` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 374 | `0x82d417` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 375 | `0x82d417` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000287, 4)` | Integer addition |
| 376 | `0x82d417` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 377 | `0x82d417` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x82d417` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x82d417` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x82d417` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x82d417` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x82d417` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 383 | `0x82d417` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x82d41b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 385 | `0x82d41b` | **CBRANCH** | `` | `(ram, 0x82d440, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 386 | `0x82d41b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 387 | `0x82d41d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 388 | `0x82d421` | **CBRANCH** | `` | `(ram, 0x82d42e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x82d42a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 390 | `0x82d42a` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 391 | `0x82d42c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 392 | `0x82d42c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 393 | `0x82d42c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 394 | `0x82d42c` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x82d42c` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x82d42c` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x82d42c` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x82d42c` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x82d42e` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x82d42e` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x82d42e` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x82d42e` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x82d42e` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x82d435` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 405 | `0x82d435` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 406 | `0x82d43a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 407 | `0x82d43a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 408 | `0x82d43a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 409 | `0x82d43a` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x82d43a` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x82d43a` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x82d43a` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x82d43a` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x82d43a` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 415 | `0x82d43a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c7, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x82d43e` | **BRANCH** | `` | `(ram, 0x82d469, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x82d440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x82d444` | **CBRANCH** | `` | `(ram, 0x82d453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x82d446` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 420 | `0x82d44e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 421 | `0x82d44e` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 422 | `0x82d450` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x82d450` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 424 | `0x82d450` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 425 | `0x82d450` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x82d450` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x82d450` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x82d450` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x82d450` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x82d450` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x82d453` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x82d453` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x82d453` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x82d453` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x82d453` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x82d456` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 437 | `0x82d456` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001d7, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x82d45d` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 439 | `0x82d465` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 440 | `0x82d465` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 441 | `0x82d467` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 442 | `0x82d467` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 443 | `0x82d467` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 444 | `0x82d467` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x82d467` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x82d467` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x82d467` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x82d467` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x82d46c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 450 | `0x82d46c` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x82d46c` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x82d46c` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x82d46c` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(unique, 0x10000213, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x82d46c` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x82d46e` | **CBRANCH** | `` | `(ram, 0x82d47b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x82d470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 457 | `0x82d470` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x82d470` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x82d470` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x82d470` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x82d470` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x82d472` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 463 | `0x82d472` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x7100, 4), (unique, 0x1000028f, 4)` | Integer addition |
| 464 | `0x82d472` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 465 | `0x82d472` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x82d472` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x82d472` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x82d472` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x82d472` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x82d472` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 471 | `0x82d472` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x82d476` | **BRANCH** | `` | `(ram, 0x82d47b, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x82d47b` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x82d47b` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x82d47b` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x82d47b` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x82d47b` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x82d47e` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (register, 0x4, 4)` | Integer addition |
| 479 | `0x82d47e` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 480 | `0x82d47e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x82d480` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 482 | `0x82d483` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 483 | `0x82d483` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x82d483` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x82d483` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x82d483` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x82d483` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x82d485` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100001df, 4)` | Integer addition |
| 489 | `0x82d485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 490 | `0x82d485` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x82d485` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x82d485` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x82d485` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x82d485` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x82d485` | **INT_SUB** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 496 | `0x82d485` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 497 | `0x82d485` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x82d48c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 499 | `0x82d48e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x82d490` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 501 | `0x82d493` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 502 | `0x82d493` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x82d493` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x82d493` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x82d493` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x82d493` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x82d495` | **CBRANCH** | `` | `(ram, 0x82d4b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x82d497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0xc9c2d8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x82d49d` | **CBRANCH** | `` | `(ram, 0x82d4b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x82d4a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0xc9c2f0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x82d4a8` | **CBRANCH** | `` | `(ram, 0x82d4b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x82d4aa` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x82d4b1` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x82d4b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 515 | `0x82d4b4` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x82d4b4` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x82d4b4` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x82d4b4` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x82d4b4` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x82d4b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x82d4b9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 522 | `0x82d4b9` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 523 | `0x82d4b9` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 524 | `0x82d4b9` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 525 | `0x82d4b9` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 526 | `0x82d4b9` | **COPY** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| 527 | `0x82d4b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x82d4b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x82d4bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 530 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 531 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 532 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 533 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 534 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| 535 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 536 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 537 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 538 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 539 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| 540 | `0x82d4bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 541 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 542 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 543 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 544 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 545 | `0x82d4bd` | **COPY** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| 546 | `0x82d4bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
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