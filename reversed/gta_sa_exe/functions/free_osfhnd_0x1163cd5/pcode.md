# P-code Listing: `__free_osfhnd`

> **Function:** `__free_osfhnd` | **Entry:** `0x1163cd5` | **Total ops:** 73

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
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1163cd9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000004d, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1163cd9` | **CAST** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1163ce1` | **CBRANCH** | `` | `(ram, 0x1163d38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1163ce5` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1163cea` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1163cea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000041, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1163cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1163cf3` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x1163cf6` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x1163cf9` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 10 | `0x1163cf9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1163cfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 12 | `0x1163cfb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x1163cfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x1163cfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1163cfb` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1163cff` | **CBRANCH** | `` | `(ram, 0x1163d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1163d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x1163d01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x1163d04` | **CBRANCH** | `` | `(ram, 0x1163d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1163d06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cacd4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1163d0d` | **CBRANCH** | `` | `(ram, 0x1163d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1163d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1163d13` | **CBRANCH** | `` | `(ram, 0x1163d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1163d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1163d16` | **CBRANCH** | `` | `(ram, 0x1163d20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1163d18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1163d19` | **CBRANCH** | `` | `(ram, 0x1163d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1163d1c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1163d1e` | **BRANCH** | `` | `(ram, 0x1163d28, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1163d21` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1163d23` | **BRANCH** | `` | `(ram, 0x1163d28, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x1163d26` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1163d28` | **CALLIND** | `` | `(ram, 0x15576e2, 4), (stack, 0xfffffffffffffff0, 4), (con...` | Indirect (virtual/computed) function call |
| 34 | `0x1163d28` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1163d28` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1163d28` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1163d28` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1163d28` | **INDIRECT** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1163d28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1163d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 41 | `0x1163d2e` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1163d2e` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1163d2e` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1163d2e` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4), (ram, 0x14cacd4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1163d2e` | **MULTIEQUAL** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4), (ram, 0x15576e2, 4), (ram, 0x15576e2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x1163d30` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x1163d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 48 | `0x1163d30` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1163d30` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1163d30` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1163d30` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1163d30` | **INDIRECT** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1163d30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1163d4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x1163d4c` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 56 | `0x1163d4c` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x1163d4c` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 58 | `0x1163d4c` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 59 | `0x1163d4c` | **COPY** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4)` | Direct copy/assignment of a value |
| 60 | `0x1163d4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1163d4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x1163d4e` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 63 | `0x1163d4e` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 64 | `0x1163d4e` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 65 | `0x1163d4e` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 66 | `0x1163d4e` | **COPY** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4)` | Direct copy/assignment of a value |
| 67 | `0x1163d4e` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 68 | `0x1163d4e` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 69 | `0x1163d4e` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 70 | `0x1163d4e` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 71 | `0x1163d4e` | **COPY** | `(ram, 0x15576e2, 4)` | `(ram, 0x15576e2, 4)` | Direct copy/assignment of a value |
| 72 | `0x1163d4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |