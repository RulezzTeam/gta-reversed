# P-code Listing: `__commit`

> **Function:** `__commit` | **Entry:** `0x1161326` | **Total ops:** 72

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
| `?` | `(ram, 0x155777a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef intptr_t int | typedef intptr_t int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116132a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000044, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 1 | `0x116132a` | **CAST** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1161330` | **CBRANCH** | `` | `(ram, 0x116136f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 3 | `0x1161330` | **COPY** | `(unique, 0x10000034, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1161334` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x1161337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x1161337` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1161337` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1161340` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x1161343` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x1161343` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x1161343` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 12 | `0x1161343` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x1161343` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x1161343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x1161343` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1161348` | **CBRANCH** | `` | `(ram, 0x116136f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x116134b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163d4f, 8), (stack, 0x4, 4)` | Direct function call |
| 18 | `0x116134b` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x116134b` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x116134b` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x116134b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x116134b` | **INDIRECT** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1161352` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155777a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x1161352` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1161352` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1161352` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1161352` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1161352` | **INDIRECT** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1161358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x116135a` | **CBRANCH** | `` | `(ram, 0x1161364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x116135c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x116135c` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x116135c` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x116135c` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x116135c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x116135c` | **INDIRECT** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1161362` | **BRANCH** | `` | `(ram, 0x1161366, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x1161364` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1161366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x1161366` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1161366` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1161366` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1161366` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1161366` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1161366` | **MULTIEQUAL** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4), (ram, 0x155777a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x1161368` | **CBRANCH** | `` | `(ram, 0x116137c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x1161368` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x116136f` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000034, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x116136f` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x116136f` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x116136f` | **MULTIEQUAL** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4), (ram, 0x155777a, 4), (ram, 0x155777a...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x116136f` | **COPY** | `(ram, 0x14227ec, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x116137c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x116137c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x116137c` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 56 | `0x116137c` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 57 | `0x116137c` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 58 | `0x116137c` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 59 | `0x116137c` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 60 | `0x116137c` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 61 | `0x116137c` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 62 | `0x116137c` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 63 | `0x116137c` | **COPY** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4)` | Direct copy/assignment of a value |
| 64 | `0x116137c` | **COPY** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4)` | Direct copy/assignment of a value |
| 65 | `0x116137c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x116137c` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 67 | `0x116137c` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 68 | `0x116137c` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 69 | `0x116137c` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 70 | `0x116137c` | **COPY** | `(ram, 0x155777a, 4)` | `(ram, 0x155777a, 4)` | Direct copy/assignment of a value |
| 71 | `0x116137c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |