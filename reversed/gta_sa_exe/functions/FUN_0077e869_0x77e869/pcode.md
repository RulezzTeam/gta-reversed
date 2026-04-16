# P-code Listing: `FUN_0077e869`

> **Function:** `FUN_0077e869` | **Entry:** `0x77e869` | **Total ops:** 227

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_0077e869` | `0x77e869` | — | [method.md](../FUN_0077e869_0x77e869/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e869` | **COPY** | `(unique, 0x10000209, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x77e873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x77e878` | **CBRANCH** | `` | `(ram, 0x77e8c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x77e87d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x77e87f` | **CBRANCH** | `` | `(ram, 0x77ea4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77e885` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x77e88a` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x77e88a` | **CBRANCH** | `` | `(ram, 0x77ea4d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x77e894` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x77e894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x77e894` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x77e894` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x77e8a0` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 13 | `0x77e8a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x77e8a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x77e8a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 16 | `0x77e8a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x77e8a8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x77e8af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 19 | `0x77e8b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x77e8b6` | **CBRANCH** | `` | `(ram, 0x77e8bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x77e8b8` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x77e8b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 23 | `0x77e8b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x77e8bc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x77e8bd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 26 | `0x77e8c0` | **CBRANCH** | `` | `(ram, 0x77e892, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x77e8c7` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x77e8c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x77e8c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x77e8ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x77e8cd` | **CBRANCH** | `` | `(ram, 0x77e9b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x77e8d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x77e8d8` | **CBRANCH** | `` | `(ram, 0x77ea4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x77e8de` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x77e8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x77e8de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x77e8e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x77e8e4` | **CBRANCH** | `` | `(ram, 0x77e92d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x77e8e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x77e8e8` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 41 | `0x77e8e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x77e8e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 43 | `0x77e8e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x77e8ec` | **CBRANCH** | `` | `(ram, 0x77e90b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x77e8f1` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x77e8f1` | **CBRANCH** | `` | `(ram, 0x77ea4d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x77e8f7` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 48 | `0x77e8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x77e8f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x77e8f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x77e8fa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x77e8fa` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 53 | `0x77e8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x77e8fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x77e8fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x77e8fd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x77e900` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x77e901` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 59 | `0x77e904` | **CBRANCH** | `` | `(ram, 0x77e8f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x77e90e` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x77e90e` | **CBRANCH** | `` | `(ram, 0x77ea4d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x77e914` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x77e914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x77e914` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x77e914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x77e917` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 67 | `0x77e917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x77e917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x77e91a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 70 | `0x77e91c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x77e91c` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x77e91c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x77e91c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x77e91f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x77e91f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x77e922` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x77e923` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 78 | `0x77e926` | **CBRANCH** | `` | `(ram, 0x77e914, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x77e92d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x77e92f` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x77e931` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x77e934` | **CBRANCH** | `` | `(ram, 0x77e968, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x77e936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x77e937` | **CBRANCH** | `` | `(ram, 0x77e961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x77e939` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x77e93a` | **CBRANCH** | `` | `(ram, 0x77e946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x77e93c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x77e93d` | **CBRANCH** | `` | `(ram, 0x77e97c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x77e941` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x77e941` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x77e941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x77e944` | **BRANCH** | `` | `(ram, 0x77e97c, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x77e946` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x77e946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x77e946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x77e94b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 97 | `0x77e94d` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x77e94d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x77e94d` | **INT2FLOAT** | `(unique, 0x100000f4, 8)` | `(unique, 0xa300, 4)` | P-code operation |
| 100 | `0x77e94d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x77e950` | **CBRANCH** | `` | `(ram, 0x77e958, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x77e952` | **FLOAT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000f4, 8), (const, 0x41f0000000000000, 8)` | Floating-point addition |
| | | | | | |
| 103 | `0x77e958` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 104 | `0x77e958` | **MULTIEQUAL** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000e4, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x77e95f` | **BRANCH** | `` | `(ram, 0x77e97c, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x77e963` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x77e963` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x77e963` | **INT2FLOAT** | `(unique, 0x100000dc, 8)` | `(unique, 0xa300, 4)` | P-code operation |
| 109 | `0x77e963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x77e966` | **BRANCH** | `` | `(ram, 0x77e958, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x77e968` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x77e968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x77e968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x77e968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x77e96d` | **CBRANCH** | `` | `(ram, 0x77e973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x77e96f` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x77e971` | **BRANCH** | `` | `(ram, 0x77e975, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x77e973` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x77e975` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x2000017, 4)` | Direct copy/assignment of a value |
| 120 | `0x77e975` | **MULTIEQUAL** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000cc, 8), (unique, 0x100000b4, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x77e97c` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x77e97c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x77e97c` | **MULTIEQUAL** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000104, 8), (unique, 0xaa00, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x77e97c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x77e97c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x77e986` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 127 | `0x77e986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x77e986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x77e989` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 130 | `0x77e98e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000209, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 131 | `0x77e994` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 132 | `0x77e999` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x77e99b` | **CBRANCH** | `` | `(ram, 0x77ea4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x77e9a4` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 135 | `0x77e9a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x77e9a4` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x10000279, 4)` | Bitwise OR |
| 137 | `0x77e9a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 138 | `0x77e9a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| 139 | `0x77e9a4` | **CAST** | `(unique, 0x10000279, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x77e9a7` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 141 | `0x77e9a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 142 | `0x77e9a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x77e9ab` | **BRANCH** | `` | `(ram, 0x77ea4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x77e9b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x77e9b3` | **CBRANCH** | `` | `(ram, 0x77e9c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x77e9bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 147 | `0x77e9c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x77e9c5` | **CBRANCH** | `` | `(ram, 0x77e9e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x77e9cf` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 150 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100001fb, 4)` | Direct copy/assignment of a value |
| 152 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 153 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x77e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 168 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 172 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x77e9e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 176 | `0x77e9e5` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x77e9e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x77e9e5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x77e9e5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x77e9e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x77e9e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x77e9ea` | **CBRANCH** | `` | `(ram, 0x77e9c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x77e9ec` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x77e9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x77e9ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 186 | `0x77e9ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x77e9f0` | **CBRANCH** | `` | `(ram, 0x77ea17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x77e9f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x77e9f5` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 190 | `0x77e9f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x77e9f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 192 | `0x77e9f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x77e9f9` | **CBRANCH** | `` | `(ram, 0x77e9fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x77e9fb` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 195 | `0x77e9fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x77e9fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x77e9fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x77ea05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77e869, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 199 | `0x77ea17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x77ea19` | **CBRANCH** | `` | `(ram, 0x77e9c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x77ea1b` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x77ea1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x77ea1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 204 | `0x77ea1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x77ea1f` | **CBRANCH** | `` | `(ram, 0x77e9c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x77ea24` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 207 | `0x77ea24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x77ea24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x77ea27` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 210 | `0x77ea27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x77ea27` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 212 | `0x77ea27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x77ea2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 214 | `0x77ea33` | **INT_SLESS** | `(unique, 0x100001fa, 1)` | `(unique, 0x100001fb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 215 | `0x77ea35` | **CBRANCH** | `` | `(ram, 0x77e9dc, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 216 | `0x77ea35` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x77ea35` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x77ea37` | **INT_NOTEQUAL** | `(unique, 0x100001f0, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x77ea3b` | **CBRANCH** | `` | `(ram, 0x77ea46, 1), (unique, 0x100001f0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x77ea40` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x100001f6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x77ea46` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 222 | `0x77ea46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x77ea46` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x77ea46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x77ea49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x77ea4b` | **CBRANCH** | `` | `(ram, 0x77e9e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |