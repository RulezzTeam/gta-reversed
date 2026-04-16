# P-code Listing: `FUN_01155615`

> **Function:** `FUN_01155615` | **Entry:** `0x1155615` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115568f` | `0x115568f` | — | [method.md](../FUN_0115568f_0x115568f/method.md) | No |
| `FUN_01154381` | `0x1154381` | — | [method.md](../FUN_01154381_0x1154381/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char * | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115561d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115568f, 8)` | Direct function call |
| 1 | `0x115561d` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x115561d` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x115561d` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1155622` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Unsigned integer less-than (<) |
| 5 | `0x1155622` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x1155624` | **CBRANCH** | `` | `(ram, 0x115568b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1155628` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 8 | `0x1155628` | **CBRANCH** | `` | `(ram, 0x115568b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x115562a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c73e, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x1155631` | **CBRANCH** | `` | `(ram, 0x1155638, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1155633` | **CALL** | `` | `(ram, 0x1154381, 8)` | Direct function call |
| 12 | `0x1155633` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1155633` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1155633` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1155638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c73a, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 16 | `0x1155638` | **MULTIEQUAL** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (ram, 0x141c739, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1155638` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1155638` | **MULTIEQUAL** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (ram, 0x141c73e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x115563f` | **CBRANCH** | `` | `(ram, 0x115567d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1155641` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x115568f, 8)` | Direct function call |
| 21 | `0x1155641` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1155641` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1155641` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1155646` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x141cb62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x115564b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x115564b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x115564b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x115564e` | **CBRANCH** | `` | `(ram, 0x115567d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1155650` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x1155650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1155652` | **CBRANCH** | `` | `(ram, 0x1155675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1155654` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x1155654` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x1155654` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x1155658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x115565a` | **CBRANCH** | `` | `(ram, 0x1155682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x115565c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x115565e` | **CBRANCH** | `` | `(ram, 0x115566d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1155660` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c739, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1155667` | **CBRANCH** | `` | `(ram, 0x1155682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1155669` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x115566b` | **BRANCH** | `` | `(ram, 0x1155682, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x115566d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x115566f` | **CBRANCH** | `` | `(ram, 0x115567d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1155671` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1155673` | **BRANCH** | `` | `(ram, 0x1155682, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1155675` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x1155675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 49 | `0x1155675` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1155678` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x115567b` | **CBRANCH** | `` | `(ram, 0x115564b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x115567d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x115567d` | **MULTIEQUAL** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (ram, 0x141c739, 1), (ram, 0x141c739...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x115567d` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4), (ram, 0x141c73a...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115567d` | **MULTIEQUAL** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (ram, 0x141c73e, 4), (ram, 0x141c73e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x1155682` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1155682` | **MULTIEQUAL** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (ram, 0x141c739, 1), (ram, 0x141c739...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1155682` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4), (ram, 0x141c73a...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1155682` | **MULTIEQUAL** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (ram, 0x141c73e, 4), (ram, 0x141c73e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x1155688` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 61 | `0x1155688` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 62 | `0x1155688` | **COPY** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1)` | Direct copy/assignment of a value |
| 63 | `0x1155688` | **COPY** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4)` | Direct copy/assignment of a value |
| 64 | `0x1155688` | **COPY** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x115568b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x115568b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| 67 | `0x115568b` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x115568b` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x115568d` | **BRANCH** | `` | `(ram, 0x1155682, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |