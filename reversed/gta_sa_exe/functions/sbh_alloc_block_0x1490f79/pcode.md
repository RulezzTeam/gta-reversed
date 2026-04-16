# P-code Listing: `___sbh_alloc_block`

> **Function:** `___sbh_alloc_block` | **Entry:** `0x1490f79` | **Total ops:** 545

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `0x1490add` | — | [method.md](../sbh_alloc_new_region_0x1490add/method.md) | No |
| `___sbh_alloc_new_group` | `0x1490b94` | — | [method.md](../sbh_alloc_new_group_0x1490b94/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490f8d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000237, 4), (const, 0x17, 4)` | Integer addition |
| 1 | `0x1490f8d` | **CAST** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1490f90` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x1490f97` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x1490f97` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1490f9f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1490fa3` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(ram, 0x10015f44, 4), (const, 0x5, 4)` | Integer multiplication |
| 7 | `0x1490fa3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x10015f48, 4), (unique, 0x100000cf, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1490fa9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 9 | `0x1490fa9` | **CBRANCH** | `` | `(ram, 0x1490fb6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 10 | `0x1490fa9` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1490fa9` | **COPY** | `(unique, 0x10000233, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1490fae` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 13 | `0x1490fae` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x1490fb0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1490fb4` | **BRANCH** | `` | `(ram, 0x1490fc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x1490fb6` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 17 | `0x1490fbc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1490fbe` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 19 | `0x1490fbe` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x1490fcd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x1490fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x1490fd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1490fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x1490fd6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x1490fd9` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x1490fdb` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x1490fdb` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1490fdd` | **CBRANCH** | `` | `(ram, 0x1490fea, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x1490fdd` | **BOOL_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean AND |
| | | | | | |
| 30 | `0x1490fdf` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x1490fe2` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1490fe5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1490fe5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1490fe5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1490fe8` | **CBRANCH** | `` | `(ram, 0x1490fd1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1490fea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x1490fed` | **CBRANCH** | `` | `(ram, 0x1491013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x1490fed` | **COPY** | `(unique, 0x10000203, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 39 | `0x1490fed` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1490ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x1490ff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1490ff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x1490ff8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x1490ffb` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x1490ffd` | **INT_EQUAL** | `(unique, 0x10000034, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x1490ffd` | **INT_EQUAL** | `(unique, 0x10000035, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x1490fff` | **CBRANCH** | `` | `(ram, 0x149100b, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 48 | `0x1490fff` | **BOOL_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| | | | | | |
| 49 | `0x1491001` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x1491001` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1491004` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x10015f50, 4)` | Unsigned integer less-than (<) |
| 52 | `0x1491004` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1491009` | **CBRANCH** | `` | `(ram, 0x1490ff3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x149100b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x10015f50, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x149100d` | **CBRANCH** | `` | `(ram, 0x14910a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x149100d` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x1491013` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1491013` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1491013` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1491013` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1491013` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x1491019` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x1491019` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x1491019` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x149101c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x149101e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x1491024` | **CBRANCH** | `` | `(ram, 0x149103a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1491026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x1491026` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 70 | `0x1491026` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ef, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x149102d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 72 | `0x149102d` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 73 | `0x149102d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100000fb, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x1491031` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x1491034` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x1491036` | **INT_EQUAL** | `(unique, 0x10000040, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x1491036` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x1491038` | **CBRANCH** | `` | `(ram, 0x1491070, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 79 | `0x1491038` | **BOOL_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000041, 1)` | Boolean AND |
| | | | | | |
| 80 | `0x149103a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x149103a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x1491040` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x1491043` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1491047` | **PTRADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x1491047` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x149104a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x149104c` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x149104f` | **INT_EQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x149104f` | **INT_EQUAL** | `(unique, 0x10000045, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x1491054` | **CBRANCH** | `` | `(ram, 0x149106d, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 91 | `0x1491054` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000045, 1)` | Boolean AND |
| | | | | | |
| 92 | `0x1491056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x1491056` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1491056` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1491056` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x149105c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x149105f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x1491062` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x1491065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x1491067` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x1491069` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 102 | `0x1491069` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x1491069` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x149106b` | **CBRANCH** | `` | `(ram, 0x1491056, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x1491070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x1491078` | **INT_MULT** | `(unique, 0x10000113, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Integer multiplication |
| 107 | `0x1491078` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (const, 0x51, 4)` | Integer addition |
| 108 | `0x1491078` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000117, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x1491082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 110 | `0x1491082` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 111 | `0x1491082` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000123, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x1491086` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1491088` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 114 | `0x1491088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x149108a` | **CBRANCH** | `` | `(ram, 0x14910f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x149108c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 117 | `0x149108c` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 118 | `0x149108c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000012f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x1491093` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x1491098` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x1491099` | **BRANCH** | `` | `(ram, 0x14910f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x149109b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x149109b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x149109b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x149109f` | **CBRANCH** | `` | `(ram, 0x14910ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x14910a1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x14910a7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x14910a7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x14910aa` | **CBRANCH** | `` | `(ram, 0x149109b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14910ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x14910af` | **CBRANCH** | `` | `(ram, 0x14910d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x14910af` | **COPY** | `(unique, 0x100001fb, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 133 | `0x14910af` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x14910b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x14910b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x14910b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x14910b9` | **CBRANCH** | `` | `(ram, 0x14910c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x14910bb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x14910bb` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x14910be` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x10015f50, 4)` | Unsigned integer less-than (<) |
| 141 | `0x14910be` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x14910c3` | **CBRANCH** | `` | `(ram, 0x14910b5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x14910c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x10015f50, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x14910c7` | **CBRANCH** | `` | `(ram, 0x14910d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x14910c7` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x14910c9` | **CALL** | `(unique, 0x1000023f, 4)` | `(ram, 0x1490add, 8)` | Direct function call |
| 147 | `0x14910c9` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14910c9` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14910c9` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14910c9` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14910c9` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14910c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x14910d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x14910d5` | **CBRANCH** | `` | `(ram, 0x14910ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x14910d7` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14910d7` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14910d7` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14910d7` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14910d7` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14910d7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x14910d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1490b94, 8), (stack, 0x4, 4)` | Direct function call |
| 162 | `0x14910d8` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14910d8` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14910d8` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14910d8` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14910d8` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x14910de` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x14910de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x14910de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x14910e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 171 | `0x14910e1` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14910e1` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14910e1` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14910e1` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14910e1` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x14910e3` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x14910e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x14910e3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14910e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 180 | `0x14910e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x14910e9` | **CBRANCH** | `` | `(ram, 0x1491013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x14910f6` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 183 | `0x14910f8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x14910f9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000253, 4)` | Signed integer less-than (<) |
| 185 | `0x14910f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x14910f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x14910f9` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x14910fb` | **CBRANCH** | `` | `(ram, 0x14910f6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x1491100` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x1491100` | **INT_MULT** | `(unique, 0x10000153, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 191 | `0x1491100` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x1491100` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000157, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 193 | `0x1491100` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x1491104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x1491106` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 196 | `0x149110b` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 197 | `0x149110e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 198 | `0x1491115` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 199 | `0x1491115` | **CBRANCH** | `` | `(ram, 0x149111a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x1491119` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x149111a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 202 | `0x149111a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x149111c` | **CBRANCH** | `` | `(ram, 0x1491223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x149111c` | **COPY** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x1491122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x1491122` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x1491125` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x1491125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 209 | `0x1491125` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x1491128` | **CBRANCH** | `` | `(ram, 0x1491186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x1491132` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 212 | `0x1491132` | **CBRANCH** | `` | `(ram, 0x149115a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 213 | `0x1491132` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 214 | `0x1491136` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 215 | `0x1491136` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 216 | `0x149113b` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000167, 4)` | Integer addition |
| 217 | `0x149113b` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x149113b` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 219 | `0x149113b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x149113f` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 221 | `0x1491144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 222 | `0x1491144` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 223 | `0x1491144` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 224 | `0x1491144` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x1491148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 226 | `0x1491148` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1491148` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1491148` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1491148` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(unique, 0x1000021b, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1491148` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1491148` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 232 | `0x1491148` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017b, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x149114c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x149114c` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 235 | `0x149114c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 236 | `0x149114c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x149114c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 238 | `0x149114c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x149114c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x149114c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x149114c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x149114c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x149114e` | **CBRANCH** | `` | `(ram, 0x1491183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x1491156` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 245 | `0x1491156` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 246 | `0x1491156` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 247 | `0x1491156` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1491156` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1491156` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1491156` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1491156` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x1491158` | **BRANCH** | `` | `(ram, 0x1491186, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x149115a` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 254 | `0x149115d` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 255 | `0x149115d` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 256 | `0x1491162` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 257 | `0x1491162` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000187, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x1491169` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000018f, 4)` | Integer addition |
| 259 | `0x1491169` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 260 | `0x1491169` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 261 | `0x1491169` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x149116d` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 263 | `0x149116f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 264 | `0x149116f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 265 | `0x149116f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 266 | `0x149116f` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x149116f` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x149116f` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x149116f` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(unique, 0x1000021b, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x149116f` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x1491171` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 272 | `0x1491171` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 273 | `0x1491171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 274 | `0x1491171` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 275 | `0x1491171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 276 | `0x1491171` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1491171` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1491171` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1491171` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1491171` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x1491176` | **CBRANCH** | `` | `(ram, 0x1491183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x149117e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x149117e` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 284 | `0x149117e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 285 | `0x149117e` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x149117e` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x149117e` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x149117e` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x149117e` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x149117e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x1491181` | **BRANCH** | `` | `(ram, 0x1491186, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x1491186` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x1491186` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1491186` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1491186` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1491186` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(unique, 0x1000021b, 4), (ram, 0x10015f50, 4), (ram, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1491186` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x149118a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x149118a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x149118d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x149118d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x1491190` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 303 | `0x1491190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x1491190` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1491190` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1491190` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1491190` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1491190` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1491190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x1491193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x1491193` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x1491196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x1491196` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x1491199` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x1491199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 316 | `0x1491199` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1491199` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1491199` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1491199` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1491199` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1491199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x149119c` | **CBRANCH** | `` | `(ram, 0x149122f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x14911a5` | **INT_MULT** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 324 | `0x14911a5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001a7, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x14911a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x14911a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x14911ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 328 | `0x14911ab` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14911ab` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14911ab` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14911ab` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14911ab` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14911ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x14911ab` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x14911ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 336 | `0x14911ae` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x14911ae` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14911ae` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14911ae` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14911ae` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14911ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x14911b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 343 | `0x14911b1` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14911b1` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14911b1` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14911b1` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14911b1` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14911b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x14911b1` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x14911b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x14911b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x14911b7` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 353 | `0x14911b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 354 | `0x14911b7` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14911b7` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x14911b7` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14911b7` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14911b7` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14911b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x14911ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x14911ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x14911bd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x14911bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 364 | `0x14911bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x14911c0` | **CBRANCH** | `` | `(ram, 0x1491220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x14911c2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 367 | `0x14911c2` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x7100, 4), (unique, 0x1000027f, 4)` | Integer addition |
| 368 | `0x14911c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 369 | `0x14911c2` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 370 | `0x14911c2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x14911c9` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 372 | `0x14911ce` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 373 | `0x14911ce` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000287, 4)` | Integer addition |
| 374 | `0x14911ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 375 | `0x14911ce` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14911ce` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14911ce` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14911ce` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14911ce` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14911ce` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 381 | `0x14911ce` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x14911d2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 383 | `0x14911d2` | **CBRANCH** | `` | `(ram, 0x14911f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 384 | `0x14911d2` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 385 | `0x14911d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x14911d8` | **CBRANCH** | `` | `(ram, 0x14911e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x14911e1` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 388 | `0x14911e1` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 389 | `0x14911e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 390 | `0x14911e3` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 391 | `0x14911e3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 392 | `0x14911e3` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14911e3` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14911e3` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14911e3` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14911e3` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x14911e5` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x14911e5` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x14911e5` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x14911e5` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x14911e5` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x14911ec` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 403 | `0x14911ec` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 404 | `0x14911f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 405 | `0x14911f1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 406 | `0x14911f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 407 | `0x14911f1` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14911f1` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14911f1` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14911f1` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14911f1` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14911f1` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 413 | `0x14911f1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001cf, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x14911f5` | **BRANCH** | `` | `(ram, 0x1491220, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x14911f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x14911fb` | **CBRANCH** | `` | `(ram, 0x149120a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x14911fd` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 418 | `0x1491205` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 419 | `0x1491205` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x1491207` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x1491207` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 422 | `0x1491207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 423 | `0x1491207` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1491207` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1491207` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1491207` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1491207` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1491207` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x149120a` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x149120a` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x149120a` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x149120a` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x149120a` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x149120d` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 435 | `0x149120d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001df, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x1491214` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 437 | `0x149121c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 438 | `0x149121c` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 439 | `0x149121e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 440 | `0x149121e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 441 | `0x149121e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 442 | `0x149121e` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x149121e` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x149121e` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x149121e` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x149121e` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x1491223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x1491223` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1491223` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x1491223` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1491223` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(unique, 0x1000021b, 4), (ram, 0x10015f50, 4), (ram, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x1491223` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x1491225` | **CBRANCH** | `` | `(ram, 0x1491232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x1491227` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 455 | `0x1491227` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1491227` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1491227` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1491227` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1491227` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x1491229` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 461 | `0x1491229` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x7100, 4), (unique, 0x1000028f, 4)` | Integer addition |
| 462 | `0x1491229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 463 | `0x1491229` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1491229` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1491229` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1491229` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1491229` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1491229` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 469 | `0x1491229` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x149122d` | **BRANCH** | `` | `(ram, 0x1491232, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x1491232` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x1491232` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x1491232` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x1491232` | **MULTIEQUAL** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (ram, 0x10015f50, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x1491232` | **MULTIEQUAL** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (ram, 0x10015f58, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x1491235` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (register, 0x4, 4)` | Integer addition |
| 477 | `0x1491235` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 478 | `0x1491235` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x1491237` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 480 | `0x149123a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 481 | `0x149123a` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x149123a` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x149123a` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x149123a` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x149123a` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x149123c` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100001e7, 4)` | Integer addition |
| 487 | `0x149123c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 488 | `0x149123c` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x149123c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x149123c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x149123c` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x149123c` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x149123c` | **INT_SUB** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 494 | `0x149123c` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 495 | `0x149123c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x1491243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 497 | `0x1491245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x1491247` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 499 | `0x149124a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 500 | `0x149124a` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x149124a` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x149124a` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x149124a` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x149124a` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x149124c` | **CBRANCH** | `` | `(ram, 0x1491268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x149124e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x10015f40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x1491254` | **CBRANCH** | `` | `(ram, 0x1491268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x1491259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x10015f58, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x149125f` | **CBRANCH** | `` | `(ram, 0x1491268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x1491261` | **COPY** | `(ram, 0x10015f40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x1491268` | **MULTIEQUAL** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (ram, 0x10015f40, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x149126b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 513 | `0x149126b` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x149126b` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x149126b` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x149126b` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x149126b` | **INDIRECT** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x149126d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x1491270` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 520 | `0x1491270` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 521 | `0x1491270` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 522 | `0x1491270` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 523 | `0x1491270` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 524 | `0x1491270` | **COPY** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| 525 | `0x1491270` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x1491270` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x1491274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 528 | `0x1491274` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 529 | `0x1491274` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 530 | `0x1491274` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 531 | `0x1491274` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 532 | `0x1491274` | **COPY** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| 533 | `0x1491274` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 534 | `0x1491274` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 535 | `0x1491274` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 536 | `0x1491274` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 537 | `0x1491274` | **COPY** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| 538 | `0x1491274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 539 | `0x1491274` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 540 | `0x1491274` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 541 | `0x1491274` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 542 | `0x1491274` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 543 | `0x1491274` | **COPY** | `(ram, 0x10015f58, 4)` | `(ram, 0x10015f58, 4)` | Direct copy/assignment of a value |
| 544 | `0x1491274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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