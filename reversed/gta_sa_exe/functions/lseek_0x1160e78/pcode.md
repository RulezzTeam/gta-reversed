# P-code Listing: `__lseek`

> **Function:** `__lseek` | **Entry:** `0x1160e78` | **Total ops:** 99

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
| long | long | — |
| byte * | byte | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1160e7c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000064, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1160e7c` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1160e85` | **CBRANCH** | `` | `(ram, 0x1160eec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1160e89` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1160e8e` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1160e91` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1160e91` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1160e98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1160e9a` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x1160e9d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x1160e9d` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 11 | `0x1160e9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 12 | `0x1160e9d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x1160e9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x1160e9d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1160ea2` | **CBRANCH** | `` | `(ram, 0x1160eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1160ea5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163d4f, 8), (stack, 0x4, 4)` | Direct function call |
| 17 | `0x1160ea5` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1160ea5` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1160ea5` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1160ea5` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1160ea5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1160eaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1160eae` | **CBRANCH** | `` | `(ram, 0x1160ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1160ebb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764a, 4), (register, 0x0, 4), (stack, 0x8, 4),...` | Indirect (virtual/computed) function call |
| 25 | `0x1160ebb` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1160ebb` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1160ebb` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1160ebb` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1160ebb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1160ec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1160ec6` | **CBRANCH** | `` | `(ram, 0x1160ed0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1160ec8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x1160ec8` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1160ec8` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1160ec8` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1160ec8` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1160ec8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1160ece` | **BRANCH** | `` | `(ram, 0x1160ed2, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x1160ed0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1160ed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x1160ed2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1160ed2` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1160ed2` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1160ed2` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1160ed2` | **MULTIEQUAL** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (ram, 0x155764a, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1160ed2` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1160ed4` | **CBRANCH** | `` | `(ram, 0x1160edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1160ed7` | **CALL** | `` | `(ram, 0x1163b62, 8), (register, 0x0, 4)` | Direct function call |
| 49 | `0x1160ed7` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1160ed7` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1160ed7` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1160ed7` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1160ed7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1160edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x1160ee1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x1160ee1` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 57 | `0x1160ee1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1160ee5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 59 | `0x1160ee5` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 60 | `0x1160ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 61 | `0x1160ee5` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1160ee5` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1160ee5` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1160ee5` | **INDIRECT** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1160ee5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x1160f00` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x1160f00` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 68 | `0x1160f00` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x1160f00` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 70 | `0x1160f00` | **COPY** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4)` | Direct copy/assignment of a value |
| 71 | `0x1160f00` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 72 | `0x1160f00` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x1160f00` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 74 | `0x1160f00` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1160f03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x1160f03` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 77 | `0x1160f03` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 78 | `0x1160f03` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 79 | `0x1160f03` | **COPY** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4)` | Direct copy/assignment of a value |
| 80 | `0x1160f03` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 81 | `0x1160f03` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 82 | `0x1160f03` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 83 | `0x1160f03` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 84 | `0x1160f03` | **COPY** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4)` | Direct copy/assignment of a value |
| 85 | `0x1160f03` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 86 | `0x1160f03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x1160f03` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 88 | `0x1160f03` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 89 | `0x1160f03` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 90 | `0x1160f03` | **COPY** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4)` | Direct copy/assignment of a value |
| 91 | `0x1160f03` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 92 | `0x1160f03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x1160f03` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 94 | `0x1160f03` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 95 | `0x1160f03` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 96 | `0x1160f03` | **COPY** | `(ram, 0x155764a, 4)` | `(ram, 0x155764a, 4)` | Direct copy/assignment of a value |
| 97 | `0x1160f03` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 98 | `0x1160f03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |