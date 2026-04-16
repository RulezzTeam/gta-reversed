# P-code Listing: `__set_osfhnd`

> **Function:** `__set_osfhnd` | **Entry:** `0x1163c5e` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576e2, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef intptr_t int | typedef intptr_t int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1163c62` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000004c, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1163c62` | **CAST** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1163c6a` | **CBRANCH** | `` | `(ram, 0x1163cbe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1163c6e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1163c73` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1163c76` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1163c76` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1163c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1163c7f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x1163c82` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 10 | `0x1163c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x1163c82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 12 | `0x1163c82` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1163c86` | **CBRANCH** | `` | `(ram, 0x1163cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1163c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cacd4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1163c94` | **CBRANCH** | `` | `(ram, 0x1163cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1163c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1163c99` | **CBRANCH** | `` | `(ram, 0x1163cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1163c9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1163c9c` | **CBRANCH** | `` | `(ram, 0x1163ca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1163c9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1163c9f` | **CBRANCH** | `` | `(ram, 0x1163cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1163ca2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1163ca4` | **BRANCH** | `` | `(ram, 0x1163cae, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x1163ca7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1163ca9` | **BRANCH** | `` | `(ram, 0x1163cae, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1163cac` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1163cae` | **CALLIND** | `` | `(ram, 0x15576e2, 4), (stack, 0xffffffffffffffec, 4), (sta...` | Indirect (virtual/computed) function call |
| 28 | `0x1163cae` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1163cae` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1163cae` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1163cae` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1163cae` | **INDIRECT** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1163cae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1163cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 35 | `0x1163cb4` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1163cb4` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1163cb4` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1163cb4` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4), (ram, 0x14cacd4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1163cb4` | **MULTIEQUAL** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4), (ram, 0x15576e2, 4), (ram, 0x15576e2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1163cb6` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 41 | `0x1163cb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 42 | `0x1163cb6` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1163cb6` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1163cb6` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1163cb6` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1163cb6` | **INDIRECT** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1163cb6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1163cd2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 49 | `0x1163cd2` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 50 | `0x1163cd2` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x1163cd2` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 52 | `0x1163cd2` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 53 | `0x1163cd2` | **COPY** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4)` | Direct copy/assignment of a value |
| 54 | `0x1163cd2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1163cd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x1163cd4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 57 | `0x1163cd4` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 58 | `0x1163cd4` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 59 | `0x1163cd4` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 60 | `0x1163cd4` | **COPY** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4)` | Direct copy/assignment of a value |
| 61 | `0x1163cd4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 62 | `0x1163cd4` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 63 | `0x1163cd4` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 64 | `0x1163cd4` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 65 | `0x1163cd4` | **COPY** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4)` | Direct copy/assignment of a value |
| 66 | `0x1163cd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |