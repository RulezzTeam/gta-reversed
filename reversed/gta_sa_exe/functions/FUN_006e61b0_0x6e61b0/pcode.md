# P-code Listing: `FUN_006e61b0`

> **Function:** `FUN_006e61b0` | **Entry:** `0x6e61b0` | **Total ops:** 283

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| float | float | — |
| ushort * | ushort | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e61ba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x6e61c6` | **CBRANCH** | `` | `(ram, 0x6e61d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e61cf` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6e61d3` | **BRANCH** | `` | `(ram, 0x6e61e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x6e61dc` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6e61e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x6e6242` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x6e6245` | **CBRANCH** | `` | `(ram, 0x6e6254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6e624e` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e6252` | **BRANCH** | `` | `(ram, 0x6e625f, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x6e625b` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6e625f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6e62bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 13 | `0x6e62d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 14 | `0x6e62e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 15 | `0x6e62fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 16 | `0x6e630b` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x6e630b` | **CBRANCH** | `` | `(ram, 0x6e677a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6e631b` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x6e631e` | **COPY** | `(unique, 0x100005b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6e632c` | **INT_SLESSEQUAL** | `(unique, 0x100004a0, 1)` | `(unique, 0x100004a1, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x6e632c` | **CBRANCH** | `` | `(ram, 0x6e6766, 1), (unique, 0x100004a0, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6e632c` | **MULTIEQUAL** | `(unique, 0x100004a1, 4)` | `(unique, 0x100005b2, 4), (unique, 0x100005b6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6e632c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6e632c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x6e6332` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x6e6334` | **CBRANCH** | `` | `(ram, 0x6e6662, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6e6340` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8f, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 28 | `0x6e6340` | **CBRANCH** | `` | `(ram, 0x6e6662, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6e6346` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004a1, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x6e6348` | **CBRANCH** | `` | `(ram, 0x6e6662, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6e6351` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (unique, 0x100004a1, 4)` | Signed integer less-than (<) |
| 32 | `0x6e6351` | **CBRANCH** | `` | `(ram, 0x6e6662, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6e6357` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a1, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 34 | `0x6e635a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x6e635a` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005c6, 4), (unique, 0x6d00, 4)` | Integer addition |
| 36 | `0x6e635a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x6e635a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6e635a` | **PTRSUB** | `(unique, 0x100004d5, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e635a` | **CAST** | `(unique, 0x100005c6, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| 40 | `0x6e635a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e6364` | **INT_RIGHT** | `(unique, 0x1000008e, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 42 | `0x6e6367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x6e6368` | **CBRANCH** | `` | `(ram, 0x6e6512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6e636e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6e6371` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6e6377` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x6e6384` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 48 | `0x6e6384` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 49 | `0x6e6384` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x6e6384` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| 51 | `0x6e6384` | **INT_NOTEQUAL** | `(unique, 0x100005ad, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x6e6384` | **PTRSUB** | `(unique, 0x100004d1, 4)` | `(const, 0x0, 4), (const, 0xc215f9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x6e638c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x6e638c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 55 | `0x6e638c` | **PTRSUB** | `(unique, 0x100004cd, 4)` | `(const, 0x0, 4), (const, 0xc215f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x6e6393` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (unique, 0x100005ad, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6e6393` | **MULTIEQUAL** | `(unique, 0x100005ae, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6e6393` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6e6393` | **COPY** | `(unique, 0x100005be, 4)` | `(unique, 0x100005dc, 4)` | Direct copy/assignment of a value |
| 60 | `0x6e6393` | **CAST** | `(unique, 0x100005dc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6e63a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100005ae, 4)` | Load value from memory address |
| 62 | `0x6e63a0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x6e63a5` | **INT_RIGHT** | `(unique, 0x10000098, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x6e63a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000098, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6e63a9` | **CBRANCH** | `` | `(ram, 0x6e64fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6e63b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x6e63bb` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x6e63c5` | **PTRSUB** | `(unique, 0x100004d9, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e63c5` | **INT_MULT** | `(unique, 0x10000511, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 70 | `0x6e63c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d9, 4), (unique, 0x10000511, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6e63cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 72 | `0x6e63d7` | **CBRANCH** | `` | `(ram, 0x6e64fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6e63e6` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x6e63f4` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x6e6402` | **FLOAT_SUB** | `(unique, 0x1000013a, 4)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x6e6417` | **FLOAT_ABS** | `(unique, 0x10000146, 4)` | `(stack, 0xc, 4)` | Floating-point absolute value |
| | | | | | |
| 77 | `0x6e641d` | **FLOAT_SUB** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 78 | `0x6e6421` | **FLOAT_DIV** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000146, 4), (unique, 0x10000156, 4)` | Floating-point division |
| | | | | | |
| 79 | `0x6e6429` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000b6, 4), (unique, 0x1000014e, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x6e6431` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x100000ea, 4), (unique, 0x1000014e, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6e643c` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000014e, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x6e6444` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x100000da, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x6e6455` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x1000018e, 4)` | Store value to memory address |
| | | | | | |
| 84 | `0x6e6457` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000112, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x6e6466` | **FLOAT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000166, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x6e646d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 87 | `0x6e646d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6e6478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 89 | `0x6e6478` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x6e647b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x6e647b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005e0, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x6e647b` | **CAST** | `(unique, 0x100005e0, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6e6484` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x6e6484` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005e2, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x6e6484` | **PTRSUB** | `(unique, 0x100004f1, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e6484` | **INT_MULT** | `(unique, 0x10000521, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 97 | `0x6e6484` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004f1, 4), (unique, 0x10000521, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x6e6484` | **CAST** | `(unique, 0x100005e2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6e648f` | **INT2FLOAT** | `(unique, 0x1000019e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 100 | `0x6e6493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 101 | `0x6e6493` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000019e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 102 | `0x6e6493` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000019e, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 103 | `0x6e6497` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x6e649a` | **CBRANCH** | `` | `(ram, 0x6e64fa, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x6e649c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6e649c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005e4, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x6e649c` | **PTRSUB** | `(unique, 0x100004e1, 4)` | `(const, 0x0, 4), (const, 0xc21c92, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e649c` | **INT_MULT** | `(unique, 0x10000529, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 109 | `0x6e649c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4), (unique, 0x10000529, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 110 | `0x6e649c` | **CAST** | `(unique, 0x100005e4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6e64a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 112 | `0x6e64a3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005e6, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x6e64a3` | **PTRSUB** | `(unique, 0x100004f5, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e64a3` | **INT_MULT** | `(unique, 0x10000531, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 115 | `0x6e64a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004f5, 4), (unique, 0x10000531, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 116 | `0x6e64a3` | **CAST** | `(unique, 0x100005e6, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6e64af` | **INT2FLOAT** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 118 | `0x6e64b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 119 | `0x6e64b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100001aa, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 120 | `0x6e64ba` | **CBRANCH** | `` | `(ram, 0x6e64fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6e64bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x6e64bc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100005e8, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x6e64bc` | **PTRSUB** | `(unique, 0x10000501, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e64bc` | **INT_MULT** | `(unique, 0x10000539, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 125 | `0x6e64bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4), (unique, 0x10000539, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 126 | `0x6e64bc` | **CAST** | `(unique, 0x100005e8, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6e64c7` | **INT2FLOAT** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 128 | `0x6e64cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x6e64cb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ba, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 130 | `0x6e64cb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001ba, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 131 | `0x6e64cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6e64d0` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x6e64d3` | **CBRANCH** | `` | `(ram, 0x6e64fa, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x6e64d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x6e64d5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005ea, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x6e64d5` | **PTRSUB** | `(unique, 0x100004e9, 4)` | `(const, 0x0, 4), (const, 0xc21c94, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e64d5` | **INT_MULT** | `(unique, 0x10000545, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 138 | `0x6e64d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4), (unique, 0x10000545, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 139 | `0x6e64d5` | **CAST** | `(unique, 0x100005ea, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6e64dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 141 | `0x6e64dc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005ec, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x6e64dc` | **PTRSUB** | `(unique, 0x10000505, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e64dc` | **INT_MULT** | `(unique, 0x1000054d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 144 | `0x6e64dc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000505, 4), (unique, 0x1000054d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 145 | `0x6e64dc` | **CAST** | `(unique, 0x100005ec, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6e64e8` | **INT2FLOAT** | `(unique, 0x100001c6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 147 | `0x6e64ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6e64ec` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100001c6, 4)` | Floating-point less-than-or-equal |
| 149 | `0x6e64ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6e64f4` | **CBRANCH** | `` | `(ram, 0x6e6787, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6e64fa` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100005ae, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6e64fd` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x100005ee, 4), (const, 0x3, 4)` | Integer addition |
| 153 | `0x6e64fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6e64fd` | **CAST** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| 155 | `0x6e64fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6e6503` | **COPY** | `(unique, 0x100005c2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6e6519` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x6e651e` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x6e6528` | **PTRSUB** | `(unique, 0x100004dd, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e6528` | **INT_MULT** | `(unique, 0x1000055d, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 161 | `0x6e6528` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004dd, 4), (unique, 0x1000055d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x6e652f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 163 | `0x6e653a` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6e6549` | **FLOAT_SUB** | `(unique, 0x100001ea, 4)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x6e6557` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x6e6565` | **FLOAT_SUB** | `(unique, 0x1000026e, 4)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x6e6577` | **FLOAT_ABS** | `(unique, 0x1000027a, 4)` | `(stack, 0xc, 4)` | Floating-point absolute value |
| | | | | | |
| 168 | `0x6e657d` | **FLOAT_SUB** | `(unique, 0x1000028a, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 169 | `0x6e6581` | **FLOAT_DIV** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000028a, 4)` | Floating-point division |
| | | | | | |
| 170 | `0x6e6589` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0x100001ea, 4), (unique, 0x10000282, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x6e6591` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000282, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x6e6599` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000282, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x6e65a1` | **FLOAT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x1000020e, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x6e65b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100002c2, 4)` | Store value to memory address |
| | | | | | |
| 175 | `0x6e65b4` | **FLOAT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000246, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x6e65c3` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x1000029a, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x6e65ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 178 | `0x6e65ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6e65d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 180 | `0x6e65d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x6e65d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 182 | `0x6e65d8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005ce, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x6e65d8` | **CAST** | `(unique, 0x100005ce, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6e65e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x6e65e1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005d0, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x6e65e1` | **PTRSUB** | `(unique, 0x100004f9, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e65e1` | **INT_MULT** | `(unique, 0x1000056d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 188 | `0x6e65e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004f9, 4), (unique, 0x1000056d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 189 | `0x6e65e1` | **CAST** | `(unique, 0x100005d0, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6e65ec` | **INT2FLOAT** | `(unique, 0x100002d2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 191 | `0x6e65f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 192 | `0x6e65f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d2, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 193 | `0x6e65f0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002d2, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 194 | `0x6e65f4` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x6e65f7` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6e65fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6e65fd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005d2, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x6e65fd` | **PTRSUB** | `(unique, 0x100004e5, 4)` | `(const, 0x0, 4), (const, 0xc21c92, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e65fd` | **INT_MULT** | `(unique, 0x10000575, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 200 | `0x6e65fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000575, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 201 | `0x6e65fd` | **CAST** | `(unique, 0x100005d2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6e6604` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 203 | `0x6e6604` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005d4, 2)` | Sign-extend integer to a larger bit-width |
| 204 | `0x6e6604` | **PTRSUB** | `(unique, 0x100004fd, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e6604` | **INT_MULT** | `(unique, 0x1000057d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 206 | `0x6e6604` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fd, 4), (unique, 0x1000057d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 207 | `0x6e6604` | **CAST** | `(unique, 0x100005d4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6e6610` | **INT2FLOAT** | `(unique, 0x100002de, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 209 | `0x6e6614` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 210 | `0x6e6614` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100002de, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 211 | `0x6e661b` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x6e6621` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x6e6621` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100005d6, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x6e6621` | **PTRSUB** | `(unique, 0x10000509, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x6e6621` | **INT_MULT** | `(unique, 0x10000585, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 216 | `0x6e6621` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000509, 4), (unique, 0x10000585, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 217 | `0x6e6621` | **CAST** | `(unique, 0x100005d6, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6e662c` | **INT2FLOAT** | `(unique, 0x100002ee, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 219 | `0x6e6630` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6e6630` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002ee, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 221 | `0x6e6630` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002ee, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 222 | `0x6e6630` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6e6635` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x6e6638` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6e663e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x6e663e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005d8, 2)` | Sign-extend integer to a larger bit-width |
| 227 | `0x6e663e` | **PTRSUB** | `(unique, 0x100004ed, 4)` | `(const, 0x0, 4), (const, 0xc21c94, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x6e663e` | **INT_MULT** | `(unique, 0x10000591, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 229 | `0x6e663e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4), (unique, 0x10000591, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 230 | `0x6e663e` | **CAST** | `(unique, 0x100005d8, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6e6645` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 232 | `0x6e6645` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100005da, 2)` | Sign-extend integer to a larger bit-width |
| 233 | `0x6e6645` | **PTRSUB** | `(unique, 0x1000050d, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e6645` | **INT_MULT** | `(unique, 0x10000599, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 235 | `0x6e6645` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000599, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 236 | `0x6e6645` | **CAST** | `(unique, 0x100005da, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x6e6651` | **INT2FLOAT** | `(unique, 0x100002fa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 238 | `0x6e6655` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6e6655` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100002fa, 4)` | Floating-point less-than-or-equal |
| 240 | `0x6e6655` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x6e665d` | **BRANCH** | `` | `(ram, 0x6e6757, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x6e6666` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x6e6671` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6e6683` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x6e6686` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6e6695` | **FLOAT_SUB** | `(unique, 0x1000031e, 4)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 247 | `0x6e66a3` | **FLOAT_SUB** | `(unique, 0x10000352, 4)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 248 | `0x6e66b1` | **FLOAT_SUB** | `(unique, 0x100003a2, 4)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x6e66c3` | **FLOAT_ABS** | `(unique, 0x100003ae, 4)` | `(stack, 0xc, 4)` | Floating-point absolute value |
| | | | | | |
| 250 | `0x6e66c9` | **FLOAT_SUB** | `(unique, 0x100003be, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 251 | `0x6e66cd` | **FLOAT_DIV** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100003be, 4)` | Floating-point division |
| | | | | | |
| 252 | `0x6e66d5` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x1000031e, 4), (unique, 0x100003b6, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x6e66e0` | **FLOAT_MULT** | `(unique, 0x1000037a, 4)` | `(unique, 0x10000352, 4), (unique, 0x100003b6, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x6e66e8` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(unique, 0x100003a2, 4), (unique, 0x100003b6, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x6e66f3` | **FLOAT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x10000342, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x6e6704` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100003f6, 4)` | Store value to memory address |
| | | | | | |
| 257 | `0x6e6706` | **FLOAT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000037a, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 258 | `0x6e6715` | **FLOAT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003ce, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 259 | `0x6e671c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 260 | `0x6e671c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x6e6727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 262 | `0x6e6727` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x6e6738` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 264 | `0x6e673d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x6e673f` | **CBRANCH** | `` | `(ram, 0x6e6759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x6e6750` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 267 | `0x6e6755` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004a1, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x6e6757` | **CBRANCH** | `` | `(ram, 0x6e6787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6e6757` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x6e675d` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100004a1, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 271 | `0x6e6760` | **COPY** | `(unique, 0x100005b2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6e676a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 273 | `0x6e676b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 274 | `0x6e6774` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 275 | `0x6e6774` | **CBRANCH** | `` | `(ram, 0x6e6320, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6e6774` | **COPY** | `(unique, 0x100005ba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x6e677d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x6e6786` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 279 | `0x6e678a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 280 | `0x6e678a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x6e6793` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 282 | `0x6e6793` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |