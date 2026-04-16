# P-code Listing: `FUN_0080c470`

> **Function:** `FUN_0080c470` | **Entry:** `0x80c470` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80c470` | **COPY** | `(unique, 0x1000005d, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80c481` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 2 | `0x80c481` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 3 | `0x80c481` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x80c483` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x80c485` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x80c48b` | **CBRANCH** | `` | `(ram, 0x80c4d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x80c48e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x80c48e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x80c48e` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x80c48e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x80c490` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x80c492` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x80c494` | **CBRANCH** | `` | `(ram, 0x80c4c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x80c496` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000005d, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x80c496` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000004a, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 16 | `0x80c49d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x80c49d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x80c49d` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(unique, 0x6d00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x80c4a4` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 20 | `0x80c4a4` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 21 | `0x80c4a4` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x80c4a6` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise AND |
| 23 | `0x80c4a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x80c4a8` | **CBRANCH** | `` | `(ram, 0x80c4b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x80c4b1` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 26 | `0x80c4b1` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 27 | `0x80c4b1` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x80c4b3` | **BRANCH** | `` | `(ram, 0x80c4b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x80c4b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x80c4b7` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| 31 | `0x80c4b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x80c4b9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x80c4bd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x1000005d, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x80c4bf` | **CBRANCH** | `` | `(ram, 0x80c49d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x80c4c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0xc, 4)` | Store value to memory address |
| 36 | `0x80c4c5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80c4c5` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x80c4c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x80c4c5` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x80c4c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000051, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x80c4cc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x80c4cd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x80c4cf` | **CBRANCH** | `` | `(ram, 0x80c48e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x80c4d2` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80c4d2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x80c4e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x5c, 4), (const, 0x400, 4), ...` | Direct function call |
| 47 | `0x80c4e0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x80c4e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x80c4ef` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x4004, 4)` | Integer addition |
| 50 | `0x80c4ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x80c4ef` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x80c4ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x80c4ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x80c4fb` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 55 | `0x80c4fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x80c4fb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 57 | `0x80c4fb` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80c4fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x80c4fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x80c504` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0x4000, 4)` | Integer addition |
| 61 | `0x80c504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x80c504` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x80c504` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x80c504` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x80c50a` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 66 | `0x80c50a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x80c50d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x80c512` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x80c514` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x80c514` | **CBRANCH** | `` | `(ram, 0x80c516, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x80c514` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x80c514` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x80c514` | **BRANCH** | `` | `(ram, 0x80c514, 1)` | Unconditional jump to target address |
| 74 | `0x80c514` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x80c514` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x80c514` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x80c514` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x80c514` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x80c514` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x80c514` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x80c514` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x80c518` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x80c51f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x80c51f` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| 85 | `0x80c51f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |