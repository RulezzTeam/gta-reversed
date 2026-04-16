# P-code Listing: `FUN_014c4464`

> **Function:** `FUN_014c4464` | **Entry:** `0x14c4464` | **Total ops:** 95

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
| `FUN_014c4054` | `0x14c4054` | — | [method.md](../FUN_014c4054_0x14c4054/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c4464` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c4468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14c4470` | **CBRANCH** | `` | `(ram, 0x14c448f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14c4478` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 4), (unique, 0x100000b3, 4)` | Signed integer less-than (<) |
| 4 | `0x14c4478` | **CBRANCH** | `` | `(ram, 0x14c452d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 5 | `0x14c4478` | **CAST** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14c4481` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000b7, 4), (const, 0x7b, 4)` | Signed integer less-than (<) |
| 7 | `0x14c4481` | **CBRANCH** | `` | `(ram, 0x14c452d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x14c4481` | **CAST** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14c4487` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x14c448a` | **BRANCH** | `` | `(ram, 0x14c452d, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x14c4498` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000bb, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 12 | `0x14c4498` | **CBRANCH** | `` | `(ram, 0x14c44c2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 13 | `0x14c4498` | **CAST** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14c44a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x10009724, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 15 | `0x14c44a1` | **CBRANCH** | `` | `(ram, 0x14c44af, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14c44a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4530, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 17 | `0x14c44a6` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c44a6` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c44a6` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c44a6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14c44ad` | **BRANCH** | `` | `(ram, 0x14c44ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x14c44b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x14c44b4` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(ram, 0x10009518, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x14c44b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x14c44b4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x14c44b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14c44b7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x14c44ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x14c44ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14c44ba` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c44ba` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c44ba` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14c44ba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x14c44bc` | **CBRANCH** | `` | `(ram, 0x14c44c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14c44c2` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14c44c2` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14c44c2` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c44c2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x14c44ca` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 40 | `0x14c44ca` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14c44cd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x14c44d0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x10009518, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x14c44d0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 44 | `0x14c44d0` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 45 | `0x14c44d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x14c44d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 47 | `0x14c44d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x14c44d0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14c44d5` | **CBRANCH** | `` | `(ram, 0x14c44e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x14c44d5` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x14c44db` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x14c44db` | **INT_RIGHT** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000af, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x14c44de` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0xc, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 54 | `0x14c44de` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x10000091, 4), (const, 0xff00ffff, 4)` | Bitwise AND |
| 55 | `0x14c44de` | **SUBPIECE** | `(unique, 0x10000087, 2)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x14c44de` | **PIECE** | `(unique, 0x10000091, 4)` | `(unique, 0x10000087, 2), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 57 | `0x14c44de` | **INT_RIGHT** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x14c44e1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x14c44e3` | **BRANCH** | `` | `(ram, 0x14c44ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x14c44e9` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x10000095, 4), (const, 0xffff00ff, 4)` | Bitwise AND |
| 61 | `0x14c44e9` | **SUBPIECE** | `(unique, 0x1000008b, 3)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x14c44e9` | **PIECE** | `(unique, 0x10000095, 4)` | `(unique, 0x1000008b, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 63 | `0x14c44e9` | **INT_RIGHT** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x14c44ec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14c44ee` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14c44ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14c44ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x14c44fa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x14c4509` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4054, 8), (ram, 0x10009c54, 4), (const, 0x200,...` | Direct function call |
| 70 | `0x14c4509` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c4509` | **INDIRECT** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c4509` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c4509` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c4509` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x14c4511` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x14c4513` | **CBRANCH** | `` | `(ram, 0x14c44be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x14c4515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x14c4518` | **CBRANCH** | `` | `(ram, 0x14c4520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x14c451a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x14c451e` | **BRANCH** | `` | `(ram, 0x14c452d, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x14c452b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x14c452d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000af, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c452d` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c452d` | **MULTIEQUAL** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4), (ram, 0x10009724, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c452d` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c452d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x14c452f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x14c452f` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| 89 | `0x14c452f` | **COPY** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4)` | Direct copy/assignment of a value |
| 90 | `0x14c452f` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 91 | `0x14c452f` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| 92 | `0x14c452f` | **COPY** | `(ram, 0x10009724, 4)` | `(ram, 0x10009724, 4)` | Direct copy/assignment of a value |
| 93 | `0x14c452f` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 94 | `0x14c452f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |