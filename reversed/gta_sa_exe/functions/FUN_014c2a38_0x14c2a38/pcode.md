# P-code Listing: `FUN_014c2a38`

> **Function:** `FUN_014c2a38` | **Entry:** `0x14c2a38` | **Total ops:** 242

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c4530` | `0x14c4530` | — | [method.md](../FUN_014c4530_0x14c4530/method.md) | No |
| `FUN_014c43f5` | `0x14c43f5` | — | [method.md](../FUN_014c43f5_0x14c43f5/method.md) | No |
| `FUN_014c43ec` | `0x14c43ec` | — | [method.md](../FUN_014c43ec_0x14c43ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2a3f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c2a48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x14c2a4a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000e0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x14c2a4d` | **COPY** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14c2a50` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c2a50` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14c2a50` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14c2a50` | **MULTIEQUAL** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x14c2a57` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x10009724, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 9 | `0x14c2a57` | **CBRANCH** | `` | `(ram, 0x14c2a68, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14c2a5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4530, 8), (register, 0xc, 1), (const, 0x8, 4)` | Direct function call |
| 11 | `0x14c2a5f` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c2a5f` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14c2a66` | **BRANCH** | `` | `(ram, 0x14c2a77, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x14c2a6e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x14c2a71` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x14c2a71` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(ram, 0x10009518, 4), (unique, 0x6a00, 4)` | Integer addition |
| 17 | `0x14c2a71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x14c2a71` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x14c2a71` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14c2a74` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x14c2a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x14c2a77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c2a77` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c2a77` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14c2a79` | **CBRANCH** | `` | `(ram, 0x14c2a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14c2a7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x14c2a7e` | **BRANCH** | `` | `(ram, 0x14c2a50, 1)` | Unconditional jump to target address |
| 28 | `0x14c2a7e` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14c2a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14c2a86` | **CBRANCH** | `` | `(ram, 0x14c2a8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14c2a88` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x14c2a8c` | **BRANCH** | `` | `(ram, 0x14c2a93, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x14c2a8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x14c2a91` | **CBRANCH** | `` | `(ram, 0x14c2a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14c2a93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x14c2a93` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x14c2a95` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000e0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x14c2a99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c2a99` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14c2a99` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x14c2a9c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 42 | `0x14c2a9c` | **CAST** | `(unique, 0x10000101, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x14c2a9e` | **CBRANCH** | `` | `(ram, 0x14c2c2d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14c2aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14c2aa7` | **CBRANCH** | `` | `(ram, 0x14c2c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14c2ab0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x24, 4), (unique, 0x10000105, 4)` | Signed integer less-than (<) |
| 47 | `0x14c2ab0` | **CBRANCH** | `` | `(ram, 0x14c2c2d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x14c2ab0` | **CAST** | `(unique, 0x10000105, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14c2ab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14c2abb` | **CBRANCH** | `` | `(ram, 0x14c2ae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14c2abd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x14c2ac0` | **CBRANCH** | `` | `(ram, 0x14c2acb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x14c2ac2` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14c2ac9` | **BRANCH** | `` | `(ram, 0x14c2afd, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x14c2acb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x14c2acd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x14c2acf` | **CBRANCH** | `` | `(ram, 0x14c2ade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x14c2ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x14c2ad3` | **CBRANCH** | `` | `(ram, 0x14c2ade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x14c2ad5` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14c2adc` | **BRANCH** | `` | `(ram, 0x14c2afd, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x14c2ade` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x14c2ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 64 | `0x14c2ae1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x14c2ae4` | **CBRANCH** | `` | `(ram, 0x14c2afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x14c2ae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14c2ae9` | **CBRANCH** | `` | `(ram, 0x14c2afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14c2aeb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x14c2aed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x14c2aef` | **CBRANCH** | `` | `(ram, 0x14c2af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x14c2af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x14c2af3` | **CBRANCH** | `` | `(ram, 0x14c2afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14c2af5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x14c2af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x14c2af9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14c2afd` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c2afd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14c2afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x14c2b02` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x14c2b02` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(const, 0xffffffff, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 81 | `0x14c2b02` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 82 | `0x14c2b0a` | **COPY** | `(unique, 0x100000ed, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x14c2b0d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c2b0d` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c2b0d` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c2b0d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c2b0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14c2b0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x14c2b14` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x14c2b17` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x10009724, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 91 | `0x14c2b17` | **CBRANCH** | `` | `(ram, 0x14c2b25, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x14c2b1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4530, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| 93 | `0x14c2b1c` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c2b1c` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x14c2b23` | **BRANCH** | `` | `(ram, 0x14c2b30, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x14c2b2a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 97 | `0x14c2b2a` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(ram, 0x10009518, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x14c2b2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 99 | `0x14c2b2a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x14c2b2a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x14c2b2d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x14c2b30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x14c2b30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14c2b30` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14c2b30` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x14c2b32` | **CBRANCH** | `` | `(ram, 0x14c2b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x14c2b34` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000116, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x14c2b34` | **CAST** | `(unique, 0x10000116, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14c2b37` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x14c2b3a` | **BRANCH** | `` | `(ram, 0x14c2b6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x14c2b43` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x10009724, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 112 | `0x14c2b43` | **CBRANCH** | `` | `(ram, 0x14c2b50, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x14c2b47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4530, 8), (register, 0x18, 4), (const, 0x103, 4)` | Direct function call |
| 114 | `0x14c2b47` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c2b47` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x14c2b4e` | **BRANCH** | `` | `(ram, 0x14c2b5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x14c2b55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 118 | `0x14c2b55` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(ram, 0x10009518, 4), (unique, 0x6a00, 4)` | Integer addition |
| 119 | `0x14c2b55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 120 | `0x14c2b55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x14c2b59` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000079, 4), (const, 0x103, 4)` | Bitwise AND |
| 122 | `0x14c2b59` | **INT_ZEXT** | `(unique, 0x10000079, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x14c2b5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x14c2b5b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14c2b5b` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14c2b5b` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x14c2b5d` | **CBRANCH** | `` | `(ram, 0x14c2ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x14c2b5f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000115, 1)` | Sign-extend integer to a larger bit-width |
| 129 | `0x14c2b5f` | **CAST** | `(unique, 0x10000115, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x14c2b63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c43f5, 8), (register, 0x0, 4)` | Direct function call |
| 131 | `0x14c2b63` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c2b63` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x14c2b6b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer subtraction |
| | | | | | |
| 134 | `0x14c2b6e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 135 | `0x14c2b6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x14c2b6e` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14c2b6e` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x14c2b71` | **CBRANCH** | `` | `(ram, 0x14c2ba9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x14c2b76` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 140 | `0x14c2b7a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 141 | `0x14c2b7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x14c2b7d` | **CBRANCH** | `` | `(ram, 0x14c2b93, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x14c2b7f` | **CBRANCH** | `` | `(ram, 0x14c2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x14c2b86` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x14c2b86` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(const, 0xffffffff, 8), (unique, 0x6f300, 8)` | Unsigned integer remainder / modulo |
| 146 | `0x14c2b86` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 147 | `0x14c2b8b` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 148 | `0x14c2b8b` | **CBRANCH** | `` | `(ram, 0x14c2b93, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x14c2b8d` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 150 | `0x14c2b91` | **BRANCH** | `` | `(ram, 0x14c2b9c, 1)` | Unconditional jump to target address |
| 151 | `0x14c2b91` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x14c2b93` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x14c2b97` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 154 | `0x14c2b99` | **COPY** | `(unique, 0x100000e9, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x14c2b9c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14c2b9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x14c2b9f` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x14c2ba2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x14c2ba4` | **BRANCH** | `` | `(ram, 0x14c2b0d, 1)` | Unconditional jump to target address |
| 160 | `0x14c2ba4` | **COPY** | `(unique, 0x100000f1, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x14c2ba9` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x14c2ba9` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x14c2bac` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x14c2bb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x14c2bb2` | **INT_AND** | `(unique, 0x1000009d, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x14c2bb4` | **CBRANCH** | `` | `(ram, 0x14c2bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x14c2bb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x14c2bb8` | **CBRANCH** | `` | `(ram, 0x14c2bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x14c2bbd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x14c2bc0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x14c2bc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x14c2bc4` | **BRANCH** | `` | `(ram, 0x14c2c11, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x14c2bc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x14c2bc6` | **INT_AND** | `(unique, 0x100000a1, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x14c2bcd` | **CBRANCH** | `` | `(ram, 0x14c2bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x14c2bcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 177 | `0x14c2bcf` | **INT_AND** | `(unique, 0x100000a5, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x14c2bd1` | **CBRANCH** | `` | `(ram, 0x14c2c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x14c2bd3` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise AND |
| 180 | `0x14c2bd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x14c2bd6` | **CBRANCH** | `` | `(ram, 0x14c2be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x14c2bdf` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x80000000, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 183 | `0x14c2bdf` | **CBRANCH** | `` | `(ram, 0x14c2bea, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x14c2be1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x14c2be3` | **CBRANCH** | `` | `(ram, 0x14c2c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x14c2be8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7fffffff, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 187 | `0x14c2be8` | **CBRANCH** | `` | `(ram, 0x14c2c11, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x14c2bea` | **CALL** | `(unique, 0x10000117, 4)` | `(ram, 0x14c43ec, 8)` | Direct function call |
| 189 | `0x14c2bea` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c2bea` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c2bea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x14c2bef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x14c2bef` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 194 | `0x14c2bf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x22, 4)` | Store value to memory address |
| 195 | `0x14c2bf3` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14c2bf3` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x14c2bf9` | **CBRANCH** | `` | `(ram, 0x14c2c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x14c2bfb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x14c2bff` | **BRANCH** | `` | `(ram, 0x14c2c11, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x14c2c04` | **INT_AND** | `(unique, 0x100000c3, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x14c2c06` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000c3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x14c2c08` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 203 | `0x14c2c0c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0x7fffffff, 4)` | Integer addition |
| | | | | | |
| 204 | `0x14c2c11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x14c2c11` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14c2c11` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14c2c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14c2c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x14c2c13` | **CBRANCH** | `` | `(ram, 0x14c2c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x14c2c18` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000011b, 4)` | Store value to memory address |
| 211 | `0x14c2c18` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14c2c18` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14c2c18` | **CAST** | `(unique, 0x1000011b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x14c2c1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x14c2c1a` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x14c2c1a` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x14c2c1a` | **INT_AND** | `(unique, 0x100000da, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x14c2c1e` | **CBRANCH** | `` | `(ram, 0x14c2c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x14c2c23` | **INT_2COMP** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 220 | `0x14c2c30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x14c2c32` | **CBRANCH** | `` | `(ram, 0x14c2c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x14c2c34` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000109, 4)` | Store value to memory address |
| 223 | `0x14c2c34` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14c2c34` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14c2c34` | **CAST** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x14c2c36` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x14c2c36` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x14c2c38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x14c2c38` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| 230 | `0x14c2c38` | **COPY** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4)` | Direct copy/assignment of a value |
| 231 | `0x14c2c38` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x14c2c38` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x14c2c3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 234 | `0x14c2c3c` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| 235 | `0x14c2c3c` | **COPY** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4)` | Direct copy/assignment of a value |
| 236 | `0x14c2c3c` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| 237 | `0x14c2c3c` | **COPY** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4)` | Direct copy/assignment of a value |
| 238 | `0x14c2c3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x14c2c3c` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| 240 | `0x14c2c3c` | **COPY** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4)` | Direct copy/assignment of a value |
| 241 | `0x14c2c3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |