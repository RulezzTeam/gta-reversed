# P-code Listing: `FUN_005859f6`

> **Function:** `FUN_005859f6` | **Entry:** `0x5859f6` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00584770` | `0x584770` | — | [method.md](../FUN_00584770_0x584770/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| short * | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5859f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5859f8` | **CBRANCH** | `` | `(ram, 0x585b0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x585a02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x585a0a` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x585a0c` | **CBRANCH** | `` | `(ram, 0x585a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x585a13` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x585a16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x585a16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x585a16` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000a1, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x585a16` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x585a16` | **CAST** | `(unique, 0x100000a1, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x585a1f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000001a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x585a1f` | **INT_AND** | `(unique, 0x1000001a, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x585a28` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 14 | `0x585a2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x585a2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x585a2f` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x585a35` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x100000a2, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x585a35` | **CAST** | `(unique, 0x100000a2, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x585a38` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 20 | `0x585a3b` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfc, 1)` | Bitwise OR |
| | | | | | |
| 21 | `0x585a3e` | **BRANCH** | `` | `(ram, 0x585a4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x585a40` | **COPY** | `(register, 0xc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x585a43` | **BRANCH** | `` | `(ram, 0x585a4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x585a45` | **COPY** | `(register, 0xc, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x585a47` | **BRANCH** | `` | `(ram, 0x585a4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x585a49` | **COPY** | `(register, 0xc, 1)` | `(const, 0xfb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x585a4b` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x585a4c` | **COPY** | `(unique, 0x1000006a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x585a4e` | **INT_SEXT** | `(register, 0x1c, 2)` | `(unique, 0x100000a3, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x585a4e` | **CAST** | `(unique, 0x100000a3, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x585a52` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba8318, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x585a57` | **COPY** | `(register, 0x18, 4)` | `(const, 0xaf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x585a60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x585a60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 35 | `0x585a60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x585a60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x585a60` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006a, 1), (unique, 0x10000067, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x585a63` | **CBRANCH** | `` | `(ram, 0x585a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x585a65` | **COPY** | `(unique, 0x10000068, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x585a67` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000069, 1), (unique, 0x10000068, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x585a67` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x585a6a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x585a6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x585a6b` | **CBRANCH** | `` | `(ram, 0x585a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x585a70` | **CBRANCH** | `` | `(ram, 0x585b0c, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 46 | `0x585a70` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000067, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 47 | `0x585a7c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xba86b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x585a7f` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xba86b8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 49 | `0x585a8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x585a8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 51 | `0x585a8d` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(register, 0x0, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x585a8d` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xba8318, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x585a8d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x585a95` | **CBRANCH** | `` | `(ram, 0x585b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x585a9a` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x585a9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x585a9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x585a9f` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x585aa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x585aa5` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xba86f0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x585aa5` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(stack, 0xc, 4), (const, 0xa, 4)` | Integer multiplication |
| 62 | `0x585aa5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000099, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x585aaf` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x100000a4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x585aaf` | **CAST** | `(unique, 0x100000a4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x585ab2` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 66 | `0x585ab8` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 67 | `0x585ac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x584770, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 68 | `0x585ac1` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x585ad0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x585ad6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x585ada` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x585ae2` | **CALL** | `(unique, 0x100000a5, 4)` | `(ram, 0x7170c0, 8), (register, 0x0, 4), (register, 0x8, 4...` | Direct function call |
| 73 | `0x585ae2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x585ae2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x585ae7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100000a9, 1)` | Sign-extend integer to a larger bit-width |
| 76 | `0x585ae7` | **CAST** | `(unique, 0x100000a9, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x585af4` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 78 | `0x585af4` | **INT_MULT** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 79 | `0x585af4` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xba86d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x585af6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x585af8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 82 | `0x585af8` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x585afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x585afa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x585afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 86 | `0x585afd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 87 | `0x585afd` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x585afd` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xba86d5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x585b00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x585b00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x585b03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 92 | `0x585b03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 93 | `0x585b03` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x585b03` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xba86d6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x585b06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x585b06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x585b09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x585b09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 99 | `0x585b09` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x585b09` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xba86d7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x585b0e` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x585b0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x585b0f` | **COPY** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |