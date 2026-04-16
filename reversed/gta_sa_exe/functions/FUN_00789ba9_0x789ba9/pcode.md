# P-code Listing: `FUN_00789ba9`

> **Function:** `FUN_00789ba9` | **Entry:** `0x789ba9` | **Total ops:** 426

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784b99` | `0x784b99` | — | [method.md](../FUN_00784b99_0x784b99/method.md) | No |
| `FUN_00784bb5` | `0x784bb5` | — | [method.md](../FUN_00784bb5_0x784bb5/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007b4d5c` | `0x7b4d5c` | — | [method.md](../FUN_007b4d5c_0x7b4d5c/method.md) | No |
| `FUN_007b4da6` | `0x7b4da6` | — | [method.md](../FUN_007b4da6_0x7b4da6/method.md) | No |
| `FUN_007856cd` | `0x7856cd` | — | [method.md](../FUN_007856cd_0x7856cd/method.md) | No |
| `FUN_0078572c` | `0x78572c` | — | [method.md](../FUN_0078572c_0x78572c/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_0078543d` | `0x78543d` | — | [method.md](../FUN_0078543d_0x78543d/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00785a61` | `0x785a61` | — | [method.md](../FUN_00785a61_0x785a61/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x789bb0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x789bb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x789bb6` | **CBRANCH** | `` | `(ram, 0x789bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x789bb8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x789bbd` | **BRANCH** | `` | `(ram, 0x789e4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x789bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x789bc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x789bc5` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 8 | `0x789bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x789bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x789bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x789bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x789bcb` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 13 | `0x789bcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x789bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x789bce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 16 | `0x789bce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x789bd1` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x789bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x789bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x789bd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x789bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x789bd7` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 23 | `0x789bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x789bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x789bda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x789bda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x789bdd` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 28 | `0x789bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x789bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x789be0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x789be0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x789be3` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 33 | `0x789be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x789be3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x789be6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x789be6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x789be9` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x789be9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x789be9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x789bec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x789bec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x789bef` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 43 | `0x789bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x789bef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x789bf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x789bf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x789bf5` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 48 | `0x789bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x789bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x789bf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x789bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x789bfb` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 53 | `0x789bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x789bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x789bfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x789bfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x789c01` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 58 | `0x789c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x789c01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x789c04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x789c04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x789c07` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 63 | `0x789c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x789c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x789c0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x789c0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x789c0d` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 68 | `0x789c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x789c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x789c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x789c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x789c13` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 73 | `0x789c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x789c13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x789c16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x789c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x789c19` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x789c19` | **CBRANCH** | `` | `(ram, 0x789c32, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x789c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x789c1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x789c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x789c1e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x789c1e` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 84 | `0x789c1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x789c1e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x789c21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x789c23` | **CBRANCH** | `` | `(ram, 0x789c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x789c27` | **CALL** | `` | `(ram, 0x784b99, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 89 | `0x789c2c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x789c2d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x789c2d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000297, 4)` | Unsigned integer less-than (<) |
| 92 | `0x789c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x789c2d` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x789c30` | **CBRANCH** | `` | `(ram, 0x789c1b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x789c32` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x789c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x789c34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x789c37` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x789c37` | **CBRANCH** | `` | `(ram, 0x789c50, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x789c39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x789c39` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x789c39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x789c3c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 104 | `0x789c3c` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 105 | `0x789c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 106 | `0x789c3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x789c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x789c41` | **CBRANCH** | `` | `(ram, 0x789c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x789c45` | **CALL** | `` | `(ram, 0x784bb5, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 110 | `0x789c4a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x789c4b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x789c4b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x1000029f, 4)` | Unsigned integer less-than (<) |
| 113 | `0x789c4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x789c4b` | **CAST** | `(unique, 0x1000029f, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x789c4e` | **CBRANCH** | `` | `(ram, 0x789c39, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x789c50` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x789c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x789c52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x789c55` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x789c55` | **CBRANCH** | `` | `(ram, 0x789c6e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x789c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x789c57` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x789c57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x789c5a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 125 | `0x789c5a` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 126 | `0x789c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 127 | `0x789c5a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x789c5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x789c5f` | **CBRANCH** | `` | `(ram, 0x789c68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x789c63` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 131 | `0x789c68` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x789c69` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x789c69` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x100002a7, 4)` | Unsigned integer less-than (<) |
| 134 | `0x789c69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x789c69` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x789c6c` | **CBRANCH** | `` | `(ram, 0x789c57, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x789c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x789c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x789c73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x789c73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x789c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x789c76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x789c79` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x789c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x789c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x789c7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x789c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x789c7f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002af, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 149 | `0x789c7f` | **CBRANCH** | `` | `(ram, 0x789ca8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x789c7f` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x789c81` | **LOAD** | `(unique, 0x100002b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x789c81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x789c81` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x789c84` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 155 | `0x789c84` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 156 | `0x789ca8` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 157 | `0x789ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x789ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x789cab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x789cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x789cae` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002bb, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 162 | `0x789cae` | **CBRANCH** | `` | `(ram, 0x789cd7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x789cae` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x789cb0` | **LOAD** | `(unique, 0x100002bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x789cb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x789cb0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x789cb3` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 168 | `0x789cb3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 169 | `0x789cd7` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 170 | `0x789cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x789cd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x789cda` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x789cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x789cdd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002c7, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 175 | `0x789cdd` | **CBRANCH** | `` | `(ram, 0x789d06, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x789cdd` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x789cdf` | **LOAD** | `(unique, 0x100002cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x789cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x789cdf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x789ce2` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 181 | `0x789ce2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 182 | `0x789d06` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x789d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x789d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x789d09` | **LOAD** | `(unique, 0x100002d3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x789d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x789d09` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x789d0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 189 | `0x789d0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x789d0f` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x789d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x789d0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x789d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x789d12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x789d1a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x789d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 197 | `0x789d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x789d20` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 199 | `0x789d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x789d20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x789d23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 202 | `0x789d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x789d26` | **COPY** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x789d28` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x789d28` | **CBRANCH** | `` | `(ram, 0x789d2a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x789d28` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 207 | `0x789d28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x789d28` | **BRANCH** | `` | `(ram, 0x789d28, 1)` | Unconditional jump to target address |
| 209 | `0x789d28` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x789d28` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x789d28` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x789d28` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x789d2c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x789d2c` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x789d2f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x789d2f` | **CBRANCH** | `` | `(ram, 0x789d31, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x789d2f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 218 | `0x789d2f` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002df, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x789d2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e7, 4), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x789d2f` | **BRANCH** | `` | `(ram, 0x789d2f, 1)` | Unconditional jump to target address |
| 221 | `0x789d2f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x789d2f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x789d2f` | **COPY** | `(unique, 0x1000024f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 224 | `0x789d2f` | **CAST** | `(unique, 0x100002df, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 225 | `0x789d2f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| 226 | `0x789d2f` | **CAST** | `(unique, 0x100002e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x789d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x789d31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x789d34` | **LOAD** | `(unique, 0x100002eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x789d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x789d34` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x789d3c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 233 | `0x789d3f` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x789d41` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x789d41` | **CBRANCH** | `` | `(ram, 0x789d43, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x789d41` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 237 | `0x789d41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x789d41` | **BRANCH** | `` | `(ram, 0x789d41, 1)` | Unconditional jump to target address |
| 239 | `0x789d41` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x789d41` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000247, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x789d41` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x789d41` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x789d45` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x789d45` | **COPY** | `(unique, 0x1000023b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x789d48` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x789d48` | **CBRANCH** | `` | `(ram, 0x789d4a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 247 | `0x789d48` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 248 | `0x789d48` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ef, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x789d48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f7, 4), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x789d48` | **BRANCH** | `` | `(ram, 0x789d48, 1)` | Unconditional jump to target address |
| 251 | `0x789d48` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x789d48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x789d48` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 254 | `0x789d48` | **CAST** | `(unique, 0x100002ef, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 255 | `0x789d48` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| 256 | `0x789d48` | **CAST** | `(unique, 0x100002f7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x789d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x789d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x789d4d` | **LOAD** | `(unique, 0x100002fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x789d4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x789d4d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x789d55` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x789d58` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x789d5a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x789d5a` | **CBRANCH** | `` | `(ram, 0x789d5c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x789d5a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 267 | `0x789d5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 268 | `0x789d5a` | **BRANCH** | `` | `(ram, 0x789d5a, 1)` | Unconditional jump to target address |
| 269 | `0x789d5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x789d5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x789d5a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x789d5a` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x789d5e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x789d5e` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x789d61` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x789d61` | **CBRANCH** | `` | `(ram, 0x789d63, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 277 | `0x789d61` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 278 | `0x789d61` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (const, 0x1, 4)` | Integer addition |
| 279 | `0x789d61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000307, 4), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x789d61` | **BRANCH** | `` | `(ram, 0x789d61, 1)` | Unconditional jump to target address |
| 281 | `0x789d61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x789d61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x789d61` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 284 | `0x789d61` | **CAST** | `(unique, 0x100002ff, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 285 | `0x789d61` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| 286 | `0x789d61` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x789d63` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x789d65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x789d65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x789d68` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x789d68` | **CBRANCH** | `` | `(ram, 0x789dae, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x789d6a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x789d6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x34, 4)` | Direct function call |
| | | | | | |
| 294 | `0x789d71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x789d74` | **CBRANCH** | `` | `(ram, 0x789d7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x789d78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d5c, 8)` | Direct function call |
| | | | | | |
| 297 | `0x789d7d` | **BRANCH** | `` | `(ram, 0x789d81, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x789d7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x789d81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 300 | `0x789d81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x789d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x789d83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x789d86` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 304 | `0x789d86` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 305 | `0x789d86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 306 | `0x789d86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x789d89` | **CBRANCH** | `` | `(ram, 0x789e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x789d8f` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 309 | `0x789d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x789d8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x789d92` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 312 | `0x789d92` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 313 | `0x789d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 314 | `0x789d92` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x789d9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4da6, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 316 | `0x789da0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 317 | `0x789da2` | **CBRANCH** | `` | `(ram, 0x789e4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x789da8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 319 | `0x789da9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x789da9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000317, 4)` | Unsigned integer less-than (<) |
| 321 | `0x789da9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x789da9` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x789dac` | **CBRANCH** | `` | `(ram, 0x789d6a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x789dae` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x789db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x789db0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x789db3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x789db3` | **CBRANCH** | `` | `(ram, 0x789df1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x789db5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x789db7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x60, 4)` | Direct function call |
| | | | | | |
| 331 | `0x789dbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x789dbf` | **CBRANCH** | `` | `(ram, 0x789dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x789dc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7856cd, 8)` | Direct function call |
| | | | | | |
| 334 | `0x789dc8` | **BRANCH** | `` | `(ram, 0x789dcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x789dca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x789dcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 337 | `0x789dcc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x789dce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x789dce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x789dd1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 341 | `0x789dd1` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 342 | `0x789dd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 343 | `0x789dd1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x789dd4` | **CBRANCH** | `` | `(ram, 0x789e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x789dd6` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x789dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x789dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x789dd9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 349 | `0x789dd9` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 350 | `0x789dd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 351 | `0x789dd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x789de2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78572c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 353 | `0x789de7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 354 | `0x789de9` | **CBRANCH** | `` | `(ram, 0x789e4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x789deb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 356 | `0x789dec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x789dec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000327, 4)` | Unsigned integer less-than (<) |
| 358 | `0x789dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x789dec` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x789def` | **CBRANCH** | `` | `(ram, 0x789db5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x789df1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x789df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x789df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x789df6` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x789df6` | **CBRANCH** | `` | `(ram, 0x789e34, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x789df8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x789dfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| | | | | | |
| 368 | `0x789dff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x789e02` | **CBRANCH** | `` | `(ram, 0x789e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x789e06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| | | | | | |
| 371 | `0x789e0b` | **BRANCH** | `` | `(ram, 0x789e0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x789e0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x789e0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 374 | `0x789e0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x789e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x789e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x789e14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 378 | `0x789e14` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 379 | `0x789e14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 380 | `0x789e14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x789e17` | **CBRANCH** | `` | `(ram, 0x789e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x789e19` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 383 | `0x789e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x789e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x789e1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 386 | `0x789e1c` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 387 | `0x789e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 388 | `0x789e1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x789e25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78543d, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 390 | `0x789e2a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 391 | `0x789e2c` | **CBRANCH** | `` | `(ram, 0x789e4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x789e2e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 393 | `0x789e2f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x789e2f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000337, 4)` | Unsigned integer less-than (<) |
| 395 | `0x789e2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 396 | `0x789e2f` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x789e32` | **CBRANCH** | `` | `(ram, 0x789df8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x789e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 399 | `0x789e38` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 400 | `0x789e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x789e38` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 402 | `0x789e38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x789e3b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 404 | `0x789e3d` | **CBRANCH** | `` | `(ram, 0x789e4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x789e3f` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 406 | `0x789e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x789e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x789e44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785a61, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 409 | `0x789e49` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 410 | `0x789e4b` | **CBRANCH** | `` | `(ram, 0x789e4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x789e4d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x789e4f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x789e4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 414 | `0x789e4f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 415 | `0x789e4f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 416 | `0x789e4f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x789e4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 418 | `0x789e4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 420 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 421 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 422 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 423 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 424 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x789e52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |