# P-code Listing: `FUN_006e7ef0`

> **Function:** `FUN_006e7ef0` | **Entry:** `0x6e7ef0` | **Total ops:** 276

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e5a40` | `0x6e5a40` | — | [method.md](../FUN_006e5a40_0x6e5a40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int[6] | int[6 | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e7efb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6e7f01` | **CBRANCH** | `` | `(ram, 0x6e7f16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e7f03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x34, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6e7f07` | **CBRANCH** | `` | `(ram, 0x6e7f16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e7f09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x4c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6e7f10` | **CBRANCH** | `` | `(ram, 0x6e81d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e7f1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6e7f2b` | **CBRANCH** | `` | `(ram, 0x6e7f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6e7f2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6e7f2f` | **CBRANCH** | `` | `(ram, 0x6e7f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6e7f31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x50, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6e7f33` | **CBRANCH** | `` | `(ram, 0x6e81d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e7f5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 13 | `0x6e7f5b` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x6e7f88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x1c, 4), (stack, 0x20, 4), (...` | Direct function call |
| 19 | `0x6e7f88` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e7f88` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e7f88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e7f88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6e7f88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6e7fc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x34, 4), (stack, 0x38, 4), (...` | Direct function call |
| 25 | `0x6e7fc4` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e7fc4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e7fc4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e7fc4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e7fc4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6e8002` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x4c, 4), (stack, 0x50, 4), (...` | Direct function call |
| 31 | `0x6e8002` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e8002` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6e8002` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e8002` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e8002` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e8002` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x6e8019` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x6e8019` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e8019` | **INT_MULT** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 40 | `0x6e8019` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4), (unique, 0x1000011d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x6e8026` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x6e8026` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e8026` | **INT_MULT** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 44 | `0x6e8026` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4), (unique, 0x10000125, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6e803b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (unique, 0x10000290, 2)` | Signed integer less-than-or-equal (<=) |
| 46 | `0x6e803b` | **CBRANCH** | `` | `(ram, 0x6e8041, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6e803b` | **COPY** | `(unique, 0x1000028a, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 48 | `0x6e803b` | **CAST** | `(unique, 0x10000290, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6e803d` | **COPY** | `(unique, 0x1000028c, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6e8041` | **MULTIEQUAL** | `(unique, 0x100000b4, 2)` | `(unique, 0x1000028a, 2), (unique, 0x1000028c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x6e8047` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x6e8047` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e8047` | **INT_MULT** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 54 | `0x6e8047` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fd, 4), (unique, 0x1000012d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x6e805d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6e805d` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e805d` | **INT_MULT** | `(unique, 0x10000135, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa, 4)` | Integer multiplication |
| 58 | `0x6e805d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000135, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6e806b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (unique, 0x10000292, 2)` | Signed integer less-than-or-equal (<=) |
| 60 | `0x6e806b` | **CBRANCH** | `` | `(ram, 0x6e806f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6e806b` | **COPY** | `(unique, 0x10000272, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 62 | `0x6e806b` | **CAST** | `(unique, 0x10000292, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6e806d` | **COPY** | `(unique, 0x10000274, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6e806f` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000272, 2), (unique, 0x10000274, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x6e8074` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000b4, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 66 | `0x6e8074` | **CBRANCH** | `` | `(ram, 0x6e8081, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6e8078` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6e8078` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e8078` | **INT_MULT** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 70 | `0x6e8078` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4), (unique, 0x1000013d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6e807f` | **BRANCH** | `` | `(ram, 0x6e8090, 1)` | Unconditional jump to target address |
| 72 | `0x6e807f` | **COPY** | `(unique, 0x1000028e, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x6e8085` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6e8085` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e8085` | **INT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa, 4)` | Integer multiplication |
| 76 | `0x6e8085` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000145, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6e8090` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6e8090` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x1000028e, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6e8093` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 80 | `0x6e8093` | **CBRANCH** | `` | `(ram, 0x6e8097, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6e8093` | **COPY** | `(unique, 0x10000276, 2)` | `(register, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6e8095` | **COPY** | `(unique, 0x10000278, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x6e8097` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6e8097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer inequality comparison (!=) |
| 85 | `0x6e8097` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x10000276, 2), (unique, 0x10000278, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6e8097` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e8097` | **INT_MULT** | `(unique, 0x1000014d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 88 | `0x6e8097` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000014d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6e809e` | **CBRANCH** | `` | `(ram, 0x6e80af, 1), (unique, 0x1000020d, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6e809e` | **BOOL_NEGATE** | `(unique, 0x1000020d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 91 | `0x6e809e` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6e80ad` | **BRANCH** | `` | `(ram, 0x6e80bc, 1)` | Unconditional jump to target address |
| 93 | `0x6e80ad` | **COPY** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x6e80ad` | **COPY** | `(unique, 0x1000027e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6e80bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x6e80bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 97 | `0x6e80bc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6e80bc` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100000bd, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6e80bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000027a, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6e80bc` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000282, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6e80bc` | **BOOL_NEGATE** | `(unique, 0x100000bd, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 102 | `0x6e80bc` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e80bc` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 104 | `0x6e80bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000155, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 105 | `0x6e80bc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000286, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6e80c3` | **CBRANCH** | `` | `(ram, 0x6e80cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6e80c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 108 | `0x6e80c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e80c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e80c5` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e80c5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000165, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x6e80c9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 113 | `0x6e80ca` | **BRANCH** | `` | `(ram, 0x6e80d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x6e80cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 115 | `0x6e80cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e80cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e80cc` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e80cc` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 119 | `0x6e80cc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021a, 4), (unique, 0x1000024a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6e80d0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 121 | `0x6e80d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6e80d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6e80d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6e80d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6e80d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6e80d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x6e80d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x6e80d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 129 | `0x6e80d5` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e80d5` | **INT_MULT** | `(unique, 0x1000017d, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa, 4)` | Integer multiplication |
| 131 | `0x6e80d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4), (unique, 0x1000017d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6e80dc` | **CBRANCH** | `` | `(ram, 0x6e80e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x6e80e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 134 | `0x6e80e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e80e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e80e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e80e2` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e80e2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000018d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6e80e6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 140 | `0x6e80e7` | **BRANCH** | `` | `(ram, 0x6e80f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x6e80ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 142 | `0x6e80ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e80ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e80ed` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e80ed` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 146 | `0x6e80ed` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000022e, 4), (unique, 0x10000252, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6e80f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x6e80f2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6e80f2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6e80f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6e80f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6e80f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6e80f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x6e80f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 155 | `0x6e80f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 156 | `0x6e80f9` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x6e80f9` | **INT_MULT** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 158 | `0x6e80f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000115, 4), (unique, 0x100001a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x6e8101` | **CBRANCH** | `` | `(ram, 0x6e8109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6e8103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 161 | `0x6e8103` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e8103` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e8103` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e8103` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e8103` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e8103` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x6e8107` | **BRANCH** | `` | `(ram, 0x6e810d, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x6e8109` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 169 | `0x6e8109` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e8109` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e8109` | **PTRSUB** | `(unique, 0x10000242, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e8109` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 173 | `0x6e8109` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000242, 4), (unique, 0x1000025a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6e810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6e810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6e810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x6e8118` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 179 | `0x6e8118` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x6e8118` | **INT_MULT** | `(unique, 0x100001cd, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa, 4)` | Integer multiplication |
| 181 | `0x6e8118` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100001cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x6e8123` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 183 | `0x6e8123` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e8123` | **INT_MULT** | `(unique, 0x100001d5, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa, 4)` | Integer multiplication |
| 185 | `0x6e8123` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100001d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x6e812b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000294, 2), (unique, 0x10000296, 2)` | Signed integer less-than (<) |
| 187 | `0x6e812b` | **CBRANCH** | `` | `(ram, 0x6e8134, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6e812b` | **COPY** | `(unique, 0x1000026e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 189 | `0x6e812b` | **CAST** | `(unique, 0x10000294, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 190 | `0x6e812b` | **CAST** | `(unique, 0x10000296, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6e8131` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x6e8131` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 193 | `0x6e8131` | **COPY** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x6e8134` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6e8134` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000026e, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x6e813f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 197 | `0x6e813f` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e813f` | **INT_MULT** | `(unique, 0x100001dd, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa, 4)` | Integer multiplication |
| 199 | `0x6e813f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100001dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x6e814a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 201 | `0x6e814a` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e814a` | **INT_MULT** | `(unique, 0x100001e5, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa, 4)` | Integer multiplication |
| 203 | `0x6e814a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x6e8152` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000298, 2), (unique, 0x1000029a, 2)` | Signed integer less-than (<) |
| 205 | `0x6e8152` | **CBRANCH** | `` | `(ram, 0x6e815b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6e8152` | **COPY** | `(unique, 0x10000266, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 207 | `0x6e8152` | **CAST** | `(unique, 0x10000298, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 208 | `0x6e8152` | **CAST** | `(unique, 0x1000029a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6e8158` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 210 | `0x6e8158` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 211 | `0x6e8158` | **COPY** | `(unique, 0x10000262, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6e815b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6e815b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000266, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x6e8165` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc22888, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 215 | `0x6e8167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 2)` | Store value to memory address |
| 216 | `0x6e8167` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 217 | `0x6e8167` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x6e8167` | **INT_MULT** | `(unique, 0x100001ed, 4)` | `(ram, 0xc22888, 4), (const, 0x5, 4)` | Integer multiplication |
| 219 | `0x6e8167` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100001ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x6e816e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 221 | `0x6e816e` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x6e816e` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xc21c92, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x6e816e` | **INT_MULT** | `(unique, 0x100001f5, 4)` | `(ram, 0xc22888, 4), (const, 0x5, 4)` | Integer multiplication |
| 224 | `0x6e816e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100001f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x6e8175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 226 | `0x6e8175` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 227 | `0x6e8175` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xc21c94, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x6e8175` | **INT_MULT** | `(unique, 0x100001fd, 4)` | `(ram, 0xc22888, 4), (const, 0x5, 4)` | Integer multiplication |
| 229 | `0x6e8175` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100001fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x6e817c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 231 | `0x6e817c` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 232 | `0x6e817c` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xc21c96, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x6e817c` | **INT_MULT** | `(unique, 0x10000205, 4)` | `(ram, 0xc22888, 4), (const, 0x5, 4)` | Integer multiplication |
| 234 | `0x6e817c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4), (unique, 0x10000205, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x6e8183` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6e8183` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x6e8183` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 238 | `0x6e8183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 239 | `0x6e8183` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x6e8193` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x64, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0x6e8193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x6e8196` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x6e8196` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000029c, 4)` | Load value from memory address |
| 244 | `0x6e8196` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x6e8196` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6e819d` | **CBRANCH** | `` | `(ram, 0x6e81a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x6e819f` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xfffd, 2)` | Bitwise AND |
| | | | | | |
| 248 | `0x6e81a2` | **BRANCH** | `` | `(ram, 0x6e81a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x6e81a4` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise OR |
| | | | | | |
| 250 | `0x6e81a7` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x64, 1), (const, 0x2, 1)` | Bitwise AND |
| 251 | `0x6e81a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x6e81a7` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x6e81aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x6e81aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (register, 0x...` | Store value to memory address |
| 255 | `0x6e81aa` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x6e81aa` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6e81b1` | **CBRANCH** | `` | `(ram, 0x6e81c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x6e81b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6e81b3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x6e81b3` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 261 | `0x6e81b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 262 | `0x6e81b3` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x6e81ba` | **INT_ADD** | `(register, 0x14, 4)` | `(ram, 0xc22888, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 264 | `0x6e81bb` | **COPY** | `(ram, 0xc22888, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x6e81c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 266 | `0x6e81c8` | **COPY** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x6e81c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6e81c9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x6e81c9` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 270 | `0x6e81c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 271 | `0x6e81c9` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x6e81d0` | **INT_ADD** | `(register, 0x14, 4)` | `(ram, 0xc22888, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 273 | `0x6e81d7` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x6e81de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 275 | `0x6e81de` | **COPY** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |