# P-code Listing: `FUN_006e8580`

> **Function:** `FUN_006e8580` | **Entry:** `0x6e8580` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006e5bb0` | `0x6e5bb0` | — | [method.md](../FUN_006e5bb0_0x6e5bb0/method.md) | No |
| `FUN_006e5e90` | `0x6e5e90` | — | [method.md](../FUN_006e5e90_0x6e5e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| byte | byte | — |
| ushort * | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e8586` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x6e858f` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x6e8598` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000034, 4)` | P-code operation |
| | | | | | |
| 3 | `0x6e859b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 4 | `0x6e85a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 5 | `0x6e85a9` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(stack, 0x8, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x6e85b1` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x6e85b7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000064, 4)` | P-code operation |
| | | | | | |
| 8 | `0x6e85ba` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 9 | `0x6e85c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 10 | `0x6e85c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x6e85c9` | **CBRANCH** | `` | `(ram, 0x6e8733, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e85d2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x6e85d2` | **CBRANCH** | `` | `(ram, 0x6e8733, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6e85d8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x6e85da` | **CBRANCH** | `` | `(ram, 0x6e8733, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6e85e3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x6e85e3` | **CBRANCH** | `` | `(ram, 0x6e8733, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6e85ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 19 | `0x6e85ec` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 20 | `0x6e85ef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0x6e85ef` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (unique, 0x6d00, 4)` | Integer addition |
| 22 | `0x6e85ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x6e85ef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6e85ef` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e85ef` | **CAST** | `(unique, 0x100001a5, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| 26 | `0x6e85ef` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6e85f9` | **INT_RIGHT** | `(unique, 0x10000080, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x6e8605` | **BRANCHIND** | `` | `(unique, 0x10000080, 2)` | Indirect (computed) branch; target from registe... |
| 29 | `0x6e8605` | **COPY** | `(unique, 0x10000199, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6e8628` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x6e8632` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e8632` | **INT_MULT** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 33 | `0x6e8632` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000164, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6e863a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e5bb0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 35 | `0x6e8644` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x6e8647` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6e864c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 38 | `0x6e866a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x6e8670` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e8670` | **INT_MULT** | `(unique, 0x1000016c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x6e8670` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000160, 4), (unique, 0x1000016c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6e8678` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e5e90, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 43 | `0x6e8682` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6e8685` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6e868a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 46 | `0x6e868b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x6e8690` | **BRANCH** | `` | `(ram, 0x6e8696, 1)` | Unconditional jump to target address |
| 48 | `0x6e8690` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x100001ad, 4)` | Direct copy/assignment of a value |
| 49 | `0x6e8690` | **CAST** | `(unique, 0x100001ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6e8696` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100001b1, 4), (const, 0x2, 4)` | Integer multiplication |
| 51 | `0x6e8696` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 52 | `0x6e8696` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x6e8696` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| 54 | `0x6e8696` | **INT_NOTEQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x6e8696` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6e8696` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0xc215f9, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e8696` | **CAST** | `(unique, 0x100001b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e869e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100001b5, 4), (const, 0x2, 4)` | Integer multiplication |
| 59 | `0x6e869e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000148, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 60 | `0x6e869e` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0xc215f8, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e869e` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6e86a5` | **CBRANCH** | `` | `(ram, 0x6e872b, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6e86a5` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6e86a5` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6e86a5` | **COPY** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001b9, 4)` | Direct copy/assignment of a value |
| 66 | `0x6e86a5` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6e86c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000189, 4)` | Load value from memory address |
| 68 | `0x6e86c0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x6e86c5` | **INT_RIGHT** | `(unique, 0x100000ca, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x6e86c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x6e86c9` | **CBRANCH** | `` | `(ram, 0x6e86f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6e86cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x6e86cc` | **CBRANCH** | `` | `(ram, 0x6e871a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6e86db` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x6e86e1` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e86e1` | **INT_MULT** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x6e86e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000174, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6e86e9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e5e90, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 79 | `0x6e86ee` | **BRANCH** | `` | `(ram, 0x6e8713, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x6e86fd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x6e8706` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e8706` | **INT_MULT** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 83 | `0x6e8706` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000154, 4), (unique, 0x1000017c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x6e870e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e5bb0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 85 | `0x6e8713` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x6e8716` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x6e8718` | **CBRANCH** | `` | `(ram, 0x6e8759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6e871e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6e8721` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (const, 0x3, 4)` | Integer addition |
| 90 | `0x6e8721` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6e8721` | **CAST** | `(unique, 0x100001bd, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| 92 | `0x6e8721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6e8729` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6e872e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6e8732` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 96 | `0x6e8737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x6e873d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x6e8743` | **CBRANCH** | `` | `(ram, 0x6e874b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6e8745` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 100 | `0x6e874f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x6e8751` | **CBRANCH** | `` | `(ram, 0x6e8759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6e8753` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 103 | `0x6e875c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x6e875c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6e8760` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 106 | `0x6e8760` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |