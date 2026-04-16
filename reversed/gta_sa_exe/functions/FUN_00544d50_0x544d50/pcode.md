_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00544d50`

> **Function:** `FUN_00544d50` | **Entry:** `0x544d50` | **Total ops:** 926

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00543890` | `0x543890` | — | [method.md](../FUN_00543890_0x543890/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544d50` | **COPY** | `(unique, 0x1000078f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x544d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x544d60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x544d66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x544d69` | **CBRANCH** | `` | `(ram, 0x544d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x544d6b` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x544d6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x544d6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x544d6e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x544d72` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 10 | `0x544d72` | **CBRANCH** | `` | `(ram, 0x544d9b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x544d74` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x544d76` | **CBRANCH** | `` | `(ram, 0x544d9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x544d78` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 14 | `0x544d78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x544d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x544d7b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x544d7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x544d7f` | **CBRANCH** | `` | `(ram, 0x544d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x544d81` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x544d8b` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x544d96` | **CALL** | `` | `(ram, 0x543890, 8), (stack, 0x4, 4), (unique, 0x1000078f,...` | Direct function call |
| 22 | `0x544d96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x544d96` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x544d96` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x544d96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x544d9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007a3, 4)` | Load value from memory address |
| 35 | `0x544d9b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 36 | `0x544d9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x544d9b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x544d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x544d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x544d9b` | **COPY** | `(unique, 0x10000793, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 51 | `0x544d9b` | **CAST** | `(unique, 0x100007a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x544d9f` | **CBRANCH** | `` | `(ram, 0x544e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x544da5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x544da5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x544da8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x544dab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x544dab` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x100007a7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x544dab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x544dab` | **CAST** | `(unique, 0x100007a7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x544dae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x544dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x544db1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x544db1` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x100007ab, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 64 | `0x544db1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x544db1` | **CAST** | `(unique, 0x100007ab, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x544db4` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000107, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x544db6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x544db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x544db9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x544db9` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100007af, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x544db9` | **CAST** | `(unique, 0x100007af, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x544dbb` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000fb, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x544dbd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000009b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 74 | `0x544dc8` | **CBRANCH** | `` | `(ram, 0x544e54, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x544dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x544dce` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009b, 4), (unique, 0x100007b3, 4)` | Floating-point multiplication |
| 77 | `0x544dce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x544dce` | **CAST** | `(unique, 0x100007b3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x544de0` | **FLOAT_NEG** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 80 | `0x544de4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100000a7, 4)` | Store value to memory address |
| 81 | `0x544de4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x544de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x544de8` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000a7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x544df6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x544df6` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000a7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x544df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x544e01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x544e01` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000a7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x544e01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x544e14` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x100000e7, 4), (unique, 0x1...` | Direct function call |
| 91 | `0x544e14` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x544e14` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x544e14` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x544e14` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x544e14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000e7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x544e14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000db, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x544e14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000cf, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x544e19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000793, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x544e1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x544e1b` | **FLOAT_DIV** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (unique, 0x100007b7, 4)` | Floating-point division |
| 101 | `0x544e1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x544e1b` | **CAST** | `(unique, 0x100007b7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x544e2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007bb, 4)` | Load value from memory address |
| 104 | `0x544e2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x544e2d` | **CAST** | `(unique, 0x100007bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x544e3b` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x100007bf, 4), (const, 0x23, 4)` | Integer addition |
| 107 | `0x544e3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x544e3b` | **CAST** | `(unique, 0x100007bf, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| 109 | `0x544e3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x544e43` | **CALL** | `` | `(ram, 0x506eb0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 111 | `0x544e43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x544e43` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x544e43` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x544e43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x544e43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x544e43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x544e48` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x544e51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 119 | `0x544e51` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x544e56` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 121 | `0x544e56` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 122 | `0x544e56` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x544e5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 124 | `0x544e5f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 125 | `0x544e5f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 126 | `0x544e5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 127 | `0x544e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x544e62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x544e65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x544e65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x544e68` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 132 | `0x544e68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x544e68` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x544e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x544e6b` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 136 | `0x544e6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x544e6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x544e6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x544e74` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 140 | `0x544e74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x544e74` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 142 | `0x544e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x544e79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000078f, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x544e7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 145 | `0x544e7b` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x544e9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x544ea4` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 148 | `0x544ea4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x544ea4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x544ea4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000197, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000017f, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000163, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x544ea4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x544ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x544ea9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 165 | `0x544ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x544ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x544eb0` | **CBRANCH** | `` | `(ram, 0x544ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x544eb2` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(unique, 0x100007d3, 4), (const, 0x36, 4)` | Integer addition |
| 169 | `0x544eb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x544eb2` | **CAST** | `(unique, 0x100007d3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 171 | `0x544eb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x544eb5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 173 | `0x544eb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x544ebb` | **CBRANCH** | `` | `(ram, 0x544ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x544ebd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007db, 4)` | Load value from memory address |
| 176 | `0x544ebd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 177 | `0x544ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x544ebd` | **CAST** | `(unique, 0x100007db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x544ec1` | **CBRANCH** | `` | `(ram, 0x544ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x544ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x544ec5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x544eca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x544ed1` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 184 | `0x544ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x544ed1` | **CALLIND** | `(unique, 0x100007e3, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 186 | `0x544ed1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x544ed1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x544ed1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x544ed1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x544ed1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| 202 | `0x544ed1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x544edb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 204 | `0x544edb` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x544ee5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x544ee5` | **FLOAT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 207 | `0x544ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x544ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x544ef0` | **FLOAT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 210 | `0x544ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x544ef3` | **BRANCH** | `` | `(ram, 0x544ef9, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x544ef9` | **MULTIEQUAL** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001d1, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x544ef9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001b9, 4), (stack, 0xffffffffffffffac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001c5, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x544ef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x544ef9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x544efc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x544efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x544efe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x544f09` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x544f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x544f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x544f16` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001d5, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x544f1e` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (unique, 0x10000211, 4)` | Floating-point addition |
| | | | | | |
| 236 | `0x544f24` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x544f28` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001e5, 4)` | Floating-point addition |
| | | | | | |
| 238 | `0x544f2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001f1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 239 | `0x544f39` | **CBRANCH** | `` | `(ram, 0x544e56, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x544f3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x544f46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x544f46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x544f4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x544f4f` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 245 | `0x544f4f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x544f4f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x544f4f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x544f4f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x544f54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4)` | Load value from memory address |
| 263 | `0x544f54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x544f54` | **CAST** | `(unique, 0x100007e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x544f5a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 266 | `0x544f5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x544f5c` | **CBRANCH** | `` | `(ram, 0x544f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x544f82` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x544f86` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x544f8a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x544f8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x544f8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x544f8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x544f92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x544f96` | **FLOAT_SUB** | `(unique, 0x1000023d, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 276 | `0x544f9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x544fa4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x544fad` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 279 | `0x544fb9` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 280 | `0x544fc1` | **CALL** | `(unique, 0x100007eb, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 281 | `0x544fc1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x544fc1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x544fc1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000023d, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000251, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000261, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x544fc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x544fc1` | **COPY** | `(unique, 0x10000797, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 302 | `0x544fc1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x544fc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x544fc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x544fc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x544fc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x544fcc` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(unique, 0x100007ef, 4), (const, 0x36, 4)` | Integer addition |
| 308 | `0x544fcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x544fcc` | **CAST** | `(unique, 0x100007ef, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 310 | `0x544fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x544fcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x544fd5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 313 | `0x544fd7` | **FLOAT_MULT** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x544fde` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x544fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x544fe2` | **FLOAT_MULT** | `(unique, 0x100002e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x544fe4` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002d1, 4)` | Floating-point addition |
| | | | | | |
| 318 | `0x544fe8` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x544fea` | **FLOAT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x1000028d, 4), (unique, 0x100002c9, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x544fec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x544fec` | **FLOAT_DIV** | `(unique, 0x10000299, 4)` | `(unique, 0x10000291, 4), (unique, 0x100007f7, 4)` | Floating-point division |
| 322 | `0x544fec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x544fec` | **CAST** | `(unique, 0x100007f7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x544ff8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x544ff8` | **FLOAT_DIV** | `(unique, 0x100002b1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100007fb, 4)` | Floating-point division |
| 326 | `0x544ff8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x544ff8` | **CAST** | `(unique, 0x100007fb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x544ffe` | **FLOAT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x100002b1, 4), (unique, 0x10000299, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x545000` | **FLOAT_DIV** | `(unique, 0x100002a9, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002a1, 4)` | Floating-point division |
| | | | | | |
| 330 | `0x545016` | **FLOAT_MULT** | `(unique, 0x100007ff, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 331 | `0x545016` | **CAST** | `(unique, 0x1000063f, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x545023` | **CBRANCH** | `` | `(ram, 0x545032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x545025` | **COPY** | `(unique, 0x10000306, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x54502b` | **COPY** | `(register, 0x4, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x545030` | **BRANCH** | `` | `(ram, 0x545093, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x545032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x545034` | **CBRANCH** | `` | `(ram, 0x5450a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x545036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x545036` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x545039` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000323, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 341 | `0x545039` | **INT_AND** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 342 | `0x54503c` | **CBRANCH** | `` | `(ram, 0x5450a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x54503e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x54503e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x545044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x545047` | **CBRANCH** | `` | `(ram, 0x545063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x545049` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 348 | `0x54504c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x54504f` | **CBRANCH** | `` | `(ram, 0x545056, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x545051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x545054` | **CBRANCH** | `` | `(ram, 0x545063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x545056` | **COPY** | `(unique, 0x1000031e, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x54505c` | **COPY** | `(register, 0x4, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x545061` | **BRANCH** | `` | `(ram, 0x545093, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x545063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x545066` | **CBRANCH** | `` | `(ram, 0x545075, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x545068` | **COPY** | `(unique, 0x1000031a, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x54506e` | **COPY** | `(register, 0x4, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x545073` | **BRANCH** | `` | `(ram, 0x545093, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x545075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x545075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x545078` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 363 | `0x545078` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x545078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x54507b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbe99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 366 | `0x545086` | **CBRANCH** | `` | `(ram, 0x5450a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x545088` | **COPY** | `(unique, 0x10000316, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x54508e` | **COPY** | `(register, 0x4, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x545093` | **MULTIEQUAL** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (unique, 0x1000031e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x545093` | **FLOAT_MULT** | `(unique, 0x1000080b, 4)` | `(unique, 0x1000030a, 4), (unique, 0x10000807, 4)` | Floating-point multiplication |
| 371 | `0x545093` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2), (register, 0x4, 2...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x545093` | **CAST** | `(unique, 0x10000807, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| 373 | `0x545093` | **CAST** | `(unique, 0x1000030e, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x5450a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 375 | `0x5450a1` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2), (register, 0x4, 2...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5450a1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000030e, 4), (unique, 0x1000063f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x5450ac` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5450b4` | **CBRANCH** | `` | `(ram, 0x54515d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x5450ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x5450ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x5450bd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000863, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x5450bd` | **CAST** | `(unique, 0x10000863, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x5450c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000033b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x5450c0` | **INT_AND** | `(unique, 0x1000033b, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 385 | `0x5450c2` | **CBRANCH** | `` | `(ram, 0x545119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x5450c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x5450c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x5450c7` | **FLOAT_ABS** | `(unique, 0x10000343, 4)` | `(unique, 0x10000867, 4)` | Floating-point absolute value |
| 389 | `0x5450c7` | **CAST** | `(unique, 0x10000867, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x5450c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000343, 4), (unique, 0x1000086b, 4)` | Floating-point less-than |
| 391 | `0x5450c9` | **CAST** | `(unique, 0x1000086b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x5450d5` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5450d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x5450d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x5450da` | **FLOAT_ABS** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000086f, 4)` | Floating-point absolute value |
| 396 | `0x5450da` | **CAST** | `(unique, 0x1000086f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x5450dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000034f, 4), (unique, 0x10000873, 4)` | Floating-point less-than |
| 398 | `0x5450dc` | **CAST** | `(unique, 0x10000873, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x5450e8` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x5450ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x5450ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x5450ed` | **FLOAT_ABS** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000877, 4)` | Floating-point absolute value |
| 403 | `0x5450ed` | **CAST** | `(unique, 0x10000877, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x5450f6` | **FLOAT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x1000087b, 4), (unique, 0x1000087f, 4)` | Floating-point addition |
| 405 | `0x5450f6` | **CAST** | `(unique, 0x1000087b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 406 | `0x5450f6` | **CAST** | `(unique, 0x1000087f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x5450fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000035b, 4), (unique, 0x10000363, 4)` | Floating-point less-than |
| | | | | | |
| 408 | `0x5450ff` | **CBRANCH** | `` | `(ram, 0x545119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x545107` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x54510f` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(unique, 0x100002a9, 4), (const, 0xbf7ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x545113` | **FLOAT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x10000373, 4), (unique, 0x100001f1, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x545117` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000377, 4)` | Store value to memory address |
| 413 | `0x545117` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x545119` | **INT_ADD** | `(unique, 0x10000887, 4)` | `(unique, 0x10000883, 4), (const, 0x36, 4)` | Integer addition |
| 415 | `0x545119` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x545119` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x545119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x545119` | **CAST** | `(unique, 0x10000883, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 419 | `0x545119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x54511c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 421 | `0x54511f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x545122` | **CBRANCH** | `` | `(ram, 0x5452a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x545128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x545128` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 425 | `0x545128` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x54512f` | **CBRANCH** | `` | `(ram, 0x5452a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x545135` | **INT_ADD** | `(unique, 0x1000088f, 4)` | `(unique, 0x1000088b, 4), (const, 0x23, 4)` | Integer addition |
| 428 | `0x545135` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x545135` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| 430 | `0x545135` | **CAST** | `(unique, 0x1000088b, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| 431 | `0x545135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x545139` | **CBRANCH** | `` | `(ram, 0x545150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x54513f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 434 | `0x54514a` | **CBRANCH** | `` | `(ram, 0x5452a9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x545150` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x545150` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x545156` | **FLOAT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000897, 4), (unique, 0x1000089b, 4)` | Floating-point addition |
| 438 | `0x545156` | **CAST** | `(unique, 0x10000897, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 439 | `0x545156` | **CAST** | `(unique, 0x1000089b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x545158` | **BRANCH** | `` | `(ram, 0x5452af, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x54515d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x545161` | **CBRANCH** | `` | `(ram, 0x5451c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x545163` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x545163` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x545166` | **FLOAT_ABS** | `(unique, 0x10000403, 4)` | `(unique, 0x1000080f, 4)` | Floating-point absolute value |
| 446 | `0x545166` | **CAST** | `(unique, 0x1000080f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x545168` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000403, 4), (unique, 0x10000813, 4)` | Floating-point less-than |
| 448 | `0x545168` | **CAST** | `(unique, 0x10000813, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x545174` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x545176` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x545176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x545179` | **FLOAT_ABS** | `(unique, 0x1000040f, 4)` | `(unique, 0x10000817, 4)` | Floating-point absolute value |
| 453 | `0x545179` | **CAST** | `(unique, 0x10000817, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x54517b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040f, 4), (unique, 0x1000081b, 4)` | Floating-point less-than |
| 455 | `0x54517b` | **CAST** | `(unique, 0x1000081b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x545187` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x545189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x545189` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x54518c` | **FLOAT_ABS** | `(unique, 0x1000041b, 4)` | `(unique, 0x1000081f, 4)` | Floating-point absolute value |
| 460 | `0x54518c` | **CAST** | `(unique, 0x1000081f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x545195` | **FLOAT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x10000823, 4), (unique, 0x10000827, 4)` | Floating-point addition |
| 462 | `0x545195` | **CAST** | `(unique, 0x10000823, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 463 | `0x545195` | **CAST** | `(unique, 0x10000827, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x54519b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000041b, 4), (unique, 0x10000423, 4)` | Floating-point less-than |
| | | | | | |
| 465 | `0x54519e` | **CBRANCH** | `` | `(ram, 0x545119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x5451b1` | **FLOAT_MULT** | `(unique, 0x100003e1, 4)` | `(unique, 0x100002a9, 4), (const, 0xbf733333, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x5451b5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x5451bd` | **FLOAT_MULT** | `(unique, 0x100003d9, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100001f1, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x5451c1` | **BRANCH** | `` | `(ram, 0x5452bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x5451c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x5451ca` | **CBRANCH** | `` | `(ram, 0x545237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x5451cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x5451cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x5451cf` | **FLOAT_ABS** | `(unique, 0x10000435, 4)` | `(unique, 0x10000847, 4)` | Floating-point absolute value |
| 475 | `0x5451cf` | **CAST** | `(unique, 0x10000847, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x5451d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000435, 4), (unique, 0x1000084b, 4)` | Floating-point less-than |
| 477 | `0x5451d1` | **CAST** | `(unique, 0x1000084b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x5451dd` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x5451e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x5451e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x5451e6` | **FLOAT_ABS** | `(unique, 0x10000441, 4)` | `(unique, 0x1000084f, 4)` | Floating-point absolute value |
| 482 | `0x5451e6` | **CAST** | `(unique, 0x1000084f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x5451e8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000441, 4), (unique, 0x10000853, 4)` | Floating-point less-than |
| 484 | `0x5451e8` | **CAST** | `(unique, 0x10000853, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x5451f4` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x5451fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x5451fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x5451fd` | **FLOAT_ABS** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000857, 4)` | Floating-point absolute value |
| 489 | `0x5451fd` | **CAST** | `(unique, 0x10000857, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x545206` | **FLOAT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x1000085b, 4), (unique, 0x1000085f, 4)` | Floating-point addition |
| 491 | `0x545206` | **CAST** | `(unique, 0x1000085b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 492 | `0x545206` | **CAST** | `(unique, 0x1000085f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x54520c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000044d, 4), (unique, 0x10000455, 4)` | Floating-point less-than |
| | | | | | |
| 494 | `0x54520f` | **CBRANCH** | `` | `(ram, 0x545119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x545222` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0x100002a9, 4), (const, 0xbf733333, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x545226` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x54522e` | **FLOAT_MULT** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100001f1, 4)` | Floating-point multiplication |
| | | | | | |
| 498 | `0x545232` | **BRANCH** | `` | `(ram, 0x5452bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x545237` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x54523b` | **CBRANCH** | `` | `(ram, 0x545119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x545241` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x545241` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x545244` | **FLOAT_ABS** | `(unique, 0x10000467, 4)` | `(unique, 0x1000082b, 4)` | Floating-point absolute value |
| 504 | `0x545244` | **CAST** | `(unique, 0x1000082b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x545246` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000467, 4), (unique, 0x1000082f, 4)` | Floating-point less-than |
| 506 | `0x545246` | **CAST** | `(unique, 0x1000082f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x545252` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x545258` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x545258` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x54525b` | **FLOAT_ABS** | `(unique, 0x10000473, 4)` | `(unique, 0x10000833, 4)` | Floating-point absolute value |
| 511 | `0x54525b` | **CAST** | `(unique, 0x10000833, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x54525d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000473, 4), (unique, 0x10000837, 4)` | Floating-point less-than |
| 513 | `0x54525d` | **CAST** | `(unique, 0x10000837, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x545269` | **CBRANCH** | `` | `(ram, 0x545119, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x54526f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x54526f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x545272` | **FLOAT_ABS** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000083b, 4)` | Floating-point absolute value |
| 518 | `0x545272` | **CAST** | `(unique, 0x1000083b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x54527b` | **FLOAT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x1000083f, 4), (unique, 0x10000843, 4)` | Floating-point addition |
| 520 | `0x54527b` | **CAST** | `(unique, 0x1000083f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 521 | `0x54527b` | **CAST** | `(unique, 0x10000843, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x545281` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000047f, 4), (unique, 0x10000487, 4)` | Floating-point less-than |
| | | | | | |
| 523 | `0x545284` | **CBRANCH** | `` | `(ram, 0x545119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x545297` | **FLOAT_MULT** | `(unique, 0x100003b9, 4)` | `(unique, 0x100002a9, 4), (const, 0xbf733333, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x54529b` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x5452a3` | **FLOAT_MULT** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003b9, 4), (unique, 0x100001f1, 4)` | Floating-point multiplication |
| | | | | | |
| 527 | `0x5452a7` | **BRANCH** | `` | `(ram, 0x5452bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 528 | `0x5452a9` | **LOAD** | `(unique, 0x10000893, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x5452a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 530 | `0x5452a9` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x5452af` | **MULTIEQUAL** | `(unique, 0x10000399, 4)` | `(unique, 0x10000395, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5452af` | **FLOAT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 533 | `0x5452b5` | **FLOAT_MULT** | `(unique, 0x100003a1, 4)` | `(unique, 0x1000039d, 4), (unique, 0x100002a9, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x5452b9` | **FLOAT_MULT** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (unique, 0x100001f1, 4)` | Floating-point multiplication |
| | | | | | |
| 535 | `0x5452bd` | **FLOAT_NEG** | `(unique, 0x100003a9, 4)` | `(unique, 0x100003a5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 536 | `0x5452bf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100003ad, 4)` | Store value to memory address |
| 537 | `0x5452bf` | **MULTIEQUAL** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (unique, 0x100003d9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5452bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5452bf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5452bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 541 | `0x5452c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000089f, 4)` | Load value from memory address |
| 542 | `0x5452c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 543 | `0x5452c1` | **CAST** | `(unique, 0x1000089f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5452c4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| 545 | `0x5452c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x5452c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 547 | `0x5452cc` | **FLOAT_MULT** | `(unique, 0x1000049b, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x5452d6` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 549 | `0x5452dc` | **FLOAT_MULT** | `(unique, 0x100004af, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x5452e4` | **CBRANCH** | `` | `(ram, 0x54543c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x5452ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x5452ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x5452f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x5452f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x5452fb` | **CALL** | `` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 556 | `0x5452fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5452fb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5452fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000049b, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100004a7, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100004af, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5452fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x545300` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(unique, 0x100008a3, 4), (const, 0x36, 4)` | Integer addition |
| 578 | `0x545300` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x545300` | **CAST** | `(unique, 0x100008a3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 580 | `0x545300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x545303` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 582 | `0x545309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x54530c` | **CBRANCH** | `` | `(ram, 0x5453b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x545312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x545312` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x545315` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100008ab, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 587 | `0x545315` | **CAST** | `(unique, 0x100008ab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x545318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 589 | `0x545318` | **INT_AND** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 590 | `0x54531a` | **CBRANCH** | `` | `(ram, 0x545349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x54531f` | **CALL** | `(unique, 0x100008af, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 592 | `0x54531f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x54531f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x54531f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x54531f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x54531f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008af, 10)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x545324` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 615 | `0x54532c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 616 | `0x54532f` | **CBRANCH** | `` | `(ram, 0x545342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x545331` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 618 | `0x545331` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x545331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x545334` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 621 | `0x545337` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 622 | `0x54533a` | **CBRANCH** | `` | `(ram, 0x545349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x54533c` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 624 | `0x54533c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x54533c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 626 | `0x54533c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 627 | `0x54533c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x545340` | **CBRANCH** | `` | `(ram, 0x545349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x545342` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x545347` | **BRANCH** | `` | `(ram, 0x545378, 1)` | Unconditional jump to target address |
| | | | | | |
| 631 | `0x545349` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x545349` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x545349` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x545349` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 649 | `0x54534d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 650 | `0x545351` | **FLOAT_MULT** | `(unique, 0x100004e5, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 651 | `0x545360` | **FLOAT_MULT** | `(unique, 0x100004f5, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 652 | `0x54536e` | **FLOAT_MULT** | `(unique, 0x10000501, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 653 | `0x545378` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x545378` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x545378` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x545378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)