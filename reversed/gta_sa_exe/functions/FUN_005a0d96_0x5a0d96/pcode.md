_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005a0d96`

> **Function:** `FUN_005a0d96` | **Entry:** `0x5a0d96` | **Total ops:** 984

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005448b0` | `0x5448b0` | — | [method.md](../FUN_005448b0_0x5448b0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0059e9b0` | `0x59e9b0` | — | [method.md](../FUN_0059e9b0_0x59e9b0/method.md) | No |
| `thunk_FUN_015619f0` | `0x4633e0` | — | [method.md](../thunk_FUN_015619f0_0x4633e0/method.md) | No |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059f2d0` | `0x59f2d0` | — | [method.md](../FUN_0059f2d0_0x59f2d0/method.md) | No |
| `FUN_00506ed0` | `0x506ed0` | — | [method.md](../FUN_00506ed0_0x506ed0/method.md) | No |
| `FUN_0049e950` | `0x49e950` | — | [method.md](../FUN_0049e950_0x49e950/method.md) | No |
| `FUN_004a95c0` | `0x4a95c0` | — | [method.md](../FUN_004a95c0_0x4a95c0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `thunk_FUN_0040183f` | `0x4a96b0` | — | [method.md](../thunk_FUN_0040183f_0x4a96b0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004aa3d0` | `0x4aa3d0` | — | [method.md](../FUN_004aa3d0_0x4aa3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a0d96` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a0d98` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d26b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5a0d9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5a0dae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4)` | Load value from memory address |
| 4 | `0x5a0dae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x5a0dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5a0dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5a0dae` | **CAST** | `(unique, 0x100003ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5a0db2` | **CBRANCH** | `` | `(ram, 0x5a1244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5a0dc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5a0dcc` | **CBRANCH** | `` | `(ram, 0x5a0de4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5a0dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5a0dd2` | **CBRANCH** | `` | `(ram, 0x5a0de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5a0dd4` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(stack, 0x10, 4), (const, 0x36, 4)` | Integer addition |
| 14 | `0x5a0dd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5a0dd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a0dd7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x5a0dd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5a0ddb` | **CBRANCH** | `` | `(ram, 0x5a0de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a0ddd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5a0de2` | **BRANCH** | `` | `(ram, 0x5a0de6, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x5a0de6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (register, 0xc, 4), (...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5a0dea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5448b0, 8), (register, 0xc, 4), (const, 0x0, 4)` | Direct function call |
| 23 | `0x5a0dea` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a0dea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5a0dea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5a0dea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003b6, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a0dea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a0dea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a0dea` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5a0def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5a0df1` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5a0df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x5a0df7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5a0e04` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x5a0e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5a0e04` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 45 | `0x5a0e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5a0e07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x5a0e07` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0x100003c6, 4), (unique, 0x100000b6, 4)` | Floating-point subtraction |
| 48 | `0x5a0e07` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5a0e07` | **CAST** | `(unique, 0x100003c6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5a0e0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 51 | `0x5a0e0d` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a0e0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a0e0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5a0e0d` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5a0e13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x5a0e1e` | **CBRANCH** | `` | `(ram, 0x5a0e26, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5a0e20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x5a0e20` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5a0e20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5a0e20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5a0e26` | **LOAD** | `(unique, 0x100003aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x5a0e26` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5a0e26` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5a0e26` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5a0e26` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x5a0e2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5a0e2e` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5a0e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5a0e34` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 70 | `0x5a0e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5a0e34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5a0e3b` | **CBRANCH** | `` | `(ram, 0x5a0e5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5a0e3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 74 | `0x5a0e3f` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5a0e3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a0e3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5a0e47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x5a0e49` | **CBRANCH** | `` | `(ram, 0x5a0e5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5a0e4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 91 | `0x5a0e4e` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a0e4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a0e4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5a0e56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5a0e58` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5a0e5e` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x100003ce, 4), (const, 0x22, 4)` | Integer addition |
| 108 | `0x5a0e5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5a0e5e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x5a0e5e` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5a0e5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5a0e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5a0e5e` | **CAST** | `(unique, 0x100003ce, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 125 | `0x5a0e5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5a0e62` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd748, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 127 | `0x5a0e69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x5a0e6b` | **CBRANCH** | `` | `(ram, 0x5a0ebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5a0e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x5a0e6f` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5a0e75` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(stack, 0x10, 4), (const, 0x36, 4)` | Integer addition |
| 132 | `0x5a0e75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5a0e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5a0e78` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 135 | `0x5a0e7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x5a0e7c` | **CBRANCH** | `` | `(ram, 0x5a0e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5a0e7e` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(stack, 0x10, 4), (const, 0x46c, 4)` | Integer addition |
| 138 | `0x5a0e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x5a0e7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5a0e84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ef, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x5a0e84` | **INT_AND** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x5a0e87` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5a0e8d` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(stack, 0x10, 4), (const, 0x58c, 4)` | Integer addition |
| 144 | `0x5a0e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x5a0e8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5a0e93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x5a0e95` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5a0e9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x5a0e9f` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5a0e9f` | **COPY** | `(unique, 0x100003b2, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5a0ea7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x5a0ea7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003b2, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x5a0ea9` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5a0eaf` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 155 | `0x5a0eaf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5a0eaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 157 | `0x5a0eaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5a0eb5` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5a0ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x5a0ebd` | **CBRANCH** | `` | `(ram, 0x5a0ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5a0ebf` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(stack, 0x10, 4), (const, 0x22, 4)` | Integer addition |
| 162 | `0x5a0ebf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5a0ebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 164 | `0x5a0ebf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5a0ec5` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5a0ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x5a0ecb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5a0ed8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ea, 4), (register, 0x...` | Store value to memory address |
| 169 | `0x5a0ed8` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x5a0ed8` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5a0ed8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5a0ed8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5a0ed8` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x5a0ede` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 175 | `0x5a0ede` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5a0ede` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 177 | `0x5a0ede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5a0ee1` | **COPY** | `(unique, 0x10000273, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x5a0eeb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000108, 4), (const, 0x43160000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 180 | `0x5a0eee` | **CBRANCH** | `` | `(ram, 0x5a0f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x5a0ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x5a0ef0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5a0ef6` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003f2, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 184 | `0x5a0ef6` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5a0f01` | **CBRANCH** | `` | `(ram, 0x5a10c3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5a0f07` | **LOAD** | `(unique, 0x100003ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x5a0f07` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5a0f07` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003ae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 189 | `0x5a0f21` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 190 | `0x5a0f28` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 191 | `0x5a0f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x5a0f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5a0f36` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 194 | `0x5a0f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x5a0f36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5a0f3d` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 197 | `0x5a0f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5a0f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5a0f44` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 200 | `0x5a0f44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x5a0f44` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 202 | `0x5a0f44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5a0f47` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 204 | `0x5a0f47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x5a0f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5a0f4a` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0xa900, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x5a0f50` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000012c, 4), (unique, 0x10000134, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 208 | `0x5a0f57` | **CBRANCH** | `` | `(ram, 0x5a0f66, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5a0f59` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 210 | `0x5a0f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x5a0f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5a0f5f` | **PTRSUB** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5a0f64` | **BRANCH** | `` | `(ram, 0x5a0f70, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x5a0f66` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 215 | `0x5a0f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x5a0f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5a0f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5a0f70` | **BOOL_NEGATE** | `(unique, 0x10000264, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 219 | `0x5a0f76` | **CALL** | `` | `(ram, 0x59e9b0, 8), (register, 0x4, 4), (stack, 0xfffffff...` | Direct function call |
| 220 | `0x5a0f76` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a0f76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5a0f76` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a0f76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5a0f76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5a0f76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x5a0f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x5a0f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x5a0f7e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x5a0f86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 238 | `0x5a0f86` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5a0f86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5a0f86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x5a0f89` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 242 | `0x5a0f89` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5a0f89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a0f89` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a0f89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a0f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5a0f89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x5a0f8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x5a0f90` | **CBRANCH** | `` | `(ram, 0x5a0f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x5a0f94` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 259 | `0x5a0f94` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5a0f94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5a0f94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5a0f94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5a0f94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5a0f94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x5a0f99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x5a0f99` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5a0f99` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5a0f99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5a0f99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x5a0f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x5a0f9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x5a0f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x5a0f9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x5a0fa5` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 294 | `0x5a0fa8` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise OR |
| | | | | | |
| 295 | `0x5a0fae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 296 | `0x5a0fae` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5a0fae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5a0fae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x5a0fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 300 | `0x5a0fb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 301 | `0x5a0fb3` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5a0fb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5a0fb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x5a0fb6` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 305 | `0x5a0fbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x5a0fbd` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5a0fbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5a0fbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x5a0fc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x5a0fc0` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5a0fc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5a0fc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x5a0fc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x5a0fc3` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5a0fc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5a0fc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x5a0fc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 318 | `0x5a0fc6` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5a0fc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5a0fc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x5a0fc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x5a0fc9` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5a0fc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5a0fc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x5a0fcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 326 | `0x5a0fcc` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5a0fcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5a0fcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x5a0fcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 330 | `0x5a0fcf` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5a0fcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5a0fcf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5a0fd5` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 334 | `0x5a0fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5a0fd5` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 336 | `0x5a0fd5` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5a0fd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5a0fd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5a0fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x5a0fd8` | **COPY** | `(unique, 0x10000272, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x5a0fdd` | **BRANCH** | `` | `(ram, 0x5a10b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x5a0fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x5a0fe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x5a0fea` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| 356 | `0x5a0fea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x5a0fec` | **CBRANCH** | `` | `(ram, 0x5a10b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x5a0ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 359 | `0x5a0ff6` | **COPY** | `(unique, 0x10000270, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x5a0ffb` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 361 | `0x5a0ffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x5a0ffb` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 363 | `0x5a0ffb` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5a0ffb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5a0ffb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5a0ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x5a0ffe` | **BRANCH** | `` | `(ram, 0x5a10b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x5a1003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x5a1003` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x5a1006` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| | | | | | |
| 382 | `0x5a100e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 383 | `0x5a100e` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5a100e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5a100e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x5a1011` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 387 | `0x5a1011` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5a1011` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5a1011` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5a1011` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5a1011` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5a1011` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x5a1016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x5a1018` | **CBRANCH** | `` | `(ram, 0x5a1021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x5a101c` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 404 | `0x5a101c` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5a101c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5a101c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5a101c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5a101c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5a101c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x5a1021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x5a1021` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5a1021` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5a1021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x5a1021` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x5a1024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x5a1024` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x5a1027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x5a1029` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 438 | `0x5a102c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 439 | `0x5a102c` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5a102c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5a102c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x5a102f` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise OR |
| | | | | | |
| 443 | `0x5a1036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 444 | `0x5a1036` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5a1036` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5a1036` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x5a1039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 448 | `0x5a1039` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5a1039` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5a1039` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x5a103c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 452 | `0x5a103c` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5a103c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5a103c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x5a103f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 456 | `0x5a103f` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5a103f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5a103f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x5a1042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x5a1042` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5a1042` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5a1042` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x5a1045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 464 | `0x5a1045` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5a1045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5a1045` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x5a1048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 468 | `0x5a1048` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5a1048` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5a1048` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x5a104b` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 472 | `0x5a104b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x5a104b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 474 | `0x5a104b` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5a104b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5a104b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5a104b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5a104b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5a104b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5a104b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x5a104e` | **COPY** | `(unique, 0x1000026e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x5a1053` | **BRANCH** | `` | `(ram, 0x5a10b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x5a1055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x5a1055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x5a105d` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| 494 | `0x5a105d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 495 | `0x5a1061` | **CBRANCH** | `` | `(ram, 0x5a10af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x5a1063` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| | | | | | |
| 497 | `0x5a1068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 498 | `0x5a1068` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5a1068` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5a1068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x5a106b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 502 | `0x5a106b` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5a106b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5a106b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5a106b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5a106b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5a106b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x5a1070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 517 | `0x5a1072` | **CBRANCH** | `` | `(ram, 0x5a107b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x5a1076` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 519 | `0x5a1076` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5a1076` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5a1076` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5a1076` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5a1076` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5a1076` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x5a107b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x5a107b` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5a107b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5a107b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5a107b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x5a107e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x5a107e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x5a1081` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 552 | `0x5a1084` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise OR |
| | | | | | |
| 553 | `0x5a1089` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 554 | `0x5a1089` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5a1089` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5a1089` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x5a108c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 558 | `0x5a108c` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5a108c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5a108c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x5a108f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 562 | `0x5a1093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 563 | `0x5a1093` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5a1093` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5a1093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x5a1096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 567 | `0x5a1096` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5a1096` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5a1096` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x5a1099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 571 | `0x5a1099` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5a1099` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5a1099` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x5a109c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 575 | `0x5a109c` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5a109c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5a109c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x5a109f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 579 | `0x5a109f` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5a109f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5a109f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x5a10a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 583 | `0x5a10a2` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5a10a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5a10a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x5a10a5` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 587 | `0x5a10a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x5a10a5` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 589 | `0x5a10a5` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5a10a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5a10a5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5a10a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5a10a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5a10a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5a10a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x5a10a8` | **COPY** | `(unique, 0x10000271, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x5a10ad` | **BRANCH** | `` | `(ram, 0x5a10b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 606 | `0x5a10af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 607 | `0x5a10b1` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 608 | `0x5a10b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x5a10b1` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 610 | `0x5a10b1` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5a10b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5a10b1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5a10b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5a10b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5a10b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5a10b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x5a10b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x5a10b4` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x200, 4)` | Bitwise OR |
| 627 | `0x5a10b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 628 | `0x5a10b4` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5a10b4` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5a10b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5a10b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5a10b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5a10b4` | **MULTIEQUAL** | `(unique, 0x1000026f, 1)` | `(unique, 0x10000273, 1), (unique, 0x10000273, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5a10b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x5a10b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000426, 4)` | Load value from memory address |
| 647 | `0x5a10b7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x81, 1)` | Bitwise AND |
| 648 | `0x5a10b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 649 | `0x5a10b7` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2), (ram, 0x8cd748, 2...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5a10b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5a10b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5a10b7` | **MULTIEQUAL** | `(unique, 0x1000026d, 1)` | `(unique, 0x10000273, 1), (unique, 0x10000272, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5a10b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 665 | `0x5a10b7` | **CAST** | `(unique, 0x10000426, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x5a10bb` | **CBRANCH** | `` | `(ram, 0x5a10c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x5a10bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 668 | `0x5a10bd` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5a10bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5a10bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x5a10c3` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5a10c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5a10c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5a10c3` | **MULTIEQUAL** | `(unique, 0x1000026a, 1)` | `(unique, 0x10000273, 1), (unique, 0x1000026d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 686 | `0x5a10c8` | **CBRANCH** | `` | `(ram, 0x5a10ea, 1), (unique, 0x1000026a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x5a10cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59f2d0, 8)` | Direct function call |
| 688 | `0x5a10cc` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5a10cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5a10cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5a10cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5a10cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5a10cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x5a10d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x5a10dd` | **CALL** | `` | `(ram, 0x506ed0, 8), (register, 0x4, 4)` | Direct function call |
| 704 | `0x5a10dd` | **INDIRECT** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5a10dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5a10dd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5a10dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5a10dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5a10dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x5a10e4` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x5a10ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 720 | `0x5a10ea` | **MULTIEQUAL** | `(ram, 0x8cd748, 2)` | `(ram, 0x8cd748, 2), (ram, 0x8cd748, 2)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5a10ea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5a10ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5a10ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x5a10f0` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 736 | `0x5a10f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x5a10f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x5a10f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 739 | `0x5a10f5` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x5a10fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 741 | `0x5a10fd` | **CBRANCH** | `` | `(ram, 0x5a1130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x5a1101` | **CBRANCH** | `` | `(ram, 0x5a111f, 1), (unique, 0x1000026a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x5a1103` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 744 | `0x5a1105` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x5a111a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41f00000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 746 | `0x5a111d` | **BRANCH** | `` | `(ram, 0x5a112a, 1)` | Unconditional jump to target address |
| | | | | | |
| 747 | `0x5a1128` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x5a112a` | **CBRANCH** | `` | `(ram, 0x5a1241, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 749 | `0x5a112a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x5a112a` | **BOOL_NEGATE** | `(unique, 0x10000280, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 751 | `0x5a1130` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 752 | `0x5a1130` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x5a1130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)