# P-code Listing: `FUN_01157b20`

> **Function:** `FUN_01157b20` | **Entry:** `0x1157b20` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011570c0` | `0x11570c0` | — | [method.md](../FUN_011570c0_0x11570c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157b20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1157b25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1157b2a` | **CBRANCH** | `` | `(ram, 0x1157b3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1157b2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1157b2e` | **CBRANCH** | `` | `(ram, 0x1157b3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1157b30` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1157b39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x1157b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1157b40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x1157b40` | **INT_AND** | `(unique, 0x1000000f, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x1157b42` | **CBRANCH** | `` | `(ram, 0x1157c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1157b4d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000008e, 4), (const, 0xc1, 4)` | Signed integer less-than (<) |
| 12 | `0x1157b4d` | **CBRANCH** | `` | `(ram, 0x1157c95, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x1157b4d` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1157b53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x1157b55` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000092, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x1157b55` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1157b5b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x1157b5f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x1157b5f` | **CBRANCH** | `` | `(ram, 0x1157b6d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1157b67` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x101, 4)` | Signed integer less-than (<) |
| 21 | `0x1157b67` | **CBRANCH** | `` | `(ram, 0x1157c95, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1157b72` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1157b7a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x1157b7a` | **CBRANCH** | `` | `(ram, 0x1157c7e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1157b84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x1157b84` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1157b84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1157b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1157b86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1157b86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x1157b8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x1157b8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x1157b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x1157b95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x1157b9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x1157b9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x1157ba5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x1157ba5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x1157bad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1157bad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x1157bb0` | **PIECE** | `(stack, 0xffffffffffffffbe, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 42 | `0x1157bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x1157bb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x1157bbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1157bbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x1157bc0` | **PIECE** | `(unique, 0x10000064, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x1157bc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x1157bc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x1157bcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x1157bcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x1157bd0` | **PIECE** | `(unique, 0x1000005c, 3)` | `(unique, 0x10000064, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0x1157bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x1157bd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x1157bd7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1157bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x1157bdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x1157bdf` | **PIECE** | `(stack, 0xffffffffffffffc2, 4)` | `(unique, 0x1000005c, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x1157be3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x1157be5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x1157be6` | **PIECE** | `(unique, 0x10000066, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x1157bea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x1157bec` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1157bf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x1157bf3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1157bf4` | **PIECE** | `(unique, 0x10000068, 3)` | `(unique, 0x10000066, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x1157bf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x1157bfa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x1157bfb` | **PIECE** | `(stack, 0xffffffffffffffb8, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 69 | `0x1157bfb` | **PIECE** | `(unique, 0x1000006b, 3)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffb8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x1157bff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x1157c01` | **PIECE** | `(stack, 0xffffffffffffffbe, 3)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffbe, 2)` | Concatenate two values into a larger one |
| 72 | `0x1157c01` | **PIECE** | `(stack, 0xffffffffffffffbe, 4)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffbe, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 73 | `0x1157c0a` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x1157c0a` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1157c0e` | **PIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17000, 1), (unique, 0x10000068, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x1157c12` | **PIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17000, 1), (unique, 0x1000006b, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 77 | `0x1157c16` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x1157c17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11570c0, 8)` | Direct function call |
| 79 | `0x1157c17` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1157c17` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1157c17` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x17000, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1157c17` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x17000, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1157c17` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 4)` | `(stack, 0xffffffffffffffbe, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1157c17` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1157c1e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1157c23` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x1157c28` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 88 | `0x1157c28` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| 89 | `0x1157c28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 90 | `0x1157c28` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x1157c28` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1157c28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1157c28` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1157c28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1157c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1157c28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1157c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1157c28` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 4)` | `(stack, 0xffffffffffffffbe, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1157c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 4)` | `(stack, 0xffffffffffffffbe, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1157c28` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1157c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x1157c2c` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x1157c2c` | **INT_RIGHT** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 104 | `0x1157c30` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x1157c36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 106 | `0x1157c36` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Bitwise OR |
| 107 | `0x1157c36` | **INT_ZEXT** | `(register, 0x4, 2)` | `(register, 0x5, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x1157c36` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000009a, 2)` | Zero-extend integer to a larger bit-width |
| 109 | `0x1157c36` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x14238c0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x1157c36` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (register, 0x14, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 111 | `0x1157c36` | **CAST** | `(unique, 0x1000009a, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1157c3e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x1157c3f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x1157c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x1157c40` | **CBRANCH** | `` | `(ram, 0x1157c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x1157c42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x1157c44` | **CBRANCH** | `` | `(ram, 0x1157c88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x1157c52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 119 | `0x1157c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 120 | `0x1157c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x1157c5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 122 | `0x1157c5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x1157c66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 124 | `0x1157c66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x1157c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x1157c6b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 127 | `0x1157c6c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000009c, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 128 | `0x1157c6c` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x1157c6f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x1157c78` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 131 | `0x1157c78` | **CBRANCH** | `` | `(ram, 0x1157b84, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x1157c81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x1157c87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 134 | `0x1157c8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x1157c94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 136 | `0x1157c95` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x1157c9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |