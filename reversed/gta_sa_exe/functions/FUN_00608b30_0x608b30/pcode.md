# P-code Listing: `FUN_00608b30`

> **Function:** `FUN_00608b30` | **Entry:** `0x608b30` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_00608790` | `0x608790` | — | [method.md](../FUN_00608790_0x608790/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| FILE * | FILE | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608b40` | **COPY** | `(register, 0x14, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x608b45` | **CALL** | `(unique, 0x100002c3, 4)` | `(ram, 0x538900, 8), (unique, 0x1000023f, 4), (unique, 0x1...` | Direct function call |
| 2 | `0x608b45` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x608b45` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x608b45` | **COPY** | `(unique, 0x1000023f, 4)` | `(const, 0x86d074, 4)` | Direct copy/assignment of a value |
| 5 | `0x608b45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x608b51` | **CALL** | `(unique, 0x100002c7, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 7 | `0x608b51` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x608b51` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x608b5b` | **INT_EQUAL** | `(unique, 0x1000025f, 1)` | `(unique, 0x10000260, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x608b5d` | **CBRANCH** | `` | `(ram, 0x608d8c, 1), (unique, 0x1000025f, 1)` | Conditional branch based on boolean condition |
| 11 | `0x608b5d` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x608b5d` | **MULTIEQUAL** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x608b5d` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(ram, 0xc0bbe8, 4), (ram, 0xc0bbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x608b64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000260, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x608b66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x608b68` | **CBRANCH** | `` | `(ram, 0x608d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x608b6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x608b70` | **CBRANCH** | `` | `(ram, 0x608d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x608b76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x608b81` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x10000260, 4), (unique, 0x1...` | Direct function call |
| 21 | `0x608b81` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x10000264, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x608b81` | **COPY** | `(unique, 0x1000020b, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x608b89` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d06c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x608b8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x608b92` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x608b97` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x608b97` | **COPY** | `(unique, 0x1000029b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 28 | `0x608b97` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x608b99` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x608b99` | **CBRANCH** | `` | `(ram, 0x608b9b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x608b99` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x608b99` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x608b99` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x608b99` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 35 | `0x608b99` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x608b99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 37 | `0x608b99` | **CBRANCH** | `` | `(ram, 0x608b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x608b99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x608b99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x608b99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x608b99` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x608b99` | **COPY** | `(unique, 0x1000029f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x608b99` | **COPY** | `(unique, 0x100002bf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x608b9b` | **CBRANCH** | `` | `(ram, 0x608c03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x608b9b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x608ba3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x608ba5` | **CALL** | `` | `(ram, 0x82244b, 8), (unique, 0x10000260, 4), (unique, 0x1...` | Direct function call |
| 48 | `0x608ba5` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x608ba5` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x608bb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x10000213, 4)` | Direct function call |
| 51 | `0x608bb0` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x608bb0` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x608bb8` | **INT_NOTEQUAL** | `(unique, 0x10000279, 1)` | `(unique, 0x1000027a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x608bba` | **CBRANCH** | `` | `(ram, 0x608bf0, 1), (unique, 0x10000279, 1)` | Conditional branch based on boolean condition |
| 55 | `0x608bba` | **MULTIEQUAL** | `(unique, 0x10000275, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x608bba` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x608bba` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(ram, 0xc0bbe8, 4), (ram, 0xc0bbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x608bc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608790, 8), (unique, 0x1000027a, 4)` | Direct function call |
| 59 | `0x608bc1` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x1000027e, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x608bcc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 61 | `0x608bcc` | **CBRANCH** | `` | `(ram, 0x608bd9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x608bd5` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 63 | `0x608bd5` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 64 | `0x608bd5` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x608bd7` | **BRANCH** | `` | `(ram, 0x608bdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x608bd9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x608bdb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x608be2` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x10000275, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 69 | `0x608be4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x10000217, 4)` | Direct function call |
| 70 | `0x608be4` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x608be4` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x608bfa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000027e, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x608bfa` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x1000025b, 4), (const, 0x14, 4)` | Integer multiplication |
| 74 | `0x608bfa` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 75 | `0x608bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 76 | `0x608bfa` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x1000027e, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x608bfa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x608bfe` | **BRANCH** | `` | `(ram, 0x608d74, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x608c03` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x608c08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x608c0c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x608c11` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x608c11` | **COPY** | `(unique, 0x10000293, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 84 | `0x608c11` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x608c13` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x608c13` | **CBRANCH** | `` | `(ram, 0x608c15, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 87 | `0x608c13` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x608c13` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x608c13` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x608c13` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 91 | `0x608c13` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x608c13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 93 | `0x608c13` | **CBRANCH** | `` | `(ram, 0x608c13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x608c13` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x608c13` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x608c13` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x608c13` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x608c13` | **COPY** | `(unique, 0x10000297, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 99 | `0x608c13` | **COPY** | `(unique, 0x100002b7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x608c15` | **CBRANCH** | `` | `(ram, 0x608c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x608c15` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x608c1d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x608c1f` | **CALL** | `` | `(ram, 0x82244b, 8), (unique, 0x10000260, 4), (unique, 0x1...` | Direct function call |
| 104 | `0x608c1f` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x608c1f` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x608c2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x1000021f, 4)` | Direct function call |
| 107 | `0x608c2a` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x608c2a` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x608c32` | **INT_NOTEQUAL** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x608c34` | **CBRANCH** | `` | `(ram, 0x608c66, 1), (unique, 0x100001f6, 1)` | Conditional branch based on boolean condition |
| 111 | `0x608c34` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x608c34` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x608c34` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(ram, 0xc0bbe8, 4), (ram, 0xc0bbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x608c37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608790, 8), (unique, 0x100001f7, 4)` | Direct function call |
| 115 | `0x608c37` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x100001fb, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x608c42` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 117 | `0x608c42` | **CBRANCH** | `` | `(ram, 0x608c4f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x608c4b` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 119 | `0x608c4b` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 120 | `0x608c4b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 121 | `0x608c4d` | **BRANCH** | `` | `(ram, 0x608c51, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x608c4f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x608c51` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x608c58` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x100001f2, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 125 | `0x608c5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x10000223, 4)` | Direct function call |
| 126 | `0x608c5a` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x608c5a` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x608c70` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100001fb, 4), (const, 0xc, 4)` | Integer addition |
| 129 | `0x608c70` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x1000025b, 4), (const, 0x14, 4)` | Integer multiplication |
| 130 | `0x608c70` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 131 | `0x608c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 132 | `0x608c70` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x100001fb, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x608c70` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x608c74` | **BRANCH** | `` | `(ram, 0x608d74, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x608c79` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d05c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x608c7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x608c82` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x608c87` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x608c87` | **COPY** | `(unique, 0x1000028b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 140 | `0x608c87` | **COPY** | `(unique, 0x100002ab, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x608c89` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x608c89` | **CBRANCH** | `` | `(ram, 0x608c8b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 143 | `0x608c89` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 144 | `0x608c89` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x608c89` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x608c89` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 147 | `0x608c89` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 148 | `0x608c89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 149 | `0x608c89` | **CBRANCH** | `` | `(ram, 0x608c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x608c89` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x608c89` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x608c89` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002af, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x608c89` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x608c89` | **COPY** | `(unique, 0x1000028f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 155 | `0x608c89` | **COPY** | `(unique, 0x100002af, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x608c8b` | **CBRANCH** | `` | `(ram, 0x608cf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 157 | `0x608c8b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x608c93` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x608c95` | **CALL** | `` | `(ram, 0x82244b, 8), (unique, 0x10000260, 4), (unique, 0x1...` | Direct function call |
| 160 | `0x608c95` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x608c95` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x608ca0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x1000022b, 4)` | Direct function call |
| 163 | `0x608ca0` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x608ca0` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x608ca8` | **INT_NOTEQUAL** | `(unique, 0x1000026c, 1)` | `(unique, 0x1000026d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x608caa` | **CBRANCH** | `` | `(ram, 0x608ce0, 1), (unique, 0x1000026c, 1)` | Conditional branch based on boolean condition |
| 167 | `0x608caa` | **MULTIEQUAL** | `(unique, 0x10000268, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x608caa` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x608caa` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(ram, 0xc0bbe8, 4), (ram, 0xc0bbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x608cb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608790, 8), (unique, 0x1000026d, 4)` | Direct function call |
| 171 | `0x608cb1` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x10000271, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x608cbc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 173 | `0x608cbc` | **CBRANCH** | `` | `(ram, 0x608cc9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x608cc5` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 175 | `0x608cc5` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 176 | `0x608cc5` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 177 | `0x608cc7` | **BRANCH** | `` | `(ram, 0x608ccb, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x608cc9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x608ccb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x608cd2` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x10000268, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 181 | `0x608cd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x1000022f, 4)` | Direct function call |
| 182 | `0x608cd4` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x608cd4` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x608cea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000271, 4), (const, 0x4, 4)` | Integer addition |
| 185 | `0x608cea` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x1000025b, 4), (const, 0x14, 4)` | Integer multiplication |
| 186 | `0x608cea` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 187 | `0x608cea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 188 | `0x608cea` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x10000271, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x608cea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x608cee` | **BRANCH** | `` | `(ram, 0x608d74, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x608cf3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x608cf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x608cfc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x608d01` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 195 | `0x608d01` | **COPY** | `(unique, 0x10000283, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 196 | `0x608d01` | **COPY** | `(unique, 0x100002a3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x608d03` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x608d03` | **CBRANCH** | `` | `(ram, 0x608d05, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 199 | `0x608d03` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 200 | `0x608d03` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x608d03` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x608d03` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 203 | `0x608d03` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x608d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 205 | `0x608d03` | **CBRANCH** | `` | `(ram, 0x608d03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 206 | `0x608d03` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x608d03` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x608d03` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x608d03` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x608d03` | **COPY** | `(unique, 0x10000287, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 211 | `0x608d03` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x608d05` | **CBRANCH** | `` | `(ram, 0x608d65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 213 | `0x608d05` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x608d0d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x608d0f` | **CALL** | `` | `(ram, 0x82244b, 8), (unique, 0x10000260, 4), (unique, 0x1...` | Direct function call |
| 216 | `0x608d0f` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x608d0f` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x608d1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x10000237, 4)` | Direct function call |
| 219 | `0x608d1a` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x608d1a` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x608d22` | **INT_NOTEQUAL** | `(unique, 0x100001e1, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x608d24` | **CBRANCH** | `` | `(ram, 0x608d56, 1), (unique, 0x100001e1, 1)` | Conditional branch based on boolean condition |
| 223 | `0x608d24` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x608d24` | **MULTIEQUAL** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x608d24` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(ram, 0xc0bbe8, 4), (ram, 0xc0bbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x608d27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608790, 8), (unique, 0x100001e2, 4)` | Direct function call |
| 227 | `0x608d27` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x100001e6, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x608d32` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 229 | `0x608d32` | **CBRANCH** | `` | `(ram, 0x608d3f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x608d3b` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 231 | `0x608d3b` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 232 | `0x608d3b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 233 | `0x608d3d` | **BRANCH** | `` | `(ram, 0x608d41, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x608d3f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x608d41` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x608d48` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x100001dd, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 237 | `0x608d4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x1000023b, 4)` | Direct function call |
| 238 | `0x608d4a` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x608d4a` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x608d60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000025b, 4), (const, 0x14, 4)` | Integer multiplication |
| 241 | `0x608d60` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x100001e6, 4), (unique, 0x6a00, 4)` | Integer addition |
| 242 | `0x608d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 243 | `0x608d60` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x100001e6, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x608d60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x608d63` | **BRANCH** | `` | `(ram, 0x608d74, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x608d65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x608d6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608790, 8), (unique, 0x7600, 4)` | Direct function call |
| 248 | `0x608d6a` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x608d74` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x608d74` | **MULTIEQUAL** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000264, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x608d79` | **CALL** | `(unique, 0x100002db, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 252 | `0x608d79` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x608d79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x608d8d` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 255 | `0x608d8d` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(unique, 0x10000264, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x608d9b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 257 | `0x608d9b` | **COPY** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |