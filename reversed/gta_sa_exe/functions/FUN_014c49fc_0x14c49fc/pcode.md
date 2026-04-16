# P-code Listing: `FUN_014c49fc`

> **Function:** `FUN_014c49fc` | **Entry:** `0x14c49fc` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `FUN_014c4cc1` | `0x14c4cc1` | — | [method.md](../FUN_014c4cc1_0x14c4cc1/method.md) | No |
| `FUN_014c1e17` | `0x14c1e17` | — | [method.md](../FUN_014c1e17_0x14c1e17/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| byte | byte | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c49fc` | **COPY** | `(unique, 0x1000008f, 4)` | `(ram, 0x10009dd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c4a0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14c4a12` | **CBRANCH** | `` | `(ram, 0x14c4a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14c4a14` | **COPY** | `(register, 0x0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14c4a18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x14c4a18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14c4a18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14c4a18` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x14c4a1a` | **CBRANCH** | `` | `(ram, 0x14c4a4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14c4a1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x14c4a1e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x14c4a1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x14c4a21` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x14c4a22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x14c4a24` | **CBRANCH** | `` | `(ram, 0x14c4a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14c4a26` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 16 | `0x14c4a28` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000097, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 17 | `0x14c4a28` | **CAST** | `(unique, 0x10000097, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14c4a2a` | **INT_2COMP** | `(unique, 0x1000002e, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 19 | `0x14c4a2c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000002e, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 20 | `0x14c4a2f` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 21 | `0x14c4a31` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 22 | `0x14c4a35` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 23 | `0x14c4a37` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x14c4a39` | **INT_2COMP** | `(unique, 0x1000003a, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 25 | `0x14c4a3b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000003a, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 26 | `0x14c4a3e` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 27 | `0x14c4a40` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 28 | `0x14c4a42` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 29 | `0x14c4a42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14c4a44` | **CBRANCH** | `` | `(ram, 0x14c4a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14c4a48` | **INT_ADD** | `(unique, 0x49000, 1)` | `(unique, 0x1000008a, 1), (const, 0x1, 1)` | Integer addition |
| 32 | `0x14c4a48` | **INT_MULT** | `(unique, 0x1000008a, 1)` | `(register, 0x200, 1), (const, 0xfe, 1)` | Integer multiplication |
| | | | | | |
| 33 | `0x14c4a4f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 34 | `0x14c4a4f` | **INT_ADD** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x14c4a4f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x14c4a5d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (ram, 0x10009dd4, 4)` | Signed integer less-than (<) |
| 37 | `0x14c4a5d` | **CBRANCH** | `` | `(ram, 0x14c4a63, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14c4a63` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 39 | `0x14c4a63` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 40 | `0x14c4a6c` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x13, 4)` | Direct function call |
| 41 | `0x14c4a6c` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c4a6c` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c4a6c` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(unique, 0x10000093, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c4a6c` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14c4a78` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14c4a78` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14c4a78` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14c4a78` | **INT_ZEXT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x14c4a78` | **COPY** | `(register, 0x0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14c4a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x14c4a80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14c4a80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c4a80` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c4a80` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c4a80` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c4a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c4a80` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x14c4a82` | **CBRANCH** | `` | `(ram, 0x14c4aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x14c4a82` | **COPY** | `(unique, 0x1000008e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14c4a84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x14c4a86` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x14c4a87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x14c4a89` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x14c4a8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x14c4a8c` | **CBRANCH** | `` | `(ram, 0x14c4a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x14c4a90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14c4cc1, 8), (unique, 0x17000, 1), (unique, 0x170...` | Direct function call |
| 67 | `0x14c4a90` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c4a90` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c4a90` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c4a90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x14c4a9a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14c4cc1, 8)` | Direct function call |
| 72 | `0x14c4a9a` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c4a9a` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c4a9a` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c4a9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x14c4aa2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 77 | `0x14c4aa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x14c4aa4` | **CBRANCH** | `` | `(ram, 0x14c4a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x14c4aa8` | **INT_ADD** | `(unique, 0x49000, 1)` | `(unique, 0x1000008d, 1), (const, 0x1, 1)` | Integer addition |
| 80 | `0x14c4aa8` | **INT_MULT** | `(unique, 0x1000008d, 1)` | `(register, 0x200, 1), (const, 0xfe, 1)` | Integer multiplication |
| | | | | | |
| 81 | `0x14c4aab` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c4aab` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c4aab` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c4aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c4aab` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x1000008e, 1), (unique, 0x49000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x14c4aae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x14c4ab0` | **CBRANCH** | `` | `(ram, 0x14c4abb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14c4ab2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 89 | `0x14c4ab2` | **INT_ADD** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x14c4ab2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 91 | `0x14c4ab9` | **BRANCH** | `` | `(ram, 0x14c4ac5, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x14c4abd` | **CALL** | `` | `(ram, 0x14c1e17, 8), (const, 0x13, 4)` | Direct function call |
| 93 | `0x14c4abd` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c4abd` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c4abd` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x14c4ac7` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c4ac7` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14c4ac7` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14c4ac7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x49000, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x14c4ac7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x14c4acb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 102 | `0x14c4acb` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 103 | `0x14c4acb` | **COPY** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4)` | Direct copy/assignment of a value |
| 104 | `0x14c4acb` | **COPY** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4)` | Direct copy/assignment of a value |
| 105 | `0x14c4acb` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 106 | `0x14c4acb` | **COPY** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4)` | Direct copy/assignment of a value |
| 107 | `0x14c4acb` | **COPY** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4)` | Direct copy/assignment of a value |
| 108 | `0x14c4acb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |