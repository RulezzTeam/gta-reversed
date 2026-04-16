# P-code Listing: `FUN_0044fa30`

> **Function:** `FUN_0044fa30` | **Entry:** `0x44fa30` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte * | byte | — |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44fa3f` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 1 | `0x44fa3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x44fa45` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x44fa4d` | **COPY** | `(unique, 0x1000008f, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 4 | `0x44fa4d` | **COPY** | `(unique, 0x10000093, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x44fa50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x44fa50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000008f, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x44fa50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x44fa50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000093, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x44fa50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x44fa50` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x44fa56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x44fa58` | **CBRANCH** | `` | `(ram, 0x44faa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x44fa5a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x44fa5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x44fa62` | **CBRANCH** | `` | `(ram, 0x44fa71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x44fa64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x44fa65` | **CBRANCH** | `` | `(ram, 0x44fa75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x44fa67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x44fa69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x44fa69` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xffffffb8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x44fa6f` | **BRANCH** | `` | `(ram, 0x44fa75, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x44fa71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x44fa73` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x44fa75` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x44fa75` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x44fa77` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | Signed integer less-than (<) |
| 27 | `0x44fa77` | **CBRANCH** | `` | `(ram, 0x44faa5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 28 | `0x44fa77` | **CAST** | `(unique, 0x1000009b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 29 | `0x44fa77` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x44fa7d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x44fa80` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x44fa82` | **BRANCH** | `` | `(ram, 0x44fa90, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x44fa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x44fa90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x44fa90` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x44fa90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x44fa96` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 38 | `0x44fa96` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 39 | `0x44fa96` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 40 | `0x44fa96` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 41 | `0x44fa96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 42 | `0x44fa96` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x44fa9f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 44 | `0x44faa2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x44faa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x44faa3` | **CBRANCH** | `` | `(ram, 0x44fa90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x44faa5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x44faa5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x44faa9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x44faac` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x44faac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x44fab1` | **CBRANCH** | `` | `(ram, 0x44fa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x44fabd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 54 | `0x44fabd` | **CBRANCH** | `` | `(ram, 0x44fb58, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x44fad7` | **BRANCH** | `` | `(ram, 0x44fae0, 1)` | Unconditional jump to target address |
| 56 | `0x44fad7` | **COPY** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x44fae0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x44fae0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x44fae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000073, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x44fb0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x44fb14` | **CALL** | `(unique, 0x100000a7, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 62 | `0x44fb14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44fb14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x44fb19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x44fb1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 66 | `0x44fb1b` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x44fb23` | **CBRANCH** | `` | `(ram, 0x44fb58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x44fb27` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x44fb2a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x44fb2d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x44fb30` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 72 | `0x44fb30` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x44fb30` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 74 | `0x44fb30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 75 | `0x44fb30` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x44fb37` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 77 | `0x44fb37` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 78 | `0x44fb37` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x44fb3b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 80 | `0x44fb3b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 81 | `0x44fb3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 82 | `0x44fb42` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 83 | `0x44fb48` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 84 | `0x44fb49` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x44fb56` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 86 | `0x44fb56` | **CBRANCH** | `` | `(ram, 0x44fae0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x44fb5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x44fb5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |