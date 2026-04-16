# P-code Listing: `__lseeki64`

> **Function:** `__lseeki64` | **Entry:** `0x116405b` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x1163d4f` | — | [method.md](../get_osfhandle_0x1163d4f/method.md) | No |
| `?` | `(ram, 0x155764a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1163b62` | — | [method.md](../dosmaperr_0x1163b62/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef intptr_t int | typedef intptr_t int | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |
| longlong | longlong | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116405b` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0xc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x1164063` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000006a, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1164063` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x116406b` | **CBRANCH** | `` | `(ram, 0x11640df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x116406f` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x1164074` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x1164077` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1164077` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x116407e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1164080` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x1164083` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x1164083` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x1164083` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x1164083` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x1164083` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x1164083` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1164088` | **CBRANCH** | `` | `(ram, 0x11640df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1164094` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1164097` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163d4f, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x1164097` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1164097` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1164097` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1164097` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1164097` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1164097` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0xc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x1164097` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x116409c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x11640a0` | **CBRANCH** | `` | `(ram, 0x11640e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x11640a5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x11640ad` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764a, 4), (register, 0x0, 4), (stack, 0x8, 4),...` | Indirect (virtual/computed) function call |
| 30 | `0x11640ad` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11640ad` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11640ad` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11640ad` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11640ad` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11640ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x11640b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x11640b9` | **CBRANCH** | `` | `(ram, 0x11640ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x11640bb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x11640bb` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11640bb` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11640bb` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11640bb` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11640bb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11640bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x11640c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x11640c3` | **CBRANCH** | `` | `(ram, 0x11640ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x11640c6` | **CALL** | `` | `(ram, 0x1163b62, 8), (register, 0x0, 4)` | Direct function call |
| 48 | `0x11640c6` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11640c6` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11640c6` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11640c6` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11640c6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11640c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x11640cc` | **BRANCH** | `` | `(ram, 0x11640f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x11640ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x11640ce` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x11640ce` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x11640ce` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x11640ce` | **MULTIEQUAL** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (ram, 0x155764a, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x11640ce` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x11640ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x11640d0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x11640d0` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 64 | `0x11640d0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x11640d4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x11640d4` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 67 | `0x11640d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 68 | `0x11640d4` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11640d4` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11640d4` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11640d4` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11640d4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x11640dd` | **BRANCH** | `` | `(ram, 0x11640f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x11640df` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x11640e6` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 76 | `0x11640e6` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x11640e6` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x11640e6` | **MULTIEQUAL** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (ram, 0x155764a, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x11640e6` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x11640f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x11640f0` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x11640f0` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x11640f0` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x11640f0` | **MULTIEQUAL** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (ram, 0x155764a, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x11640f0` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x11640f3` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x11640f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x11640f6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x11640f6` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x11640f6` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x11640f6` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x11640f6` | **MULTIEQUAL** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (ram, 0x155764a, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x11640f6` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x11640f9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 95 | `0x11640f9` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 96 | `0x11640f9` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 97 | `0x11640f9` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 98 | `0x11640f9` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 99 | `0x11640f9` | **COPY** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4)` | Direct copy/assignment of a value |
| 100 | `0x11640f9` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |