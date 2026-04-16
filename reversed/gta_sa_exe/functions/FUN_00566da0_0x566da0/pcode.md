# P-code Listing: `FUN_00566da0`

> **Function:** `FUN_00566da0` | **Entry:** `0x566da0` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566da0` | **COPY** | `(unique, 0x10000174, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x566dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x566dab` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x566dae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x566db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x566db2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x566db6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x461c3f9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x566dbe` | **CBRANCH** | `` | `(ram, 0x566ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x566dbe` | **COPY** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x566dc8` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x566dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x566dd0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x566dd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x566dd0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x566dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x566dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x566dd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x566dd3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x566dd3` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x566dd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 20 | `0x566dd3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x566dd7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 22 | `0x566dd8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 23 | `0x566dde` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x566de0` | **CBRANCH** | `` | `(ram, 0x566ec7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 25 | `0x566de0` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 26 | `0x566de0` | **COPY** | `(unique, 0x1000019c, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x566de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000174, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x566de9` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 29 | `0x566de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x566deb` | **CBRANCH** | `` | `(ram, 0x566ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x566deb` | **COPY** | `(unique, 0x10000184, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 32 | `0x566deb` | **COPY** | `(unique, 0x100001a0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x566df1` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x18, 4), (const, 0x484, 4)` | Integer addition |
| 34 | `0x566df1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x566df1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x566df1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x566df8` | **CBRANCH** | `` | `(ram, 0x566ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x566df8` | **COPY** | `(unique, 0x10000188, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 39 | `0x566df8` | **COPY** | `(unique, 0x100001a4, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x566e00` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 41 | `0x566e00` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x566e05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x566e07` | **CBRANCH** | `` | `(ram, 0x566ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x566e07` | **COPY** | `(unique, 0x1000018c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 45 | `0x566e07` | **COPY** | `(unique, 0x100001a8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x566e0d` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 47 | `0x566e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x566e0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x566e16` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 50 | `0x566e16` | **CBRANCH** | `` | `(ram, 0x566e1d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x566e1b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 52 | `0x566e1b` | **CBRANCH** | `` | `(ram, 0x566e26, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x566e1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x566e20` | **CBRANCH** | `` | `(ram, 0x566ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x566e20` | **COPY** | `(unique, 0x10000190, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 56 | `0x566e20` | **COPY** | `(unique, 0x100001ac, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x566e2f` | **CALL** | `(unique, 0x100001c4, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 58 | `0x566e2f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x566e2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x566e34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x566e36` | **CBRANCH** | `` | `(ram, 0x566e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x566e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x566e3c` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x566e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x566e3c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x566e3c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x566e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x566e3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x566e44` | **CBRANCH** | `` | `(ram, 0x566ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 70 | `0x566e44` | **COPY** | `(unique, 0x10000194, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 71 | `0x566e44` | **COPY** | `(unique, 0x100001b0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x566e4a` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x566e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x566e4a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x566e4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x566e4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x566e4f` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 78 | `0x566e4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x566e52` | **CBRANCH** | `` | `(ram, 0x566e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x566e54` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x566e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x566e57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x566e5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x566e5b` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x566e61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x566e61` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 87 | `0x566e61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x566e66` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x566e6a` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x566e6c` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x566e6e` | **FLOAT_SQRT** | `(unique, 0x10000074, 4)` | `(unique, 0x1000006c, 4)` | Floating-point square root |
| | | | | | |
| 92 | `0x566e74` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000074, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x566e7d` | **CBRANCH** | `` | `(ram, 0x566ec5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x566e7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x566e81` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 96 | `0x566e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x566e84` | **CBRANCH** | `` | `(ram, 0x566e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x566e86` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x566e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x566e89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x566e8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x566e8d` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x566e93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x566e93` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x566e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x566e9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x566e9a` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 108 | `0x566e9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x566e9d` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 110 | `0x566e9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x566e9d` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000110, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 112 | `0x566e9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x566ea2` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x566ea2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x566ea2` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000012c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 116 | `0x566ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x566ea5` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000108, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x566ea9` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 119 | `0x566ea9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x566ea9` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000cc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 121 | `0x566ea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x566eac` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000fc, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x566eb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000e4, 4)` | Floating-point less-than |
| | | | | | |
| 124 | `0x566eb9` | **CBRANCH** | `` | `(ram, 0x566ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x566ec3` | **BRANCH** | `` | `(ram, 0x566ec7, 1)` | Unconditional jump to target address |
| 126 | `0x566ec3` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x10000074, 4)` | Direct copy/assignment of a value |
| 127 | `0x566ec3` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x566ec7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x566ec7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x566ec7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x566ec7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x566ec9` | **CBRANCH** | `` | `(ram, 0x566dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x566ec9` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x566ed5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x566ed5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x566eda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x566eda` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |