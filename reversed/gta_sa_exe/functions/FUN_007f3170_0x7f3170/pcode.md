# P-code Listing: `FUN_007f3170`

> **Function:** `FUN_007f3170` | **Entry:** `0x7f3170` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801970` | `0x801970` | — | [method.md](../FUN_00801970_0x801970/method.md) | No |
| `FUN_0080a240` | `0x80a240` | — | [method.md](../FUN_0080a240_0x80a240/method.md) | No |
| `FUN_00801fd0` | `0x801fd0` | — | [method.md](../FUN_00801fd0_0x801fd0/method.md) | No |
| `FUN_00804140` | `0x804140` | — | [method.md](../FUN_00804140_0x804140/method.md) | No |
| `FUN_008082e0` | `0x8082e0` | — | [method.md](../FUN_008082e0_0x8082e0/method.md) | No |
| `FUN_008084a0` | `0x8084a0` | — | [method.md](../FUN_008084a0_0x8084a0/method.md) | No |
| `FUN_00807c70` | `0x807c70` | — | [method.md](../FUN_00807c70_0x807c70/method.md) | No |
| `FUN_00808320` | `0x808320` | — | [method.md](../FUN_00808320_0x808320/method.md) | No |
| `FUN_00804240` | `0x804240` | — | [method.md](../FUN_00804240_0x804240/method.md) | No |
| `FUN_008020f0` | `0x8020f0` | — | [method.md](../FUN_008020f0_0x8020f0/method.md) | No |
| `FUN_0080a440` | `0x80a440` | — | [method.md](../FUN_0080a440_0x80a440/method.md) | No |
| `thunk_FUN_004c9ab0` | `0x7f5f60` | — | [method.md](../thunk_FUN_004c9ab0_0x7f5f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3177` | **PTRSUB** | `(ram, 0xc97b24, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7f3184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000251, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x7f3184` | **INT_AND** | `(unique, 0x10000251, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7f3186` | **CBRANCH** | `` | `(ram, 0x7f319f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f3188` | **PTRSUB** | `(ram, 0xc97b0c, 4)` | `(const, 0x0, 4), (const, 0x7f3490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7f3192` | **PTRSUB** | `(unique, 0x10000323, 4)` | `(const, 0x0, 4), (const, 0x7f34b0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f3192` | **CAST** | `(ram, 0xc97b10, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7f319d` | **BRANCH** | `` | `(ram, 0x7f31b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x7f319f` | **PTRSUB** | `(ram, 0xc97b0c, 4)` | `(const, 0x0, 4), (const, 0x801c30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7f31a9` | **PTRSUB** | `(ram, 0xc97b10, 4)` | `(const, 0x0, 4), (const, 0x801d50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7f31b5` | **CALL** | `` | `(ram, 0x801970, 8), (register, 0x206, 1)` | Direct function call |
| 11 | `0x7f31b5` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f31b5` | **MULTIEQUAL** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f31b5` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f31b5` | **MULTIEQUAL** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (ram, 0xc97b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f31b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7f31c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 17 | `0x7f31c6` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f31c6` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f31c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f31c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7f31d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7f31d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7f31d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x7f31da` | **CBRANCH** | `` | `(ram, 0x7f345d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7f31e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80a240, 8)` | Direct function call |
| 26 | `0x7f31e0` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f31e0` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f31e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7f31e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7f31e9` | **CBRANCH** | `` | `(ram, 0x7f345d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7f31f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801fd0, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x7f31f4` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f31f4` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f31f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7f31fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7f3200` | **CBRANCH** | `` | `(ram, 0x7f3458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7f3206` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804140, 8)` | Direct function call |
| 38 | `0x7f3206` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f3206` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f3206` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7f320d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x7f320f` | **CBRANCH** | `` | `(ram, 0x7f3453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7f3215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8082e0, 8)` | Direct function call |
| 44 | `0x7f3215` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f3215` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f3215` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7f321c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7f321e` | **CBRANCH** | `` | `(ram, 0x7f344e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7f323f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002df, 4), (const, 0x8,...` | Direct function call |
| 50 | `0x7f323f` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f323f` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f323f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f323f` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(const, 0x0, 4), (const, 0x8087d0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f323f` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0x808810, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f323f` | **PTRSUB** | `(unique, 0x100002df, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x7f325e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002e3, 4), (const, 0x18...` | Direct function call |
| 57 | `0x7f325e` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f325e` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f325e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f325e` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x7ede20, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f325e` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x7ede90, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f325e` | **PTRSUB** | `(unique, 0x100002e3, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x7f327d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002e7, 4), (const, 0x0,...` | Direct function call |
| 64 | `0x7f327d` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f327d` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f327d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f327d` | **PTRSUB** | `(unique, 0x100002d7, 4)` | `(const, 0x0, 4), (const, 0x80aa40, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f327d` | **PTRSUB** | `(unique, 0x100002db, 4)` | `(const, 0x0, 4), (const, 0x80aa50, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f327d` | **PTRSUB** | `(unique, 0x100002e7, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x7f329f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002eb, 4), (const, 0x18...` | Direct function call |
| 71 | `0x7f329f` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f329f` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f329f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f329f` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(const, 0x0, 4), (const, 0x7f1660, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7f329f` | **PTRSUB** | `(unique, 0x1000029b, 4)` | `(const, 0x0, 4), (const, 0x7f16c0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f329f` | **PTRSUB** | `(unique, 0x100002eb, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x7f32c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002ef, 4), (const, 0x4,...` | Direct function call |
| 78 | `0x7f32c0` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f32c0` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f32c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f32c0` | **PTRSUB** | `(unique, 0x1000028f, 4)` | `(const, 0x0, 4), (const, 0x7efef0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f32c0` | **PTRSUB** | `(unique, 0x10000293, 4)` | `(const, 0x0, 4), (const, 0x7eff70, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x7f32c0` | **PTRSUB** | `(unique, 0x100002ef, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x7f32e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002f3, 4), (const, 0x4,...` | Direct function call |
| 85 | `0x7f32e1` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f32e1` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f32e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f32e1` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x7ec780, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f32e1` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x7ec7e0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f32e1` | **PTRSUB** | `(unique, 0x100002f3, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x7f3305` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002f7, 4), (const, 0x4,...` | Direct function call |
| 92 | `0x7f3305` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7f3305` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f3305` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f3305` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x7ee0b0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f3305` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0x7ee110, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f3305` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x7f3329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002fb, 4), (const, 0x22...` | Direct function call |
| 99 | `0x7f3329` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f3329` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f3329` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f3329` | **PTRSUB** | `(unique, 0x100002af, 4)` | `(const, 0x0, 4), (const, 0x802280, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x7f3329` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0x8024e0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7f3329` | **PTRSUB** | `(unique, 0x100002fb, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x7f334a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x100002ff, 4), (const, 0x64...` | Direct function call |
| 106 | `0x7f334a` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f334a` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f334a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f334a` | **PTRSUB** | `(unique, 0x100002a7, 4)` | `(const, 0x0, 4), (const, 0x7fb310, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f334a` | **PTRSUB** | `(unique, 0x100002ab, 4)` | `(const, 0x0, 4), (const, 0x7fb370, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x7f334a` | **PTRSUB** | `(unique, 0x100002ff, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x7f336e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x10000303, 4), (const, 0x34...` | Direct function call |
| 113 | `0x7f336e` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f336e` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f336e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f336e` | **PTRSUB** | `(unique, 0x1000029f, 4)` | `(const, 0x0, 4), (const, 0x7f3d00, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x7f336e` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(const, 0x0, 4), (const, 0x7f3ea0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x7f336e` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x7f338f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x10000307, 4), (const, 0x60...` | Direct function call |
| 120 | `0x7f338f` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f338f` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f338f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f338f` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0x807c40, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f338f` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(const, 0x0, 4), (const, 0x807c60, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f338f` | **PTRSUB** | `(unique, 0x10000307, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x7f33b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x1000030b, 4), (const, 0x4,...` | Direct function call |
| 127 | `0x7f33b0` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f33b0` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f33b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f33b0` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4), (const, 0x80a780, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x7f33b0` | **PTRSUB** | `(unique, 0x100002d3, 4)` | `(const, 0x0, 4), (const, 0x80a7e0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7f33b0` | **PTRSUB** | `(unique, 0x1000030b, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x7f33bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x807c70, 8)` | Direct function call |
| 134 | `0x7f33bc` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f33bc` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f33bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x7f33cf` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 138 | `0x7f33d5` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 139 | `0x7f33db` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 140 | `0x7f33e1` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 141 | `0x7f33e7` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 142 | `0x7f33ed` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 143 | `0x7f33f3` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 144 | `0x7f33f7` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 145 | `0x7f33fe` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 146 | `0x7f3405` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 147 | `0x7f340c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 148 | `0x7f3415` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 149 | `0x7f3417` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x1000030f, 4), (const, 0x74...` | Direct function call |
| 150 | `0x7f3417` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f3417` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f3417` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f3417` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(const, 0x0, 4), (const, 0x7efde0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x7f3417` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0x7efe20, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x7f3417` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x7f3436` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8084a0, 8), (unique, 0x10000313, 4), (const, 0x28...` | Direct function call |
| 157 | `0x7f3436` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f3436` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f3436` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f3436` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0x807c90, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x7f3436` | **PTRSUB** | `(unique, 0x100002c3, 4)` | `(const, 0x0, 4), (const, 0x807d80, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x7f3436` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x7f343e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 164 | `0x7f3440` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| 165 | `0x7f3440` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000327, 4)` | Signed integer less-than (<) |
| 166 | `0x7f3440` | **CAST** | `(unique, 0x10000327, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7f3445` | **CBRANCH** | `` | `(ram, 0x7f3464, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7f3449` | **CALL** | `` | `(ram, 0x808320, 8)` | Direct function call |
| 169 | `0x7f3449` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f3449` | **MULTIEQUAL** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7f3449` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f3449` | **MULTIEQUAL** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (ram, 0xc97b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7f3449` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f3449` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x7f344e` | **CALL** | `` | `(ram, 0x804240, 8)` | Direct function call |
| 176 | `0x7f344e` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f344e` | **MULTIEQUAL** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7f344e` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f344e` | **MULTIEQUAL** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (ram, 0xc97b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7f344e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f344e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x7f3453` | **CALL** | `` | `(ram, 0x8020f0, 8)` | Direct function call |
| 183 | `0x7f3453` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f3453` | **MULTIEQUAL** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f3453` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f3453` | **MULTIEQUAL** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (ram, 0xc97b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7f3453` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7f3453` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x7f3458` | **CALL** | `` | `(ram, 0x80a440, 8)` | Direct function call |
| 190 | `0x7f3458` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f3458` | **MULTIEQUAL** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7f3458` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f3458` | **MULTIEQUAL** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (ram, 0xc97b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7f3458` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f3458` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x7f345d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 197 | `0x7f345d` | **MULTIEQUAL** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4), (ram, 0xc97b0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7f345d` | **MULTIEQUAL** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (ram, 0xc97b10, 4), (ram, 0xc97b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7f345d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x7f3463` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x7f3463` | **COPY** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4)` | Direct copy/assignment of a value |
| 202 | `0x7f3463` | **COPY** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4)` | Direct copy/assignment of a value |
| 203 | `0x7f3463` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x7f3464` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5f60, 8)` | Direct function call |
| 205 | `0x7f3464` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f3464` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f3464` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x7f346b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x7f346d` | **CBRANCH** | `` | `(ram, 0x7f3449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7f3476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 211 | `0x7f3476` | **INDIRECT** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f3476` | **INDIRECT** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f3476` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f3476` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7f3483` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x7f3483` | **COPY** | `(ram, 0xc97b0c, 4)` | `(ram, 0xc97b0c, 4)` | Direct copy/assignment of a value |
| 217 | `0x7f3483` | **COPY** | `(ram, 0xc97b10, 4)` | `(ram, 0xc97b10, 4)` | Direct copy/assignment of a value |
| 218 | `0x7f3483` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |