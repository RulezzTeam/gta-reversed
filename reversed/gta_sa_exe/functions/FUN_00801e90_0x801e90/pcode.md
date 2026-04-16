# P-code Listing: `FUN_00801e90`

> **Function:** `FUN_00801e90` | **Entry:** `0x801e90` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| byte | byte | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801e9b` | **LOAD** | `(unique, 0x100000cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x801e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x801e9b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x801e9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x801e9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x801ea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x801ea8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x801eaa` | **CBRANCH** | `` | `(ram, 0x801eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x801eaa` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x801ead` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x801eb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x801eb5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x801eba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x801eba` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x801ec5` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 15 | `0x801ec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x801ec5` | **CALLIND** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x100...` | Indirect (virtual/computed) function call |
| 17 | `0x801ec5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x801ec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| 19 | `0x801ec5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x801ed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x801ed4` | **CBRANCH** | `` | `(ram, 0x801f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x801edc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x801ee3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x801ee3` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 25 | `0x801ee3` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x801ee6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x801ee6` | **CBRANCH** | `` | `(ram, 0x801ee8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x801ee6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x801ee6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x801ee6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 31 | `0x801ee6` | **BRANCH** | `` | `(ram, 0x801ee6, 1)` | Unconditional jump to target address |
| 32 | `0x801ee6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x801ee6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x801ee6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x801ee6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x801ee6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x801ee6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x801ee6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x801ee6` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 40 | `0x801ee6` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x801eea` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x801eea` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 43 | `0x801eea` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x801eed` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x801eed` | **CBRANCH** | `` | `(ram, 0x801eef, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x801eed` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x801eed` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x801eed` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x801eed` | **LOAD** | `(unique, 0x1000009f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x801eed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (unique, 0x12...` | Store value to memory address |
| 51 | `0x801eed` | **BRANCH** | `` | `(ram, 0x801eed, 1)` | Unconditional jump to target address |
| 52 | `0x801eed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x801eed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x801eed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x801eed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x801eed` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x801eed` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x801eed` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 59 | `0x801eed` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 60 | `0x801eed` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 61 | `0x801eed` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| 62 | `0x801eed` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 63 | `0x801eed` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| 64 | `0x801eed` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x801ef3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x801ef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x801ef7` | **LOAD** | `(unique, 0x100000eb, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 68 | `0x801ef7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x801efd` | **CBRANCH** | `` | `(ram, 0x801f5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x801eff` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x801eff` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x801f01` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x1c, 4), (unique, 0x100000ef, 4)` | Integer addition |
| 73 | `0x801f01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 74 | `0x801f01` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 75 | `0x801f01` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x801f04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x801f0a` | **CBRANCH** | `` | `(ram, 0x801f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x801f0c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x801f0e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x801f0e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x801f15` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 82 | `0x801f15` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x80, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 83 | `0x801f15` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 84 | `0x801f17` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| 85 | `0x801f17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x801f17` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x801f19` | **CBRANCH** | `` | `(ram, 0x801f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x801f1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x801f1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x801f2a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 91 | `0x801f2b` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 92 | `0x801f2d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000096, 4)` | Integer addition |
| 93 | `0x801f2d` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 94 | `0x801f2d` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (unique, 0x10000092, 4)` | Integer addition |
| 95 | `0x801f2d` | **CAST** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x801f31` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x801f33` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 98 | `0x801f33` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 99 | `0x801f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 100 | `0x801f36` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x801f3a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 102 | `0x801f3d` | **CALLIND** | `` | `(stack, 0x8, 4), (register, 0x8, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x801f3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x801f48` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x801f48` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x801f49` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 107 | `0x801f4c` | **CBRANCH** | `` | `(ram, 0x801f0e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x801f52` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x801f52` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x801f53` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 111 | `0x801f55` | **CBRANCH** | `` | `(ram, 0x801eff, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x801f5b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x801f62` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 114 | `0x801f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x801f62` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 116 | `0x801f62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x801f62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x801f68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x801f6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x801f74` | **CBRANCH** | `` | `(ram, 0x801eb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x801f74` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x801f7b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x801f83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x801f83` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x801f87` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x801f8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x801f8d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |