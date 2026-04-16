# P-code Listing: `FUN_00803950`

> **Function:** `FUN_00803950` | **Entry:** `0x803950` | **Total ops:** 292

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x803950` | **COPY** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80395e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80395e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x803962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x803962` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x803965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x803967` | **CBRANCH** | `` | `(ram, 0x803a03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x80396d` | **LOAD** | `(unique, 0x100001ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x80396d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80396d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x803970` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x803972` | **CBRANCH** | `` | `(ram, 0x803998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x803974` | **LOAD** | `(unique, 0x100001b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x803974` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x803974` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x803977` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x803979` | **CBRANCH** | `` | `(ram, 0x803998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x80397e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100001b5, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 18 | `0x80397e` | **CBRANCH** | `` | `(ram, 0x803998, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x80397e` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x803985` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 21 | `0x803985` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 22 | `0x803985` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x80398c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 24 | `0x80398c` | **COPY** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 25 | `0x80398c` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x80398f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x80398f` | **CBRANCH** | `` | `(ram, 0x803991, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x80398f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x80398f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x80398f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 31 | `0x80398f` | **BRANCH** | `` | `(ram, 0x80398f, 1)` | Unconditional jump to target address |
| 32 | `0x80398f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x80398f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000179, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x80398f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x80398f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x80398f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x80398f` | **COPY** | `(unique, 0x10000179, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 38 | `0x80398f` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x803993` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x803993` | **COPY** | `(unique, 0x10000165, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 41 | `0x803993` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x803996` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x803996` | **CBRANCH** | `` | `(ram, 0x803998, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x803996` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x803996` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x803996` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x803996` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c9, 4)` | Load value from memory address |
| 48 | `0x803996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cd, 4), (unique, 0x12...` | Store value to memory address |
| 49 | `0x803996` | **BRANCH** | `` | `(ram, 0x803996, 1)` | Unconditional jump to target address |
| 50 | `0x803996` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x803996` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000169, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x803996` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x803996` | **COPY** | `(unique, 0x10000169, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 54 | `0x803996` | **COPY** | `(unique, 0x10000199, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 55 | `0x803996` | **CAST** | `(unique, 0x100001b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 56 | `0x803996` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| 57 | `0x803996` | **CAST** | `(unique, 0x100001c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 58 | `0x803996` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| 59 | `0x803996` | **CAST** | `(unique, 0x100001c9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 60 | `0x803996` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x803998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x803998` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x80399b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x80399b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x80399e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 66 | `0x8039a1` | **LOAD** | `(unique, 0x100001d1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x8039a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x8039a1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x8039a4` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001d5, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x8039a4` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x8039a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x8039a7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 73 | `0x8039a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x8039ab` | **LOAD** | `(unique, 0x100001d9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x8039ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x8039ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x8039b8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x8039c0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001dd, 4)` | Signed integer less-than (<) |
| 79 | `0x8039c0` | **CBRANCH** | `` | `(ram, 0x803b0a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x8039c0` | **CAST** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x8039cc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x8039cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x8039cc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x8039d0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x8039d0` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 86 | `0x8039d0` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x8039d3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x8039d3` | **CBRANCH** | `` | `(ram, 0x8039d5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x8039d3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 90 | `0x8039d3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 91 | `0x8039d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 92 | `0x8039d3` | **BRANCH** | `` | `(ram, 0x8039d3, 1)` | Unconditional jump to target address |
| 93 | `0x8039d3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x8039d3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x8039d3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x8039d3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x8039d3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x8039d3` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 99 | `0x8039d3` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x8039d7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 101 | `0x8039d7` | **COPY** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 102 | `0x8039d7` | **COPY** | `(unique, 0x1000018d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x8039da` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x8039da` | **CBRANCH** | `` | `(ram, 0x8039dc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x8039da` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x8039da` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x8039da` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e9, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x8039da` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f1, 4)` | Load value from memory address |
| 109 | `0x8039da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4), (unique, 0x12...` | Store value to memory address |
| 110 | `0x8039da` | **BRANCH** | `` | `(ram, 0x8039da, 1)` | Unconditional jump to target address |
| 111 | `0x8039da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x8039da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x8039da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x8039da` | **COPY** | `(unique, 0x10000161, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x8039da` | **COPY** | `(unique, 0x10000191, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 116 | `0x8039da` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 117 | `0x8039da` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| 118 | `0x8039da` | **CAST** | `(unique, 0x100001e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 119 | `0x8039da` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| 120 | `0x8039da` | **CAST** | `(unique, 0x100001f1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 121 | `0x8039da` | **CAST** | `(unique, 0x100001f5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x8039dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x8039dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x8039df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x8039df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x8039e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x8039e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x8039e5` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (unique, 0x17200, 4)` | Integer addition |
| 129 | `0x8039e5` | **CAST** | `(unique, 0x100001f9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 130 | `0x8039e5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x8039eb` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (unique, 0x17200, 4)` | Integer addition |
| 132 | `0x8039eb` | **CAST** | `(unique, 0x10000201, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 133 | `0x8039eb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x8039f1` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x8039f1` | **CAST** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 136 | `0x8039f1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x8039fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | Signed integer less-than (<) |
| 138 | `0x8039fc` | **CBRANCH** | `` | `(ram, 0x8039c8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x8039fc` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 140 | `0x8039fc` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x803a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x803a03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x803a06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x803a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x803a09` | **LOAD** | `(unique, 0x10000219, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x803a09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x803a09` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x803a10` | **LOAD** | `(unique, 0x1000021d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x803a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x803a10` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x803a17` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 152 | `0x803a1a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 153 | `0x803a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x808, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x803a22` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x809, 4)` | Unsigned integer less-than (<) |
| 155 | `0x803a22` | **CBRANCH** | `` | `(ram, 0x803ad1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x803a28` | **CBRANCH** | `` | `(ram, 0x803b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x803a2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x803a34` | **CBRANCH** | `` | `(ram, 0x803b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x803a3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x408, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x803a3d` | **CBRANCH** | `` | `(ram, 0x803a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x803a3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x803a42` | **CBRANCH** | `` | `(ram, 0x803ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x803a48` | **LOAD** | `(unique, 0x10000259, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x803a48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x803a48` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x803a4d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000025d, 4)` | Signed integer less-than (<) |
| 167 | `0x803a4d` | **CBRANCH** | `` | `(ram, 0x803b0a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x803a4d` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x803a5b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x803a5b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x803a5b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x803a5b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x803a5f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000261, 4)` | Signed integer less-than (<) |
| 174 | `0x803a5f` | **CBRANCH** | `` | `(ram, 0x803a7a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x803a5f` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 176 | `0x803a5f` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x803a61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x803a63` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (unique, 0x10000265, 4)` | Integer addition |
| 179 | `0x803a63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 180 | `0x803a63` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x803a63` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 182 | `0x803a63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x803a66` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x803a67` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 185 | `0x803a67` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 186 | `0x803a67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 187 | `0x803a67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x803a6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 189 | `0x803a6a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x803a74` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000271, 4)` | Signed integer less-than (<) |
| 191 | `0x803a74` | **CBRANCH** | `` | `(ram, 0x803a61, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 192 | `0x803a74` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 193 | `0x803a74` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x803a7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x803a7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x803a7d` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000275, 4), (unique, 0x17200, 4)` | Integer addition |
| 197 | `0x803a7d` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 198 | `0x803a7d` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x803a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x803a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x803a82` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000027d, 4), (unique, 0x17200, 4)` | Integer addition |
| 202 | `0x803a82` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 203 | `0x803a82` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x803a88` | **INT_SUB** | `(unique, 0x10000289, 4)` | `(unique, 0x10000285, 4), (const, 0x1, 4)` | Integer subtraction |
| 205 | `0x803a88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x803a88` | **CAST** | `(unique, 0x10000285, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 207 | `0x803a88` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x803a8d` | **CBRANCH** | `` | `(ram, 0x803a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x803a91` | **LOAD** | `(unique, 0x10000221, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x803a91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x803a91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x803a96` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000225, 4)` | Signed integer less-than (<) |
| 213 | `0x803a96` | **CBRANCH** | `` | `(ram, 0x803b0a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x803a96` | **CAST** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x803aa2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x803aa2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x803aa2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x803aaa` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x803aaa` | **COPY** | `(unique, 0x10000155, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 220 | `0x803aaa` | **COPY** | `(unique, 0x10000185, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x803aad` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x803aad` | **CBRANCH** | `` | `(ram, 0x803aaf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x803aad` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 224 | `0x803aad` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 225 | `0x803aad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 226 | `0x803aad` | **BRANCH** | `` | `(ram, 0x803aad, 1)` | Unconditional jump to target address |
| 227 | `0x803aad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x803aad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x803aad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x803aad` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x803aad` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x803aad` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 233 | `0x803aad` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x803ab5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 235 | `0x803ab5` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 236 | `0x803ab5` | **COPY** | `(unique, 0x1000017d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x803ab8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x803ab8` | **CBRANCH** | `` | `(ram, 0x803aba, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 239 | `0x803ab8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 240 | `0x803ab8` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x803ab8` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x803ab8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000239, 4)` | Load value from memory address |
| 243 | `0x803ab8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023d, 4), (unique, 0x12...` | Store value to memory address |
| 244 | `0x803ab8` | **BRANCH** | `` | `(ram, 0x803ab8, 1)` | Unconditional jump to target address |
| 245 | `0x803ab8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x803ab8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x803ab8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000181, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x803ab8` | **COPY** | `(unique, 0x10000151, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 249 | `0x803ab8` | **COPY** | `(unique, 0x10000181, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 250 | `0x803ab8` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 251 | `0x803ab8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| 252 | `0x803ab8` | **CAST** | `(unique, 0x10000231, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 253 | `0x803ab8` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 254 | `0x803ab8` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 255 | `0x803ab8` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x803aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x803aba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x803abd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x803abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x803ac4` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x17200, 4)` | Integer addition |
| 261 | `0x803ac4` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 262 | `0x803ac4` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x803ac6` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (unique, 0x17200, 4)` | Integer addition |
| 264 | `0x803ac6` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 265 | `0x803ac6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x803ac8` | **INT_SUB** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (const, 0x1, 4)` | Integer subtraction |
| 267 | `0x803ac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x803ac8` | **CAST** | `(unique, 0x10000251, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 269 | `0x803ac8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x803acd` | **CBRANCH** | `` | `(ram, 0x803a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x803ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x820, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x803ad7` | **CBRANCH** | `` | `(ram, 0x803a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x803add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2020, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x803ae3` | **CBRANCH** | `` | `(ram, 0x803b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x803aea` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x803af2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 277 | `0x803af2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x803afb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x803b00` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 280 | `0x803b00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x803b00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x803b08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x803b0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 284 | `0x803b0a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000141, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x803b0d` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 286 | `0x803b11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 287 | `0x803b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x803b17` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 289 | `0x803b1a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 290 | `0x803b1d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 291 | `0x803b23` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |