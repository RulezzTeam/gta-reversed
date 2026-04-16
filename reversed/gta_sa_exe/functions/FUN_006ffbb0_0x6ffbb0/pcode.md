# P-code Listing: `FUN_006ffbb0`

> **Function:** `FUN_006ffbb0` | **Entry:** `0x6ffbb0` | **Total ops:** 207

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00735840` | `0x735840` | — | [method.md](../FUN_00735840_0x735840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffbb9` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ffbbd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6ffbc5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc3f0d0, 4)` | Signed integer less-than (<) |
| 3 | `0x6ffbc5` | **CBRANCH** | `` | `(ram, 0x6ffe60, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6ffbd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6ffbd8` | **BRANCH** | `` | `(ram, 0x6ffbe0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x6ffbe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6ffbe0` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6ffbe0` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6ffbe0` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6ffbe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6ffbe3` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x6ffbe6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x6ffbe6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6ffbe6` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4), (const, 0xc3f10c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x6ffbec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6ffbef` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6ffbf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6ffbf8` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6ffbfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6ffbfe` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xc3f0e0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ffbfe` | **INT_MULT** | `(unique, 0x100002fa, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 22 | `0x6ffbfe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6ffc04` | **LOAD** | `(unique, 0x10000372, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6ffc04` | **PTRSUB** | `(unique, 0x100002d2, 4)` | `(const, 0x0, 4), (const, 0xc3f0f8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ffc04` | **INT_MULT** | `(unique, 0x10000302, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x6ffc04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4), (unique, 0x10000302, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ffc04` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6ffc0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 29 | `0x6ffc0a` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0x10000376, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x6ffc0a` | **CAST** | `(unique, 0x10000376, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6ffc19` | **FLOAT_NEG** | `(unique, 0x10000034, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 32 | `0x6ffc29` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (unique, 0x10000028, 4)` | Floating-point less-than |
| | | | | | |
| 33 | `0x6ffc2c` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6ffc36` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000028, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x6ffc3f` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6ffc45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x6ffc45` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ffc45` | **INT_MULT** | `(unique, 0x1000030a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 39 | `0x6ffc45` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4), (unique, 0x1000030a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6ffc4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6ffc4b` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0x1000037a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x6ffc4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ffc4b` | **CAST** | `(unique, 0x1000037a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6ffc58` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (unique, 0x10000050, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x6ffc5b` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6ffc65` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x6ffc6e` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6ffc74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6ffc74` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(const, 0x0, 4), (const, 0xc3f0e8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ffc74` | **INT_MULT** | `(unique, 0x10000316, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 51 | `0x6ffc74` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c2, 4), (unique, 0x10000316, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6ffc7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6ffc7a` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000037e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 54 | `0x6ffc7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6ffc7a` | **CAST** | `(unique, 0x1000037e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6ffc87` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (unique, 0x1000006c, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x6ffc8a` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6ffc94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006c, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x6ffc9d` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6ffca7` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6ffcaf` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x6ffcb3` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x6ffcb9` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x6ffcbd` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x6ffcbf` | **FLOAT_SQRT** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000009c, 4)` | Floating-point square root |
| | | | | | |
| 66 | `0x6ffcc5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a4, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x6ffcce` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6ffcd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6ffcdb` | **FLOAT_DIV** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000a4, 4), (unique, 0x17200, 4)` | Floating-point division |
| | | | | | |
| 70 | `0x6ffcdf` | **CBRANCH** | `` | `(ram, 0x6ffcee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6ffce1` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000cd, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6ffce9` | **BRANCH** | `` | `(ram, 0x6ffe4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x6ffcee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x6ffcf0` | **CBRANCH** | `` | `(ram, 0x6ffd32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6ffcf8` | **FLOAT_SUB** | `(unique, 0x100000e1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000cd, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x6ffcfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x6ffcfc` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x100000e1, 4), (unique, 0x10000382, 4)` | Floating-point multiplication |
| 78 | `0x6ffcfc` | **PTRSUB** | `(unique, 0x100002d6, 4)` | `(const, 0x0, 4), (const, 0xc3f0fc, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ffcfc` | **INT_MULT** | `(unique, 0x10000322, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 80 | `0x6ffcfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4), (unique, 0x10000322, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ffcfc` | **CAST** | `(unique, 0x10000382, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6ffd02` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000141, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x6ffd08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 84 | `0x6ffd08` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000139, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x6ffd0a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000131, 4)` | Store value to memory address |
| 86 | `0x6ffd0a` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ffd0a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6ffd0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x6ffd0e` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x100000e1, 4), (unique, 0x10000386, 4)` | Floating-point multiplication |
| 90 | `0x6ffd0e` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0xc3f100, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ffd0e` | **INT_MULT** | `(unique, 0x1000032a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 92 | `0x6ffd0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4), (unique, 0x1000032a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 93 | `0x6ffd0e` | **CAST** | `(unique, 0x10000386, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6ffd14` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000155, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x6ffd1a` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000131, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x6ffd1c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000129, 4)` | Store value to memory address |
| 97 | `0x6ffd1c` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6ffd1c` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x6ffd20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x6ffd20` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x100000e1, 4), (unique, 0x1000038a, 4)` | Floating-point multiplication |
| 101 | `0x6ffd20` | **PTRSUB** | `(unique, 0x100002e6, 4)` | `(const, 0x0, 4), (const, 0xc3f104, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ffd20` | **INT_MULT** | `(unique, 0x10000332, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 103 | `0x6ffd20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4), (unique, 0x10000332, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 104 | `0x6ffd20` | **CAST** | `(unique, 0x1000038a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6ffd26` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x6ffd2c` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000129, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x6ffd2e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000119, 4)` | Store value to memory address |
| 108 | `0x6ffd2e` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6ffd2e` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x6ffd32` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x100000cd, 4)` | Floating-point less-than-or-equal |
| 111 | `0x6ffd32` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6ffd32` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x6ffd3d` | **CBRANCH** | `` | `(ram, 0x6ffd4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6ffd41` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6ffd49` | **BRANCH** | `` | `(ram, 0x6ffd5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x6ffd4b` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0x100000cd, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6ffd51` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (unique, 0x1000016d, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x6ffd53` | **FLOAT_SUB** | `(unique, 0x10000175, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000171, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x6ffd5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000175, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x6ffd61` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 121 | `0x6ffd6c` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x6ffd78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 123 | `0x6ffd78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x6ffd78` | **PTRSUB** | `(unique, 0x100002f6, 4)` | `(const, 0x0, 4), (const, 0xc3f10c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x6ffd7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x6ffd80` | **FLOAT_DIV** | `(unique, 0x10000195, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000a4, 4)` | Floating-point division |
| | | | | | |
| 127 | `0x6ffd88` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000195, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x6ffd92` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000195, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x6ffd98` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000195, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x6ffda0` | **CBRANCH** | `` | `(ram, 0x6ffdf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6ffda6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x6ffda6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| 133 | `0x6ffda6` | **PTRSUB** | `(unique, 0x100002ee, 4)` | `(const, 0x0, 4), (const, 0xc3f108, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ffda6` | **INT_MULT** | `(unique, 0x1000033a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 135 | `0x6ffda6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ee, 4), (unique, 0x1000033a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6ffdac` | **CBRANCH** | `` | `(ram, 0x6ffdf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6ffdb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6ffdb3` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001b1, 4), (unique, 0x1000038e, 4)` | Floating-point multiplication |
| 139 | `0x6ffdb3` | **PTRSUB** | `(unique, 0x100002ce, 4)` | `(const, 0x0, 4), (const, 0xc3f0f4, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ffdb3` | **INT_MULT** | `(unique, 0x10000342, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 141 | `0x6ffdb3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4), (unique, 0x10000342, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 142 | `0x6ffdb3` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6ffdbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x6ffdbd` | **FLOAT_MULT** | `(unique, 0x10000206, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000392, 4)` | Floating-point multiplication |
| 145 | `0x6ffdbd` | **PTRSUB** | `(unique, 0x100002ca, 4)` | `(const, 0x0, 4), (const, 0xc3f0f0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ffdbd` | **INT_MULT** | `(unique, 0x1000034a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 147 | `0x6ffdbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4), (unique, 0x1000034a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 148 | `0x6ffdbd` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6ffdc3` | **FLOAT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x10000206, 4), (unique, 0x100001ce, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x6ffdc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x6ffdc9` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000396, 4)` | Floating-point multiplication |
| 152 | `0x6ffdc9` | **PTRSUB** | `(unique, 0x100002c6, 4)` | `(const, 0x0, 4), (const, 0xc3f0ec, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ffdc9` | **INT_MULT** | `(unique, 0x10000352, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 154 | `0x6ffdc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4), (unique, 0x10000352, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 155 | `0x6ffdc9` | **CAST** | `(unique, 0x10000396, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6ffdcf` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001d6, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x6ffdd1` | **FLOAT_NEG** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e2, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 158 | `0x6ffdd3` | **FLOAT_SUB** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x6ffdd9` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x6ffde0` | **CALL** | `(unique, 0x1000039a, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x100001f2, 4)` | Direct function call |
| 161 | `0x6ffde0` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6ffde0` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6ffde0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6ffde5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 165 | `0x6ffde5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x6ffdec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 167 | `0x6ffdf0` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6ffdf0` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6ffdf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x6ffdfc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x6ffdff` | **CBRANCH** | `` | `(ram, 0x6ffe4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6ffe09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x6ffe09` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| 174 | `0x6ffe09` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(const, 0x0, 4), (const, 0xc3f104, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ffe09` | **INT_MULT** | `(unique, 0x1000035a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 176 | `0x6ffe09` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4), (unique, 0x1000035a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 177 | `0x6ffe09` | **CAST** | `(unique, 0x100003a4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6ffe22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x6ffe22` | **FLOAT_MULT** | `(unique, 0x10000242, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100003a8, 4)` | Floating-point multiplication |
| 180 | `0x6ffe22` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(const, 0x0, 4), (const, 0xc3f100, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x6ffe22` | **INT_MULT** | `(unique, 0x10000362, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 182 | `0x6ffe22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4), (unique, 0x10000362, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 183 | `0x6ffe22` | **CAST** | `(unique, 0x100003a8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6ffe30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x6ffe30` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100003ac, 4)` | Floating-point multiplication |
| 186 | `0x6ffe30` | **PTRSUB** | `(unique, 0x100002da, 4)` | `(const, 0x0, 4), (const, 0xc3f0fc, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ffe30` | **INT_MULT** | `(unique, 0x1000036a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 188 | `0x6ffe30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (unique, 0x1000036a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 189 | `0x6ffe30` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6ffe43` | **CALL** | `` | `(ram, 0x735840, 8), (ram, 0xc17038, 4), (unique, 0x100001...` | Direct function call |
| 191 | `0x6ffe43` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6ffe43` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x6ffe4b` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4), (ram, 0xc17038, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6ffe4b` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6ffe4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x6ffe51` | **INT_ADD** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 197 | `0x6ffe52` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 198 | `0x6ffe57` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xc3f0d0, 4)` | Signed integer less-than (<) |
| 199 | `0x6ffe57` | **CBRANCH** | `` | `(ram, 0x6ffbe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6ffe60` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 201 | `0x6ffe60` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6ffe60` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6ffe60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x6ffe68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 205 | `0x6ffe68` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| 206 | `0x6ffe68` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |