# P-code Listing: `_gmtime`

> **Function:** `_gmtime` | **Entry:** `0x12ad054` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| time_t * | time_t | — |
| bool | bool | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad059` | **LOAD** | `(unique, 0x100000ac, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x12ad059` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x100000ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x12ad05c` | **COPY** | `(unique, 0x10000098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ad05e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x12ad060` | **CBRANCH** | `` | `(ram, 0x12ad069, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12ad062` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12ad064` | **BRANCH** | `` | `(ram, 0x12ad146, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x12ad072` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7861f80, 4)` | Signed integer division |
| | | | | | |
| 8 | `0x12ad07c` | **INT_SREM** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7861f80, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 9 | `0x12ad085` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x12ad085` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x46, 4)` | Integer addition |
| | | | | | |
| 11 | `0x12ad08c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1e1337f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 12 | `0x12ad08c` | **CBRANCH** | `` | `(ram, 0x12ad0a9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x12ad08c` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12ad08e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfe1ecc80, 4)` | Integer addition |
| | | | | | |
| 15 | `0x12ad090` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6d00, 4), (const, 0x47, 4)` | Integer addition |
| | | | | | |
| 16 | `0x12ad093` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1e1337f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 17 | `0x12ad093` | **CBRANCH** | `` | `(ram, 0x12ad0a9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x12ad095` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfc3d9900, 4)` | Integer addition |
| | | | | | |
| 19 | `0x12ad09c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6d00, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 20 | `0x12ad09f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x1e28500, 4)` | Signed integer less-than (<) |
| 21 | `0x12ad09f` | **CBRANCH** | `` | `(ram, 0x12ad0a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x12ad0a1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6d00, 4), (const, 0x49, 4)` | Integer addition |
| | | | | | |
| 23 | `0x12ad0a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfa5b1400, 4)` | Integer addition |
| | | | | | |
| 24 | `0x12ad0a4` | **BRANCH** | `` | `(ram, 0x12ad0a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x12ad0a8` | **COPY** | `(unique, 0x10000097, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12ad0a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x12ad0a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000bc, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x12ad0a9` | **MULTIEQUAL** | `(unique, 0x10000096, 1)` | `(unique, 0x10000098, 1), (unique, 0x10000098, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x12ad0b9` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x15180, 4)` | Signed integer division |
| | | | | | |
| 30 | `0x12ad0c4` | **INT_SREM** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15180, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 31 | `0x12ad0cd` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x1535d18, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x12ad0cd` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x12ad0d2` | **CBRANCH** | `` | `(ram, 0x12ad0d9, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 34 | `0x12ad0d2` | **BOOL_NEGATE** | `(unique, 0x10000099, 1)` | `(unique, 0x10000096, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 35 | `0x12ad0d4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x1535d4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x12ad0d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x12ad0db` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x12ad0dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x12ad0dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x12ad0df` | **INT_SLESS** | `(unique, 0x1000009f, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x12ad0df` | **CBRANCH** | `` | `(ram, 0x12ad0e7, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 42 | `0x12ad0df` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x12ad0df` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x12ad0e1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x12ad0e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x12ad0e2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x12ad0e7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000009b, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 48 | `0x12ad0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x12ad0ee` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 50 | `0x12ad0ee` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x12ad0f8` | **LOAD** | `(unique, 0x100000b4, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 52 | `0x12ad0f8` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x100000b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x12ad0fb` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15180, 4)` | Signed integer division |
| | | | | | |
| 54 | `0x12ad100` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 55 | `0x12ad104` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 56 | `0x12ad114` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe10, 4)` | Signed integer division |
| | | | | | |
| 57 | `0x12ad123` | **INT_SREM** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe10, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 58 | `0x12ad128` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 59 | `0x12ad132` | **INT_SREM** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 60 | `0x12ad134` | **COPY** | `(ram, 0x1422e10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x12ad141` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x1422df0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x12ad141` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x12ad146` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422df0, 4)` | `(ram, 0x1422df0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422df4, 4)` | `(ram, 0x1422df4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422df8, 4)` | `(ram, 0x1422df8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422dfc, 4)` | `(ram, 0x1422dfc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422e00, 4)` | `(ram, 0x1422e00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422e04, 4)` | `(ram, 0x1422e04, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422e08, 4)` | `(ram, 0x1422e08, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422e0c, 4)` | `(ram, 0x1422e0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x12ad146` | **MULTIEQUAL** | `(ram, 0x1422e10, 4)` | `(ram, 0x1422e10, 4), (ram, 0x1422e10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x12ad148` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x12ad148` | **COPY** | `(ram, 0x1422df0, 4)` | `(ram, 0x1422df0, 4)` | Direct copy/assignment of a value |
| 75 | `0x12ad148` | **COPY** | `(ram, 0x1422df4, 4)` | `(ram, 0x1422df4, 4)` | Direct copy/assignment of a value |
| 76 | `0x12ad148` | **COPY** | `(ram, 0x1422df8, 4)` | `(ram, 0x1422df8, 4)` | Direct copy/assignment of a value |
| 77 | `0x12ad148` | **COPY** | `(ram, 0x1422dfc, 4)` | `(ram, 0x1422dfc, 4)` | Direct copy/assignment of a value |
| 78 | `0x12ad148` | **COPY** | `(ram, 0x1422e00, 4)` | `(ram, 0x1422e00, 4)` | Direct copy/assignment of a value |
| 79 | `0x12ad148` | **COPY** | `(ram, 0x1422e04, 4)` | `(ram, 0x1422e04, 4)` | Direct copy/assignment of a value |
| 80 | `0x12ad148` | **COPY** | `(ram, 0x1422e08, 4)` | `(ram, 0x1422e08, 4)` | Direct copy/assignment of a value |
| 81 | `0x12ad148` | **COPY** | `(ram, 0x1422e0c, 4)` | `(ram, 0x1422e0c, 4)` | Direct copy/assignment of a value |
| 82 | `0x12ad148` | **COPY** | `(ram, 0x1422e10, 4)` | `(ram, 0x1422e10, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |