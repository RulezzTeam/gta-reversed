# P-code Listing: `FUN_00534ae0`

> **Function:** `FUN_00534ae0` | **Entry:** `0x534ae0` | **Total ops:** 232

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00409b8d` | `0x552390` | — | [method.md](../thunk_FUN_00409b8d_0x552390/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00533610` | `0x533610` | — | [method.md](../FUN_00533610_0x533610/method.md) | No |
| `FUN_005523d0` | `0x5523d0` | — | [method.md](../FUN_005523d0_0x5523d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534ae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x534aeb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x534af6` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 3 | `0x534af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x534af6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x534af6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x534af6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x534af6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x534af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x534afd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| | | | | | |
| 10 | `0x534b0f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x534b20` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x534b24` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x534b28` | **CBRANCH** | `` | `(ram, 0x534b32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x534b2a` | **COPY** | `(unique, 0x10000074, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x534b30` | **BRANCH** | `` | `(ram, 0x534b36, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x534b36` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x534b3a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x453b8000, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x534b45` | **CBRANCH** | `` | `(ram, 0x534b4f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x534b47` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x453b7000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x534b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x534b53` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x534b5e` | **CBRANCH** | `` | `(ram, 0x534b68, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x534b60` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x534b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x534b74` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x453b8000, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x534b77` | **CBRANCH** | `` | `(ram, 0x534b81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x534b79` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x453b7000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x534b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x534b81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x534b81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x534b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x534b84` | **INT_AND** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x534b87` | **CBRANCH** | `` | `(ram, 0x534c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x534b99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 35 | `0x534bb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 36 | `0x534bcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 37 | `0x534be2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 38 | `0x534be9` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x534be9` | **CBRANCH** | `` | `(ram, 0x534e67, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x534bf1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x534bf4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x534bf6` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x534bf8` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0xb99eb8, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x534bf8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000227, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x534bff` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x534c08` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x534c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x534c0a` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x534c0a` | **CBRANCH** | `` | `(ram, 0x534c5b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x534c0c` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x534c0e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x534c0e` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x534c10` | **LOAD** | `(unique, 0x1000031c, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 54 | `0x534c10` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x534c10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x534c10` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x534c14` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x534c16` | **INT_NOTEQUAL** | `(unique, 0x100002a6, 1)` | `(unique, 0x1000029e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x534c18` | **CBRANCH** | `` | `(ram, 0x534c51, 1), (unique, 0x100002a6, 1)` | Conditional branch based on boolean condition |
| 60 | `0x534c18` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x534c18` | **MULTIEQUAL** | `(unique, 0x100002a2, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x534c18` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 63 | `0x534c18` | **COPY** | `(unique, 0x1000029e, 4)` | `(unique, 0x100002c4, 4)` | Direct copy/assignment of a value |
| 64 | `0x534c18` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x534c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029e, 4)` | Load value from memory address |
| 66 | `0x534c24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x534c26` | **CBRANCH** | `` | `(ram, 0x534c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x534c2a` | **LOAD** | `(unique, 0x10000320, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x534c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x534c2a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x534c2f` | **COPY** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 72 | `0x534c2f` | **COPY** | `(unique, 0x100002cc, 4)` | `(unique, 0x1000029e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x534c33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000029e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x534c35` | **CBRANCH** | `` | `(ram, 0x534c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x534c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x534c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x534c3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 78 | `0x534c3c` | **BRANCH** | `` | `(ram, 0x534c48, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x534c3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x534c40` | **CBRANCH** | `` | `(ram, 0x534c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x534c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x534c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x534c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x534c45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x534c49` | **CALL** | `` | `(ram, 0x552390, 8)` | Direct function call |
| | | | | | |
| 86 | `0x534c51` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x534c54` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x534c54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x534c55` | **CBRANCH** | `` | `(ram, 0x534c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x534c63` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x534c66` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x534c66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x534c6f` | **CBRANCH** | `` | `(ram, 0x534c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x534c78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 95 | `0x534c79` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000078, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x534c82` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x534c88` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000098, 4)` | P-code operation |
| | | | | | |
| 98 | `0x534c8b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 99 | `0x534c90` | **CALL** | `(unique, 0x100002d4, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 100 | `0x534c90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x534c99` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x534ca5` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x534cab` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000124, 4)` | P-code operation |
| | | | | | |
| 104 | `0x534cae` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 105 | `0x534cb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 106 | `0x534cbc` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x534cc4` | **FLOAT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x1000013c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x534cca` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000140, 4)` | P-code operation |
| | | | | | |
| 109 | `0x534ccd` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 110 | `0x534cd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 111 | `0x534cdb` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x534ce5` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x534ceb` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000015c, 4)` | P-code operation |
| | | | | | |
| 114 | `0x534cee` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 115 | `0x534cf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 116 | `0x534d01` | **INT_SLESSEQUAL** | `(unique, 0x10000287, 1)` | `(unique, 0x100002d8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 117 | `0x534d01` | **CBRANCH** | `` | `(ram, 0x534e67, 1), (unique, 0x10000287, 1)` | Conditional branch based on boolean condition |
| 118 | `0x534d01` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x100002ac, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x534d01` | **MULTIEQUAL** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x534d01` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x534d01` | **COPY** | `(unique, 0x100002b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x534d01` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x534d14` | **INT_SLESSEQUAL** | `(unique, 0x10000290, 1)` | `(unique, 0x100002dc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 124 | `0x534d14` | **CBRANCH** | `` | `(ram, 0x534e5e, 1), (unique, 0x10000290, 1)` | Conditional branch based on boolean condition |
| 125 | `0x534d14` | **MULTIEQUAL** | `(unique, 0x10000291, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x534d14` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(register, 0xc, 4), (unique, 0x10000288, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x534d14` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x534d26` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Integer addition |
| 129 | `0x534d26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x534d26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x534d29` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 132 | `0x534d36` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 133 | `0x534d72` | **CALL** | `` | `(ram, 0x533610, 8)` | Direct function call |
| | | | | | |
| 134 | `0x534d77` | **BRANCH** | `` | `(ram, 0x534e49, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x534d7e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000028c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x534d83` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x534d86` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000300, 4), (const, 0xf, 4)` | Bitwise AND |
| 138 | `0x534d86` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x534d89` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 140 | `0x534d8e` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x534d8e` | **INT_MULT** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 142 | `0x534d8e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000024f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x534d95` | **BRANCH** | `` | `(ram, 0x534e01, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x534d99` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000028c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x534d9e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x534da1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002fc, 4), (const, 0xf, 4)` | Bitwise AND |
| 147 | `0x534da1` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x534da4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 149 | `0x534da9` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x534da9` | **INT_MULT** | `(unique, 0x10000257, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 151 | `0x534da9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000257, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x534db0` | **BRANCH** | `` | `(ram, 0x534e01, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x534db4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000028c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x534db9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 155 | `0x534dbc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002f8, 4), (const, 0xf, 4)` | Bitwise AND |
| 156 | `0x534dbc` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x534dbf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 158 | `0x534dc4` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x534dc4` | **INT_MULT** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 160 | `0x534dc4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000223, 4), (unique, 0x1000025f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x534dcb` | **BRANCH** | `` | `(ram, 0x534e01, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x534dd1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002e4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 163 | `0x534dd1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x534dd1` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x534dd4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 166 | `0x534dd5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100002e8, 4)` | Bitwise AND |
| 167 | `0x534dd5` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x534dda` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100002ec, 4)` | Signed integer less-than (<) |
| 169 | `0x534dda` | **CBRANCH** | `` | `(ram, 0x534de1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 170 | `0x534dda` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x534ddc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x534de1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x534de5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002f0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 174 | `0x534de5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x534de5` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x534de8` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 177 | `0x534de9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000028c, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x534dee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100002f4, 4)` | Signed integer less-than (<) |
| 179 | `0x534dee` | **CBRANCH** | `` | `(ram, 0x534df5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 180 | `0x534dee` | **CAST** | `(unique, 0x100002f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x534df0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x534df5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 183 | `0x534df5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x534df8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 185 | `0x534dfa` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x534dfa` | **INT_MULT** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 187 | `0x534dfa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000217, 4), (unique, 0x10000267, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x534e01` | **LOAD** | `(unique, 0x10000304, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 189 | `0x534e01` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000295, 4), (unique, 0x6f00, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x534e01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x534e05` | **INT_NOTEQUAL** | `(unique, 0x1000029d, 1)` | `(unique, 0x10000299, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x534e07` | **CBRANCH** | `` | `(ram, 0x534e49, 1), (unique, 0x1000029d, 1)` | Conditional branch based on boolean condition |
| 193 | `0x534e07` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(unique, 0x100002b8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x534e07` | **COPY** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x534e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000299, 4)` | Load value from memory address |
| 196 | `0x534e10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x534e12` | **CBRANCH** | `` | `(ram, 0x534e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x534e14` | **LOAD** | `(unique, 0x10000310, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x534e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x534e14` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x534e1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000299, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x534e1f` | **CBRANCH** | `` | `(ram, 0x534e26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x534e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x534e21` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x534e24` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x534e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x534e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x534e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x534e2b` | **CBRANCH** | `` | `(ram, 0x534e33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x534e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x534e2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x534e30` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 213 | `0x534e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x534e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x534e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x534e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x534e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x534e38` | **CBRANCH** | `` | `(ram, 0x534e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x534e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x534e3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x534e3d` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 222 | `0x534e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x534e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x534e41` | **CALL** | `` | `(ram, 0x5523d0, 8)` | Direct function call |
| | | | | | |
| 225 | `0x534e49` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x534e4d` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x10000314, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x534e4d` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| 228 | `0x534e4d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x534e50` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x534e5e` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000028c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 231 | `0x534e6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |