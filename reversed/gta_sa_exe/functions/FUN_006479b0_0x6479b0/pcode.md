# P-code Listing: `FUN_006479b0`

> **Function:** `FUN_006479b0` | **Entry:** `0x6479b0` | **Total ops:** 343

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005e0820` | `0x5e0820` | — | [method.md](../FUN_005e0820_0x5e0820/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int * | int | — |
| float10 | float10 | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6479be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6479c0` | **CBRANCH** | `` | `(ram, 0x6479d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6479c0` | **COPY** | `(unique, 0x10000301, 4)` | `(unique, 0x10000309, 4)` | Direct copy/assignment of a value |
| 3 | `0x6479c0` | **CAST** | `(unique, 0x10000309, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6479c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6479c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6479c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6479ca` | **CBRANCH** | `` | `(ram, 0x647cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6479d0` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x6479d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6479d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000301, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6479d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6479d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6479d5` | **CBRANCH** | `` | `(ram, 0x6479e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6479d7` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x6479d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6479d7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 17 | `0x6479d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6479da` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 19 | `0x6479dc` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x6479dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6479dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 22 | `0x6479dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6479df` | **CALLOTHER** | `(unique, 0x1000031d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 24 | `0x6479df` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000031d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6479e1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 26 | `0x6479e5` | **BRANCH** | `` | `(ram, 0x6479ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x6479e7` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x6479e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6479e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6479ee` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x6479f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 32 | `0x6479f4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6479f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6479f4` | **CAST** | `(unique, 0x10000327, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6479fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6479fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x6479fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x6479ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 39 | `0x6479ff` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6479ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6479ff` | **CAST** | `(unique, 0x1000032b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x647a05` | **CBRANCH** | `` | `(ram, 0x647a11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x647a0a` | **CALL** | `` | `(ram, 0x59b020, 8), (stack, 0x8, 4)` | Direct function call |
| 44 | `0x647a0a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x647a0f` | **BRANCH** | `` | `(ram, 0x647a18, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x647a15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 47 | `0x647a15` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x647a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x647a15` | **CAST** | `(unique, 0x1000032f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x647a18` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x1c, 4), (const, 0x590, 4)` | Integer addition |
| 51 | `0x647a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x647a18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 53 | `0x647a18` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x647a18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x647a1f` | **CBRANCH** | `` | `(ram, 0x647bd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x647a25` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x1c, 4), (const, 0x384, 4)` | Integer addition |
| 57 | `0x647a25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x647a25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x647a2b` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 60 | `0x647a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x647a2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x647a31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x647a31` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x647a34` | **CBRANCH** | `` | `(ram, 0x647a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x647a36` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x647a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x647a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x647a39` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 69 | `0x647a39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x647a39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x647a3f` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x647a45` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 73 | `0x647a45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x647a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x647a48` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x647a4e` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 77 | `0x647a4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x647a4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x647a51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x647a51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x647a54` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x647a5a` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 83 | `0x647a5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x647a63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x647a63` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000065, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x647a65` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000007...` | Store value to memory address |
| 87 | `0x647a65` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x647a67` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 89 | `0x647a67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x647a67` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000089, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 91 | `0x647a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x647a6a` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 93 | `0x647a6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x647a6a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x647a6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x647a71` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 97 | `0x647a71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x647a71` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 99 | `0x647a71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x647a74` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 101 | `0x647a74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 102 | `0x647a74` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x647a74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x647a77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 105 | `0x647a77` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x647a7d` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 107 | `0x647a7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x647a7d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x647a7d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x647a7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x647a80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x647a82` | **CBRANCH** | `` | `(ram, 0x647b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x647a88` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x1c, 4), (const, 0x42b, 4)` | Integer addition |
| 114 | `0x647a88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x647a88` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 116 | `0x647a88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x647a88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x647a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x647a8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x647a96` | **CBRANCH** | `` | `(ram, 0x647ad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x647a98` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 122 | `0x647a98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x647a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x647a9b` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x647aa1` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 126 | `0x647aa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 127 | `0x647aa1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x647aa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x647aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x647aa6` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 131 | `0x647aa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x647aa6` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 133 | `0x647aa6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x647aa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x647aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x647aab` | **CBRANCH** | `` | `(ram, 0x647cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x647ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x647ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x647ab4` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 140 | `0x647ab4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x647ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x647ab9` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x647ac2` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 144 | `0x647ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x647ac2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x647ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x647aca` | **CALL** | `` | `(ram, 0x5e0820, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 148 | `0x647aca` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x647ad5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x647ad5` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x647ad6` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x647ad6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x647ad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x647ad9` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x647adf` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 156 | `0x647adf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x647adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x647ae2` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x647ae8` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 160 | `0x647ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x647ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x647aeb` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x647af5` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 164 | `0x647af5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x647af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x647af8` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (unique, 0x10000101, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x647afa` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 168 | `0x647afa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 169 | `0x647afa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x647afa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x647afd` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 172 | `0x647afd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x647afd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x647b00` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000125, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x647b02` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 176 | `0x647b02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 177 | `0x647b02` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x647b02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x647b09` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 180 | `0x647b09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x647b09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x647b0c` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 183 | `0x647b10` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 184 | `0x647b10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 185 | `0x647b10` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x647b10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x647b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x647b15` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 189 | `0x647b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x647b15` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 191 | `0x647b15` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x647b15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x647b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x647b1a` | **CBRANCH** | `` | `(ram, 0x647b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x647b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x647b1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x647b1f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 198 | `0x647b23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x647b2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3e9999...` | Direct function call |
| 200 | `0x647b2d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x647b39` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 202 | `0x647b39` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x647b48` | **CALL** | `` | `(ram, 0x5e0820, 8), (stack, 0x8, 4), (register, 0x1c, 4),...` | Direct function call |
| 204 | `0x647b48` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x647b53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x647b53` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x647b54` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 208 | `0x647b54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x647b54` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x647b54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x647b57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x647b5a` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x647b68` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 214 | `0x647b68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x647b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x647b6b` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x647b75` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 218 | `0x647b75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x647b75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x647b7c` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x647b82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 222 | `0x647b82` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x647b82` | **CAST** | `(unique, 0x100003d3, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x647b84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 225 | `0x647b84` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x647b84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x647b84` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x647b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x647b87` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x647b95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 231 | `0x647b95` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x647b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x647b95` | **CAST** | `(unique, 0x100003db, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x647b98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x647b98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x647b9b` | **FLOAT_SUB** | `(unique, 0x100001b5, 4)` | `(unique, 0x100003df, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| 237 | `0x647b9b` | **CAST** | `(unique, 0x100003df, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x647ba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x647ba1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x647ba7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x647bad` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 242 | `0x647bb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x647bb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 244 | `0x647bb2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x647bb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x647bb2` | **CAST** | `(unique, 0x100003e3, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x647bb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 248 | `0x647bb5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x647bb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x647bbb` | **CBRANCH** | `` | `(ram, 0x647cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x647bc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 252 | `0x647bc4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x647bc6` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 254 | `0x647bc6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x647bd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x647bd1` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x647bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x647bd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x647bdb` | **COPY** | `(unique, 0x1000028a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x647bdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x647bdf` | **CBRANCH** | `` | `(ram, 0x647be6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x647be1` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 263 | `0x647be1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x647be4` | **BRANCH** | `` | `(ram, 0x647be9, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x647be6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x647be9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x647be9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x647be9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x647bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x647bff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x647bff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x647c07` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(unique, 0x1000033b, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| 273 | `0x647c07` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x647c2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x17200, 4), (unique, 0xa900...` | Direct function call |
| 275 | `0x647c2c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000305, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x647c2c` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x647c34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x647c36` | **CBRANCH** | `` | `(ram, 0x647c42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x647c38` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x1c, 4), (const, 0xfc, 4)` | Integer addition |
| 280 | `0x647c38` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x647c38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 282 | `0x647c38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x647c3e` | **CBRANCH** | `` | `(ram, 0x647c42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x647c40` | **COPY** | `(unique, 0x10000289, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x647c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x647c42` | **MULTIEQUAL** | `(unique, 0x10000288, 1)` | `(unique, 0x1000028a, 1), (unique, 0x1000028a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x647c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x647c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x647c47` | **CBRANCH** | `` | `(ram, 0x647c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x647c49` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 291 | `0x647c49` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x647c4c` | **BRANCH** | `` | `(ram, 0x647c51, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x647c4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x647c51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x647c51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x647c51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x647c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x647c67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x647c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x647c6f` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000347, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 301 | `0x647c6f` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x647c94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x17200, 4), (unique, 0xa900...` | Direct function call |
| 303 | `0x647c94` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x647c9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 305 | `0x647c9e` | **CBRANCH** | `` | `(ram, 0x647caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x647ca0` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x1c, 4), (const, 0xfc, 4)` | Integer addition |
| 307 | `0x647ca0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x647ca0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 309 | `0x647ca0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x647ca6` | **CBRANCH** | `` | `(ram, 0x647caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x647ca8` | **COPY** | `(unique, 0x10000287, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x647caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x647caa` | **MULTIEQUAL** | `(unique, 0x10000285, 1)` | `(unique, 0x10000288, 1), (unique, 0x10000288, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x647caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x647cad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x647caf` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 317 | `0x647caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x647cb2` | **CBRANCH** | `` | `(ram, 0x647cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x647cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x647cb7` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 321 | `0x647cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x647cb7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x647cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x647cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x647cbc` | **CBRANCH** | `` | `(ram, 0x647cc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x647cbe` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 327 | `0x647cc1` | **BRANCH** | `` | `(ram, 0x647cc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x647cc3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 329 | `0x647cc6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x647cd6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 331 | `0x647cd6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x647cde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x647ce0` | **CBRANCH** | `` | `(ram, 0x647ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x647ce4` | **CBRANCH** | `` | `(ram, 0x647cf5, 1), (unique, 0x10000285, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x647cf0` | **CALL** | `` | `(ram, 0x5e0820, 8), (stack, 0xc, 4), (register, 0x1c, 4),...` | Direct function call |
| 336 | `0x647cf0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x647cf5` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x647cff` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x647d05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 340 | `0x647d05` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 341 | `0x647d05` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 342 | `0x647d05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |