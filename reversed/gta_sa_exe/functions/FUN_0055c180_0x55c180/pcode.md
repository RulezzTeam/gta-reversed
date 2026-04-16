# P-code Listing: `FUN_0055c180`

> **Function:** `FUN_0055c180` | **Entry:** `0x55c180` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559630` | `0x559630` | — | [method.md](../FUN_00559630_0x559630/method.md) | No |
| `FUN_0055b900` | `0x55b900` | — | [method.md](../FUN_0055b900_0x55b900/method.md) | No |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0055d030` | `0x55d030` | — | [method.md](../FUN_0055d030_0x55d030/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| short | short | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c18d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x55c190` | **CBRANCH** | `` | `(ram, 0x55c407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x55c19b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 3 | `0x55c19b` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x55c19f` | **CBRANCH** | `` | `(ram, 0x55c1f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x55c1a5` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x55c1a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x55c1a9` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0x8, 4), (unique, 0x10000227, 4)` | Floating-point addition |
| 8 | `0x55c1a9` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x55c1a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x55c1a9` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x55c1b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x55c1b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55c1b0` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x55c1b0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x55c1b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x559630, 8), (stack, 0x4, 4)` | Direct function call |
| 16 | `0x55c1b7` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55c1b7` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55c1b7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x55c1bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x55c1c1` | **CBRANCH** | `` | `(ram, 0x55c3dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x55c1c7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 22 | `0x55c1c7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 23 | `0x55c1d2` | **CBRANCH** | `` | `(ram, 0x55c1dc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x55c1d2` | **COPY** | `(unique, 0x10000219, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x55c1d6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 26 | `0x55c1dc` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x10000219, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x55c1dd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 28 | `0x55c1dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 29 | `0x55c1dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x55c1dd` | **PTRSUB** | `(unique, 0x100001ec, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x55c1dd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ec, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x55c1e4` | **CALL** | `` | `(ram, 0x55b900, 8), (stack, 0x4, 4)` | Direct function call |
| 33 | `0x55c1e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x55c1f0` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 35 | `0x55c1f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x55c1f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x55c1f0` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x55c1f6` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x55c1fe` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x55c204` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x55c209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xf5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x55c20e` | **CBRANCH** | `` | `(ram, 0x55c366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x55c214` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x14f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x55c217` | **CBRANCH** | `` | `(ram, 0x55c283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x55c21d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 46 | `0x55c21d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x55c222` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x55c222` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 49 | `0x55c222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023b, 4)` | Load value from memory address |
| 50 | `0x55c222` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x55c222` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x55c229` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x55c22c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 54 | `0x55c22f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x55c22f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001dc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 56 | `0x55c22f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023f, 4), (register, 0x...` | Store value to memory address |
| 57 | `0x55c22f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55c22f` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x55c22f` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x55c23a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x559630, 8), (stack, 0x4, 4)` | Direct function call |
| 61 | `0x55c23a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x55c242` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x55c244` | **CBRANCH** | `` | `(ram, 0x55c3f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x55c263` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 65 | `0x55c263` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x55c268` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x55c268` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 68 | `0x55c268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000243, 4), (register, 0x...` | Store value to memory address |
| 69 | `0x55c268` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x55c268` | **PTRSUB** | `(unique, 0x100001e0, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x55c268` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x55c272` | **CALL** | `` | `(ram, 0x55b900, 8), (stack, 0x4, 4)` | Direct function call |
| 73 | `0x55c272` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x55c27e` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 75 | `0x55c27e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x55c27e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x55c27e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x55c2d8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 79 | `0x55c2d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x55c2dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 81 | `0x55c2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022b, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x55c2dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x55c2dd` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0xb7cedc, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x55c2dd` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x55c2ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 86 | `0x55c2ff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x55c308` | **INT2FLOAT** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 88 | `0x55c310` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011f, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x55c317` | **CBRANCH** | `` | `(ram, 0x55c328, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x55c31d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 91 | `0x55c31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022f, 4), (const, 0x0, 2)` | Store value to memory address |
| 92 | `0x55c31d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55c31d` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0xb7cedc, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x55c31d` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x55c326` | **BRANCH** | `` | `(ram, 0x55c32a, 1)` | Unconditional jump to target address |
| 96 | `0x55c326` | **COPY** | `(unique, 0x10000223, 4)` | `(unique, 0x1000011f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x55c32a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x55c32a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x55c32a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000223, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x55c32a` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x55c32a` | **INT_MULT** | `(unique, 0x1000020c, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer multiplication |
| 102 | `0x55c32a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4), (unique, 0x1000020c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x55c334` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 104 | `0x55c334` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x55c334` | **FLOAT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 106 | `0x55c334` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x55c33a` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 108 | `0x55c33a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 109 | `0x55c33a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55c33a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x55c344` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 112 | `0x55c344` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x55c34a` | **CALL** | `` | `(ram, 0x55d030, 8), (register, 0x0, 4)` | Direct function call |
| 114 | `0x55c34a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x55c355` | **CALL** | `` | `(ram, 0x55b900, 8), (stack, 0x4, 4)` | Direct function call |
| 116 | `0x55c355` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x55c361` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 118 | `0x55c361` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x55c361` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x55c361` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x55c381` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 122 | `0x55c381` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x55c394` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x14f, 4), (stack, 0x8, 4)` | Direct function call |
| 124 | `0x55c394` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x55c399` | **INT2FLOAT** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 126 | `0x55c3a8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000017b, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x55c3ab` | **CBRANCH** | `` | `(ram, 0x55c3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x55c3b2` | **FLOAT_SUB** | `(unique, 0x1000016b, 4)` | `(stack, 0x8, 4), (unique, 0x1000017b, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x55c3b4` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x55c3c1` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x15, 4), (unique, 0x1000016f...` | Direct function call |
| 131 | `0x55c3c1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x55c3cc` | **CALL** | `` | `(ram, 0x55b900, 8), (stack, 0x4, 4)` | Direct function call |
| 133 | `0x55c3cc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x55c3d8` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 135 | `0x55c3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x55c3d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x55c3d8` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x55c3e0` | **CALL** | `` | `(ram, 0x55b900, 8), (stack, 0x4, 4)` | Direct function call |
| 139 | `0x55c3e0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x55c3ec` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 141 | `0x55c3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x55c3ec` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x55c3ec` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x55c3f3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x55c3f6` | **CALL** | `` | `(ram, 0x55b900, 8), (stack, 0x4, 4)` | Direct function call |
| 146 | `0x55c3f6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x55c402` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 148 | `0x55c402` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x55c402` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x55c402` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x55c408` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 152 | `0x55c408` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |