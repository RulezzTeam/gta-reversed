# P-code Listing: `FUN_00745af5`

> **Function:** `FUN_00745af5` | **Entry:** `0x745af5` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2c60` | `0x7f2c60` | — | [method.md](../FUN_007f2c60_0x7f2c60/method.md) | No |
| `FUN_00745a80` | `0x745a80` | — | [method.md](../FUN_00745a80_0x745a80/method.md) | No |
| `FUN_007f2cc0` | `0x7f2cc0` | — | [method.md](../FUN_007f2cc0_0x7f2cc0/method.md) | No |
| `FUN_0072f460` | `0x72f460` | — | [method.md](../FUN_0072f460_0x72f460/method.md) | No |
| `FUN_007f2cf0` | `0x7f2cf0` | — | [method.md](../FUN_007f2cf0_0x7f2cf0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745af8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x745afa` | **CBRANCH** | `` | `(ram, 0x745b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x745afc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c60, 8)` | Direct function call |
| 3 | `0x745afc` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x745afc` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x745afc` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x745afc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x745afc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x745afc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x745afc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x745afc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x745b01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6248, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x745b07` | **CBRANCH** | `` | `(ram, 0x745c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x745b0d` | **CALL** | `` | `(ram, 0x745a80, 8)` | Direct function call |
| 14 | `0x745b0d` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x745b0d` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x745b0d` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x745b0d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x745b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x745b0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x745b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x745b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x745b12` | **MULTIEQUAL** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (ram, 0x8d6248, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x745b12` | **MULTIEQUAL** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (ram, 0xc8cf80, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x745b12` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x745b12` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x745b12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x745b12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x745b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x745b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x745b14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c60, 8)` | Direct function call |
| 31 | `0x745b14` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x745b14` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x745b14` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x745b14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x745b14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x745b14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x745b14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x745b14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x745b1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 40 | `0x745b1e` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x745b1e` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x745b1e` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x745b1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x745b1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x745b1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x745b1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x745b1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x745b2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f460, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 49 | `0x745b2a` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x745b2a` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x745b2a` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x745b2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x745b2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x745b2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x745b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x745b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x745b32` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x745b3b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 59 | `0x745b3b` | **CBRANCH** | `` | `(ram, 0x745c5c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x745b41` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x745b41` | **MULTIEQUAL** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (ram, 0x8d6248, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x745b41` | **MULTIEQUAL** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (ram, 0xc8cf80, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x745b41` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(register, 0x0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x745b41` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x745b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x745b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x745b41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x745b41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x745b41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x745b47` | **CALL** | `` | `(ram, 0x7f2cf0, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 71 | `0x745b47` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x745b47` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x745b47` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x745b47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x745b47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x745b47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x745b47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x745b47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x745b53` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x745b53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x745b55` | **CBRANCH** | `` | `(ram, 0x745c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x745b5b` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 83 | `0x745b69` | **FLOAT_DIV** | `(unique, 0x10000068, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000006c, 4)` | Floating-point division |
| 84 | `0x745b69` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 85 | `0x745b71` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x280, 4)` | Signed integer less-than (<) |
| 86 | `0x745b71` | **CBRANCH** | `` | `(ram, 0x745c38, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x745b81` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Signed integer less-than (<) |
| 88 | `0x745b81` | **CBRANCH** | `` | `(ram, 0x745c38, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x745b8b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000068, 4), (const, 0x3f4ccccd, 4)` | Floating-point inequality comparison |
| | | | | | |
| 90 | `0x745b96` | **CBRANCH** | `` | `(ram, 0x745bcb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x745b9c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000068, 4), (const, 0x3f400000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 92 | `0x745ba7` | **CBRANCH** | `` | `(ram, 0x745bcb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x745bad` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000068, 4), (const, 0x3f19999a, 4)` | Floating-point inequality comparison |
| | | | | | |
| 94 | `0x745bb8` | **CBRANCH** | `` | `(ram, 0x745bcb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x745bbe` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000068, 4), (const, 0x3f200000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 96 | `0x745bc9` | **CBRANCH** | `` | `(ram, 0x745c38, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x745bcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x745bd1` | **CBRANCH** | `` | `(ram, 0x745bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x745bd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x745bd9` | **CBRANCH** | `` | `(ram, 0x745bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x745bdf` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Integer multiplication |
| | | | | | |
| 102 | `0x745be2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x745beb` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 104 | `0x745bec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x745bef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 106 | `0x745bf1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000fe, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 107 | `0x745bf1` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x745bf4` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xc8cf80, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x745bfc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000102, 4), (const, 0x2d00001, 4)` | Unsigned integer less-than (<) |
| 110 | `0x745bfc` | **CBRANCH** | `` | `(ram, 0x745c38, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x745bfc` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x745c04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f460, 8), (const, 0x64, 4), (const, 0x1, 4), (c...` | Direct function call |
| 113 | `0x745c04` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x745c04` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x745c04` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x745c04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x745c04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x745c04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x745c04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x745c04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x745c0f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x745c0f` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(ram, 0xc920d0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 123 | `0x745c0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 124 | `0x745c0f` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x745c0f` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x745c0f` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x745c0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x745c0f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x745c2d` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 130 | `0x745c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x745c2d` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 132 | `0x745c2d` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x745c2d` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x745c2d` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x745c2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x745c2d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x745c2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x745c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x745c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x745c2d` | **COPY** | `(unique, 0x100000f2, 4)` | `(const, 0x874ac0, 4)` | Direct copy/assignment of a value |
| 141 | `0x745c2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x745c36` | **BRANCH** | `` | `(ram, 0x745c53, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x745c3d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x745c3d` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(ram, 0xc920d0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x745c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x745c3d` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x745c3d` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x745c3d` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x745c3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x745c3d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x745c44` | **BRANCH** | `` | `(ram, 0x745c53, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x745c4c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 153 | `0x745c4c` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(ram, 0xc920d0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 154 | `0x745c4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x745c4c` | **INDIRECT** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x745c4c` | **INDIRECT** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x745c4c` | **INDIRECT** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x745c4c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x745c4c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x745c53` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x745c53` | **MULTIEQUAL** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (ram, 0x8d6248, 4), (ram, 0x8d6248, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x745c53` | **MULTIEQUAL** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (ram, 0xc8cf80, 4), (ram, 0xc8cf80, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x745c53` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4), (ram, 0xc920d0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x745c53` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x745c53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x745c53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x745c53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x745c53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x745c56` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 170 | `0x745c56` | **CBRANCH** | `` | `(ram, 0x745b41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x745c5e` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xc920d0, 4)` | Direct copy/assignment of a value |
| 172 | `0x745c5e` | **MULTIEQUAL** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4), (ram, 0x8d6248, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x745c5e` | **MULTIEQUAL** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4), (ram, 0xc8cf80, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x745c5e` | **MULTIEQUAL** | `(ram, 0xc920d0, 4)` | `(register, 0x0, 4), (ram, 0xc920d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x745c5e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x745c5e` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xc920d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x745c66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 178 | `0x745c66` | **COPY** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4)` | Direct copy/assignment of a value |
| 179 | `0x745c66` | **COPY** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4)` | Direct copy/assignment of a value |
| 180 | `0x745c66` | **COPY** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4)` | Direct copy/assignment of a value |
| 181 | `0x745c66` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 182 | `0x745c66` | **COPY** | `(ram, 0x8d6248, 4)` | `(ram, 0x8d6248, 4)` | Direct copy/assignment of a value |
| 183 | `0x745c66` | **COPY** | `(ram, 0xc8cf80, 4)` | `(ram, 0xc8cf80, 4)` | Direct copy/assignment of a value |
| 184 | `0x745c66` | **COPY** | `(ram, 0xc920d0, 4)` | `(ram, 0xc920d0, 4)` | Direct copy/assignment of a value |
| 185 | `0x745c66` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 186 | `0x745c66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |