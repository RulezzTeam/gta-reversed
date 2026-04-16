# P-code Listing: `FUN_01135700`

> **Function:** `FUN_01135700` | **Entry:** `0x1135700` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135706` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113570d` | **BRANCH** | `` | `(ram, 0x1135718, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1135712` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1135715` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1135718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x113571c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 6 | `0x113571c` | **CBRANCH** | `` | `(ram, 0x1135758, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x113571e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1135725` | **BRANCH** | `` | `(ram, 0x1135730, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x113572a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1135730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1135734` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000008e, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 12 | `0x1135734` | **CBRANCH** | `` | `(ram, 0x1135756, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 13 | `0x1135734` | **CAST** | `(unique, 0x1000008e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1135739` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| 15 | `0x1135739` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x1135739` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000092, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x1135739` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x14a01f0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x1135739` | **CAST** | `(unique, 0x10000092, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1135740` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x1135743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1135746` | **CBRANCH** | `` | `(ram, 0x1135754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x113574b` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x113574e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 24 | `0x113574e` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x113574e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000004a, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1135752` | **BRANCH** | `` | `(ram, 0x1135756, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1135758` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x113575f` | **BRANCH** | `` | `(ram, 0x113576a, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1135764` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x1135767` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x113576a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x113576e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 33 | `0x113576e` | **CBRANCH** | `` | `(ram, 0x1135833, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1135774` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x113577b` | **BRANCH** | `` | `(ram, 0x1135786, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x1135780` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x1135783` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1135786` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x113578a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000076, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 40 | `0x113578a` | **CBRANCH** | `` | `(ram, 0x113582e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 41 | `0x113578a` | **CAST** | `(unique, 0x10000076, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1135790` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x113579a` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x11357a0` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x11357a3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x11357a5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x11357a5` | **INT_2COMP** | `(unique, 0x10000020, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 48 | `0x11357a7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x11357aa` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 50 | `0x11357af` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000007a, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 51 | `0x11357af` | **CAST** | `(unique, 0x1000007a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x11357b1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x11357b4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x11357b9` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x11357c0` | **BRANCH** | `` | `(ram, 0x11357cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x11357c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x11357c5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x11357cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x11357cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x11357cf` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 61 | `0x11357cf` | **CBRANCH** | `` | `(ram, 0x1135816, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x11357d4` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x11357da` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000052, 4)` | Integer addition |
| 64 | `0x11357da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 65 | `0x11357da` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x11357da` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x149fff0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x11357da` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 68 | `0x11357da` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| 69 | `0x11357da` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x11357ea` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 71 | `0x11357ea` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 72 | `0x11357ea` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x11357ec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| 74 | `0x11357ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x11357ee` | **CBRANCH** | `` | `(ram, 0x1135814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x11357f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x11357f6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 78 | `0x11357f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 79 | `0x11357f9` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x11357f9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000005e, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x1135803` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x1f, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 82 | `0x113580c` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 83 | `0x113580c` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 84 | `0x113580e` | **INT_OR** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (unique, 0x10000086, 4)` | Bitwise OR |
| 85 | `0x113580e` | **CAST** | `(unique, 0x10000086, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 86 | `0x113580e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1135822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 88 | `0x1135822` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x1135822` | **INT_MULT** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer multiplication |
| 90 | `0x1135822` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 91 | `0x1135822` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000006e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x1135836` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |