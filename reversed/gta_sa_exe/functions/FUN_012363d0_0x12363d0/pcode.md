# P-code Listing: `FUN_012363d0`

> **Function:** `FUN_012363d0` | **Entry:** `0x12363d0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c9d0` | `0xe3c9d0` | — | [method.md](../FUN_00e3c9d0_0xe3c9d0/method.md) | No |
| `?` | `0x1773be52` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| char | char | — |
| bool | bool | — |
| short | short | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12363d0` | **CBRANCH** | `` | `(ram, 0x1236540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x1236405` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c9d0, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 2 | `0x123640a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x1236415` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x123641d` | **CBRANCH** | `` | `(ram, 0x1236431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1236429` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x123643b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x123656f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c9d0, 8), (stack, 0x8, 4)` | Direct function call |
| 8 | `0x123656f` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1236574` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x123657f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1236587` | **CBRANCH** | `` | `(ram, 0x123659b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1236593` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x12365b0` | **CALL** | `` | `(ram, 0x1773be52, 8), (register, 0x104, 2), (stack, 0xfff...` | Direct function call |
| 14 | `0x12365b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x12365b3` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x12365b3` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 1)` | `(unique, 0x1000030b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x12365b3` | **INT_RIGHT** | `(unique, 0x1000030b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x12365ca` | **PIECE** | `(unique, 0x100000b8, 2)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 19 | `0x12365ca` | **INT_ZEXT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x12365d6` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x3b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x12365e2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1236568, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x12365e7` | **COPY** | `(unique, 0x100000c4, 2)` | `(const, 0x5c1a, 2)` | Direct copy/assignment of a value |
| 23 | `0x12365e7` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0xf9, 1)` | Direct copy/assignment of a value |
| 24 | `0x12365e7` | **COPY** | `(stack, 0xfffffffffffffff1, 1)` | `(const, 0xcd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x12365f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 26 | `0x12365f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x12365f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x12365f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x12365f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x12365f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000c4, 2), (stack, 0xfffffffffffffff2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x12365f4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000c6, 4), (unique, 0x17200, 4)` | Integer addition |
| 32 | `0x12365f4` | **PIECE** | `(unique, 0x100000ca, 2)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 33 | `0x12365f4` | **PIECE** | `(unique, 0x100000c6, 4)` | `(stack, 0xfffffffffffffff2, 2), (unique, 0x100000ca, 2)` | Concatenate two values into a larger one |
| 34 | `0x12365f4` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x12365f4` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 1)` | `(unique, 0x1000030f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x12365f4` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x10000313, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x12365f4` | **INT_RIGHT** | `(unique, 0x1000030f, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x12365f4` | **INT_RIGHT** | `(unique, 0x10000313, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x12365fa` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x12365fe` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xffff, 2)` | Integer addition |
| 41 | `0x12365fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1236604` | **CBRANCH** | `` | `(ram, 0x12365f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x123660b` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100000d2, 4), (const, 0x531, 4)` | Integer subtraction |
| 44 | `0x123660b` | **INT_OR** | `(unique, 0x100000cc, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 45 | `0x123660b` | **INT_OR** | `(unique, 0x100000d2, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x1236615` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x530, 4), (unique, 0x100000cc, 4)` | Unsigned integer less-than (<) |
| 47 | `0x1236615` | **CBRANCH** | `` | `(ram, 0x1236628, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1236617` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x1236617` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x1236617` | **INT_AND** | `(unique, 0x100002fe, 4)` | `(unique, 0xa300, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x123661c` | **CBRANCH** | `` | `(ram, 0x123661d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x123661d` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x24548bcc, 4)` | Integer addition |
| 53 | `0x123661d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x123661d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x123661d` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x123661d` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x123661d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x123661f` | **CALLOTHER** | `(unique, 0x10000317, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 59 | `0x123661f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x123661f` | **RETURN** | `` | `(const, 0x0, 1), (register, 0x0, 4)` | Return from current function |
| 61 | `0x123661f` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1236623` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0xc, 4), (const, 0x87d03312, 4)` | Integer addition |
| 63 | `0x1236623` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x1236623` | **INT_SUB** | `(unique, 0x49000, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer subtraction |
| 65 | `0x1236623` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| 66 | `0x1236623` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 67 | `0x1236623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x1236629` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0xc, 4), (const, 0x8b10246c, 4)` | Integer addition |
| 69 | `0x1236629` | **INT_AND** | `(unique, 0x9ce00, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| 70 | `0x1236629` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x1236629` | **INT_RIGHT** | `(unique, 0x9d100, 1)` | `(unique, 0x17000, 1), (unique, 0x9ce00, 1)` | Unsigned (logical) right bit shift |
| 72 | `0x1236629` | **INT_SUB** | `(unique, 0x9d200, 1)` | `(const, 0x8, 1), (unique, 0x9ce00, 1)` | Integer subtraction |
| 73 | `0x1236629` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x1236629` | **INT_LEFT** | `(unique, 0x9d300, 1)` | `(unique, 0x17000, 1), (unique, 0x9d200, 1)` | Left bit shift |
| 75 | `0x1236629` | **INT_OR** | `(unique, 0x17000, 1)` | `(unique, 0x9d100, 1), (unique, 0x9d300, 1)` | Bitwise OR |
| 76 | `0x1236629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 77 | `0x1236629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x1236630` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff0c, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x1236632` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x123663f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |