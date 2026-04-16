# P-code Listing: `FUN_00465680`

> **Function:** `FUN_00465680` | **Entry:** `0x465680` | **Total ops:** 476

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00463830` | `0x463830` | — | [method.md](../FUN_00463830_0x463830/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_00450780` | `0x450780` | — | [method.md](../FUN_00450780_0x450780/method.md) | No |
| `FUN_00463a60` | `0x463a60` | — | [method.md](../FUN_00463a60_0x463a60/method.md) | No |
| `FUN_0044f8c0` | `0x44f8c0` | — | [method.md](../FUN_0044f8c0_0x44f8c0/method.md) | No |
| `FUN_004505e0` | `0x4505e0` | — | [method.md](../FUN_004505e0_0x4505e0/method.md) | No |
| `FUN_00450320` | `0x450320` | — | [method.md](../FUN_00450320_0x450320/method.md) | No |
| `thunk_FUN_015660c0` | `0x463970` | — | [method.md](../thunk_FUN_015660c0_0x463970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char | char | — |
| float[2] | float[2 | — |
| uint | uint | — |
| bool | bool | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465693` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x465697` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x46569b` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x46569b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x46569e` | **BRANCH** | `` | `(ram, 0x4656a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x4656a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4656a4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4656a4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4656a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4656a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4656a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4656a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000269, 4)` | Signed integer less-than (<) |
| 20 | `0x4656a7` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4656a9` | **CBRANCH** | `` | `(ram, 0x465949, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4656b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4656b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4656ba` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000026d, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 25 | `0x4656ba` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4656bd` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0x4656bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x4656bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 29 | `0x4656bd` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x4656bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4656c0` | **CBRANCH** | `` | `(ram, 0x46593f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4656c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x4656c8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x4656ce` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 35 | `0x4656d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4656d4` | **CBRANCH** | `` | `(ram, 0x46593f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4656da` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x0, 4), (const, 0x460, 4)` | Integer addition |
| 38 | `0x4656da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x4656da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4656e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4656e2` | **CBRANCH** | `` | `(ram, 0x465918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4656e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4656e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4656eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4656eb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000289, 4)` | Integer addition |
| 46 | `0x4656eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4656eb` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 48 | `0x4656eb` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4656f0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000028d, 4), (unique, 0x10000291, 4)` | Unsigned integer less-than (<) |
| 50 | `0x4656f0` | **CBRANCH** | `` | `(ram, 0x465752, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4656f0` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 52 | `0x4656f0` | **CAST** | `(unique, 0x10000291, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4656f2` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x4656f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4656f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4656f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x4656f7` | **CBRANCH** | `` | `(ram, 0x4656fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4656f9` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x4656f9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4656fc` | **BRANCH** | `` | `(ram, 0x465701, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x4656fe` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x4656fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x465701` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 64 | `0x465701` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x465703` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x465703` | **FLOAT_SUB** | `(unique, 0x10000057, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 67 | `0x465703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x465706` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x465706` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x465709` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x465709` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 72 | `0x465709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x46570c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x46570c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x46570f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 76 | `0x46570f` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x465714` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b3, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x465718` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000db, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x46571a` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000ab, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x46571e` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000057, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x465720` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (unique, 0x100000a3, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x465722` | **FLOAT_SQRT** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007b, 4)` | Floating-point square root |
| | | | | | |
| 83 | `0x46572a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x46572a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000083, 4)` | Floating-point less-than-or-equal |
| 85 | `0x46572a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x465732` | **CBRANCH** | `` | `(ram, 0x46573a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x465734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x465734` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x465734` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x465734` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x465734` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x465738` | **BRANCH** | `` | `(ram, 0x46573e, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x46573a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x46573a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x46573a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x46573a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x46573a` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x46573e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 99 | `0x46573e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x46573e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x465740` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 102 | `0x465740` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x465740` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x465740` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x465743` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x465743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x465746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 108 | `0x465746` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x465746` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x465746` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x465749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x465749` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x46574c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x46574c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x46574c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x46574f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 117 | `0x46574f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x46574f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x46574f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x465752` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (const, 0x11, 4)` | Integer addition |
| 121 | `0x465752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x465752` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x465752` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x465752` | **CAST** | `(unique, 0x100002a9, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 125 | `0x465752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x465755` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x465757` | **CBRANCH** | `` | `(ram, 0x465949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x46575d` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4), (const, 0x12, 4)` | Integer addition |
| 129 | `0x46575d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x46575d` | **CAST** | `(unique, 0x100002b1, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 131 | `0x46575d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x465760` | **COPY** | `(unique, 0x100001b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x465762` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x465764` | **CBRANCH** | `` | `(ram, 0x46576f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x465766` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4)` | Load value from memory address |
| 136 | `0x465766` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x465766` | **CAST** | `(unique, 0x100002b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x465769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x46576b` | **CBRANCH** | `` | `(ram, 0x46576f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x46576d` | **COPY** | `(unique, 0x100001b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x46576f` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002bd, 4), (const, 0x13, 4)` | Integer addition |
| 142 | `0x46576f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x46576f` | **MULTIEQUAL** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b3, 1), (unique, 0x100001b3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x46576f` | **CAST** | `(unique, 0x100002bd, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 145 | `0x46576f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x465772` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x465774` | **CBRANCH** | `` | `(ram, 0x465787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x46577c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x463830, 8), (register, 0x0, 4)` | Direct function call |
| 149 | `0x46577c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x46577c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x46577c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x465781` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x465783` | **CBRANCH** | `` | `(ram, 0x465787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x465785` | **COPY** | `(unique, 0x100001b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x465787` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4)` | Load value from memory address |
| 164 | `0x465787` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x465787` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x465787` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x465787` | **MULTIEQUAL** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001b1, 1), (unique, 0x100001b1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x465787` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x465787` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x46578a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x46578c` | **CBRANCH** | `` | `(ram, 0x465796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x46578e` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 181 | `0x46578e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x46578e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x465791` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x465791` | **INT_AND** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 185 | `0x465794` | **CBRANCH** | `` | `(ram, 0x46579e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x465798` | **CBRANCH** | `` | `(ram, 0x465949, 1), (unique, 0x100001ae, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x46579e` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 188 | `0x46579e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x46579e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x46579e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4657a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 192 | `0x4657a2` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x4657a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001bd, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x4657a9` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 195 | `0x4657a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x4657a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x4657ac` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 198 | `0x4657ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x4657ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4657b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x4657bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 202 | `0x4657bd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4657bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000261, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4657bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4657bd` | **COPY** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4657c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 216 | `0x4657c8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4657c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4657c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x4657cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x4657cf` | **CBRANCH** | `` | `(ram, 0x465949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4657d5` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002d9, 4), (const, 0x15, 4)` | Integer addition |
| 230 | `0x4657d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x4657d5` | **CAST** | `(unique, 0x100002d9, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 232 | `0x4657d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4657d8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 234 | `0x4657da` | **CBRANCH** | `` | `(ram, 0x46583c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4657dc` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x0, 4), (const, 0x394, 4)` | Integer addition |
| 236 | `0x4657dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x4657dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4657e2` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 239 | `0x4657e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x4657e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4657e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x4657ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x4657f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x4657fe` | **CALL** | `(unique, 0x10000313, 4)` | `(ram, 0x450780, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 245 | `0x4657fe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4657fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4657fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4657fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x465803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x465805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x465805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x465808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x465808` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x465813` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x46581d` | **CBRANCH** | `` | `(ram, 0x465949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x46582c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x465832` | **CALL** | `` | `(ram, 0x463a60, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 266 | `0x465832` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x465832` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x465832` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x465837` | **BRANCH** | `` | `(ram, 0x465949, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x465840` | **COPY** | `(unique, 0x100001bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x465844` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 280 | `0x465844` | **CBRANCH** | `` | `(ram, 0x465949, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x46584a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x465850` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x465850` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x465850` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x465850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x465850` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(unique, 0x100001bc, 1), (unique, 0x100001ba, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x465856` | **CBRANCH** | `` | `(ram, 0x465949, 1), (unique, 0x100001b9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x46585c` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 297 | `0x46585c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x46585c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x46585f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x465861` | **CBRANCH** | `` | `(ram, 0x465868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x465863` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 302 | `0x465863` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x465866` | **BRANCH** | `` | `(ram, 0x46586b, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x465868` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 305 | `0x465868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x46586b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x465875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x465889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x465889` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x46588c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x46588c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x465892` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x46589f` | **CALL** | `(unique, 0x100002ed, 4)` | `(ram, 0x44f8c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 314 | `0x46589f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x46589f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x46589f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x46589f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4658a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 327 | `0x4658a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x4658ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x4658b6` | **CALL** | `(unique, 0x100002f1, 4)` | `(ram, 0x4505e0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 330 | `0x4658b6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4658b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4658b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4658b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x4658bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0x4658bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x4658bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x4658c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x4658c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x4658cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x4658d5` | **CBRANCH** | `` | `(ram, 0x465905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x4658dd` | **CALL** | `(unique, 0x100002f5, 10)` | `(ram, 0x450320, 8), (unique, 0x17200, 4)` | Direct function call |
| 350 | `0x4658dd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4658dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4658dd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4658dd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4658e2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 363 | `0x4658ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x4658f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x463a60, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 365 | `0x4658f5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4658f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0xa900, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4658f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x4658fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x4658fc` | **CBRANCH** | `` | `(ram, 0x465905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x4658fe` | **COPY** | `(unique, 0x100001bb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x465903` | **BRANCH** | `` | `(ram, 0x465907, 1)` | Unconditional jump to target address |
| | | | | | |
| 380 | `0x465905` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 381 | `0x465905` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x465905` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x465905` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x465907` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (const, 0x15, 4)` | Integer addition |
| 393 | `0x465907` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x465907` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 395 | `0x465907` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x465907` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x465907` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x465907` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x465907` | **MULTIEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001bb, 1), (unique, 0x100001b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x465907` | **CAST** | `(unique, 0x100002ff, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 409 | `0x465907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x46590b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x465910` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000307, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 412 | `0x465910` | **CBRANCH** | `` | `(ram, 0x465850, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 413 | `0x465910` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x465918` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 415 | `0x465918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x465918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x46591b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x46591d` | **CBRANCH** | `` | `(ram, 0x465924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x46591f` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 420 | `0x46591f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x465922` | **BRANCH** | `` | `(ram, 0x465927, 1)` | Unconditional jump to target address |
| | | | | | |
| 422 | `0x465924` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 423 | `0x465924` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x465927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 425 | `0x465927` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x465929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x46592c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 428 | `0x46592c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x46592c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x46592e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x46592e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x465931` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 433 | `0x465931` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x465931` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x465931` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x465934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x465934` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x465937` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 439 | `0x465937` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x465937` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x46593a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 442 | `0x46593a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x46593a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x46593a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x46593d` | **BRANCH** | `` | `(ram, 0x465949, 1)` | Unconditional jump to target address |
| | | | | | |
| 446 | `0x465944` | **CALL** | `` | `(ram, 0x463970, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 447 | `0x465944` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x465944` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x465944` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x465949` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x465949` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x465949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x46594d` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 470 | `0x46594e` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x465951` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 472 | `0x465958` | **CBRANCH** | `` | `(ram, 0x4656a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x465965` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 474 | `0x465965` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 475 | `0x465965` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |