# P-code Listing: `FUN_012a5b00`

> **Function:** `FUN_012a5b00` | **Entry:** `0x12a5b00` | **Total ops:** 462

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557622, 4)` | — | — | Yes |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7d100, 4)` | — | — | Yes |
| `?` | `(const, 0x48, 4)` | — | — | No |
| `FUN_012a5e08` | `0x12a5e08` | — | [method.md](../FUN_012a5e08_0x12a5e08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte * | byte | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined8 | undefined8 | — |
| undefined * | undefined | — |
| undefined4[11] | undefined4[11 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5b0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x12a5b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4)` | Load value from memory address |
| 2 | `0x12a5b0d` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x12a5b13` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x10000149, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x12a5b13` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 5 | `0x12a5b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000221, 4)` | Load value from memory address |
| 6 | `0x12a5b19` | **CAST** | `(unique, 0x10000221, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12a5b1b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12a5b1e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x1000014d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x12a5b1e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 10 | `0x12a5b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| 11 | `0x12a5b24` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x12a5b26` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x12a5b28` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12a5b2c` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x10000151, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x12a5b2c` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 16 | `0x12a5b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000229, 4)` | Load value from memory address |
| 17 | `0x12a5b32` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x12a5b3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000155, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x12a5b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022d, 4)` | Load value from memory address |
| 20 | `0x12a5b3a` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x12a5b3a` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x12a5b3d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12a5b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000159, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x12a5b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000231, 4)` | Load value from memory address |
| 25 | `0x12a5b40` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 26 | `0x12a5b40` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x12a5b43` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x12a5b46` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x12a5b49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x1000015d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x12a5b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000235, 4)` | Load value from memory address |
| 31 | `0x12a5b49` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x12a5b49` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x12a5b52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000161, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x12a5b52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000239, 4)` | Load value from memory address |
| 35 | `0x12a5b52` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 36 | `0x12a5b52` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x12a5b55` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x12a5b58` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x12a5b5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000165, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x12a5b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023d, 4)` | Load value from memory address |
| 41 | `0x12a5b5b` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 42 | `0x12a5b5b` | **CAST** | `(unique, 0x1000023d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x12a5b5e` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x12a5b61` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x12a5b67` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x12a5b6d` | **CBRANCH** | `` | `(ram, 0x12a5b7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x12a5b75` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8000ffff, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 48 | `0x12a5b75` | **CBRANCH** | `` | `(ram, 0x12a5b7c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x12a5b7c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x12a5b81` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x12a5b87` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x12a5b8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x12a5b8f` | **CBRANCH** | `` | `(ram, 0x12a5bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x12a5b91` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x12a5b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 56 | `0x12a5b93` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x12a5b95` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x12a5b9c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x12a5b9c` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| 60 | `0x12a5b9c` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x12a5ba1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x12a5ba1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x12a5ba1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000219, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x12a5ba2` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x12a5ba2` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 66 | `0x12a5ba2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x12a5ba3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000251, 4)` | Load value from memory address |
| 68 | `0x12a5ba3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x12a5ba3` | **CAST** | `(unique, 0x10000251, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x12a5ba6` | **CBRANCH** | `` | `(ram, 0x12a5ba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x12a5bab` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x12a5bab` | **COPY** | `(unique, 0x100001f9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x12a5bb0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x12a5bb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x12a5bb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x12a5bb1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x12a5bb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x12a5bb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x12a5bb5` | **CBRANCH** | `` | `(ram, 0x12a5bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x12a5bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x12a5bb9` | **CBRANCH** | `` | `(ram, 0x12a5bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x12a5bbb` | **COPY** | `(unique, 0x100001dd, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 83 | `0x12a5bbb` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x10000255, 4)` | Direct copy/assignment of a value |
| 84 | `0x12a5bbb` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x12a5bbe` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x12a5bbe` | **CBRANCH** | `` | `(ram, 0x12a5bc0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 87 | `0x12a5bbe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x12a5bbe` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x12a5bbe` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x12a5bbe` | **LOAD** | `(unique, 0x100001a5, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 91 | `0x12a5bbe` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x12a5bbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 93 | `0x12a5bbe` | **CBRANCH** | `` | `(ram, 0x12a5bbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x12a5bbe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x12a5bbe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x12a5bbe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x12a5bbe` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000144, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x12a5bbe` | **COPY** | `(unique, 0x10000144, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x12a5bbe` | **SUBPIECE** | `(unique, 0x15500, 1)` | `(unique, 0x100001a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x12a5bbe` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 101 | `0x12a5bbe` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 102 | `0x12a5bbe` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 103 | `0x12a5bbe` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 104 | `0x12a5bbe` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 105 | `0x12a5bbe` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x12a5bc0` | **CBRANCH** | `` | `(ram, 0x12a5c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x12a5bc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e5, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x12a5bc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020d, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x12a5bc0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x12a5bc6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 111 | `0x12a5bcc` | **BRANCH** | `` | `(ram, 0x12a5b81, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x12a5bce` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x12a5bd3` | **BRANCH** | `` | `(ram, 0x12a5dfd, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x12a5bee` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (unique, 0x10000169, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x12a5bee` | **INT_SUB** | `(unique, 0x10000169, 4)` | `(const, 0x80000000, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 116 | `0x12a5bf4` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x10000269, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x12a5bf4` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x12a5bfe` | **PTRADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x12a5bfe` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x12a5c02` | **BRANCH** | `` | `(ram, 0x12a5c4c, 1)` | Unconditional jump to target address |
| 121 | `0x12a5c02` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 122 | `0x12a5c02` | **COPY** | `(unique, 0x100001e9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x12a5c2a` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 124 | `0x12a5c36` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x12a5c3c` | **PTRADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x12a5c3c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x12a5c3e` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 128 | `0x12a5c3e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x12a5c3e` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x12a5c44` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 131 | `0x12a5c4a` | **PTRADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x12a5c4a` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x12a5c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 134 | `0x12a5c4c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x12a5c4c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c9, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x12a5c4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x12a5c4c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x12a5c4e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x12a5c4e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x12a5c4e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x12a5c4e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x12a5c4e` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x12a5c4e` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x12a5c4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x12a5c51` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 154 | `0x12a5c51` | **CBRANCH** | `` | `(ram, 0x12a5d7e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x12a5c57` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffc8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 156 | `0x12a5c5a` | **CBRANCH** | `` | `(ram, 0x12a5d7e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x12a5c60` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x12a5c68` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x12a5c6d` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x12a5c6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 161 | `0x12a5c6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 162 | `0x12a5c6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x12a5c6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x12a5c71` | **CBRANCH** | `` | `(ram, 0x12a5c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x12a5c73` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x12a5c74` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x12a5c75` | **BRANCH** | `` | `(ram, 0x12a5c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x12a5c77` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 169 | `0x12a5c7b` | **PTRSUB** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x12a5c7b` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 171 | `0x12a5c7b` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| 172 | `0x12a5c7b` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x12a5c81` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x12a5c81` | **CBRANCH** | `` | `(ram, 0x12a5c83, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x12a5c81` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x12a5c81` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x12a5c81` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x12a5c81` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 179 | `0x12a5c81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 180 | `0x12a5c81` | **BRANCH** | `` | `(ram, 0x12a5c81, 1)` | Unconditional jump to target address |
| 181 | `0x12a5c81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x12a5c81` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x12a5c81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x12a5c81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x12a5c81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12a5c81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x12a5c81` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 201 | `0x12a5c81` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x12a5c83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x12a5c83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x12a5c83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12a5c83` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x12a5c89` | **PTRSUB** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x12a5c90` | **CALLIND** | `(unique, 0x10000275, 4)` | `(ram, 0x1557622, 4), (register, 0x1c, 4), (register, 0x1c...` | Indirect (virtual/computed) function call |
| 214 | `0x12a5c90` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12a5c90` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12a5c90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12a5c90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12a5c90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x12a5c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x12a5c9b` | **CBRANCH** | `` | `(ram, 0x12a5ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x12a5ca6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (stack, 0xffffffffffffff9c, 4)` | Indirect (virtual/computed) function call |
| 228 | `0x12a5ca6` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12a5ca6` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x12a5ca6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x12a5cac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x12a5cb1` | **CBRANCH** | `` | `(ram, 0x12a5cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 240 | `0x12a5cb1` | **COPY** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x12a5cb3` | **CALLOTHER** | `(unique, 0x10000279, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 242 | `0x12a5cb3` | **CALLIND** | `(unique, 0x1000027d, 4)` | `(unique, 0x7d100, 4)` | Indirect (virtual/computed) function call |
| 243 | `0x12a5cb3` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12a5cb3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12a5cb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12a5cb3` | **CAST** | `(unique, 0x7d100, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| 254 | `0x12a5cb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x12a5cb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 256 | `0x12a5cb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 257 | `0x12a5cb8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x12a5cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x12a5cb8` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x12a5cb8` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x12a5cb8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000145, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x12a5cbb` | **CBRANCH** | `` | `(ram, 0x12a5cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x12a5cbd` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x12a5cbe` | **BRANCH** | `` | `(ram, 0x12a5cb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x12a5cc0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x12a5ccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x12a5ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000281, 4)` | Load value from memory address |
| 268 | `0x12a5ccc` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x12a5cd2` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x10000175, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x12a5cd2` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 271 | `0x12a5cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000285, 4)` | Load value from memory address |
| 272 | `0x12a5cd8` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x12a5cdd` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x10000179, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x12a5cdd` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 275 | `0x12a5ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000289, 4)` | Load value from memory address |
| 276 | `0x12a5ce3` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x12a5ce5` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 278 | `0x12a5ceb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x1000017d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x12a5ceb` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 280 | `0x12a5cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028d, 4)` | Load value from memory address |
| 281 | `0x12a5cf1` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x12a5cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000181, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x12a5cf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000291, 4)` | Load value from memory address |
| 284 | `0x12a5cf9` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 285 | `0x12a5cf9` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x12a5cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000185, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x12a5cff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000295, 4)` | Load value from memory address |
| 288 | `0x12a5cff` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 289 | `0x12a5cff` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x12a5d02` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x12a5d08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000189, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x12a5d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000299, 4)` | Load value from memory address |
| 293 | `0x12a5d08` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 294 | `0x12a5d08` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x12a5d0b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x12a5d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x1000018d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x12a5d11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4)` | Load value from memory address |
| 298 | `0x12a5d11` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 299 | `0x12a5d11` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x12a5d14` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x12a5d24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x12a5d24` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x12a5d26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 304 | `0x12a5d26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x12a5d26` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x12a5d26` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x12a5d29` | **CBRANCH** | `` | `(ram, 0x12a5d2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x12a5d2b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 309 | `0x12a5d2c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x12a5d2d` | **BRANCH** | `` | `(ram, 0x12a5d26, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x12a5d2f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 312 | `0x12a5d35` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 313 | `0x12a5d35` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x12a5d38` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x12a5d38` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001c5, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x12a5d38` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x100001bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x12a5d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4)` | Load value from memory address |
| 318 | `0x12a5d3e` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x12a5d40` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x12a5d44` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x12a5d44` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 322 | `0x12a5d44` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x12a5d47` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x12a5d47` | **CBRANCH** | `` | `(ram, 0x12a5d49, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 325 | `0x12a5d47` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 326 | `0x12a5d47` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x12a5d47` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x12a5d47` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 329 | `0x12a5d47` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 330 | `0x12a5d47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 331 | `0x12a5d47` | **CBRANCH** | `` | `(ram, 0x12a5d47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 332 | `0x12a5d47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001c1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x12a5d47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001cd, 4), (unique, 0x100001d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x12a5d47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x12a5d47` | **COPY** | `(unique, 0x100001d1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 336 | `0x12a5d47` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 337 | `0x12a5d47` | **COPY** | `(unique, 0x10000201, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x12a5d49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 339 | `0x12a5d49` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 340 | `0x12a5d49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x12a5d49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d5, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x12a5d4b` | **CBRANCH** | `` | `(ram, 0x12a5d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x12a5d4d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x12a5d54` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 345 | `0x12a5d54` | **INT_NOTEQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x12a5d54` | **CBRANCH** | `` | `(ram, 0x12a5d38, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| 347 | `0x12a5d54` | **COPY** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x12a5d56` | **CALLOTHER** | `(unique, 0x100002a5, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 349 | `0x12a5d56` | **CALLIND** | `` | `(unique, 0x7d100, 4)` | Indirect (virtual/computed) function call |
| 350 | `0x12a5d56` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12a5d56` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12a5d56` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0xc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x12a5d56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x12a5d56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x12a5d56` | **CAST** | `(unique, 0x7d100, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x12a5d58` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x12a5d58` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x12a5d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x12a5d5c` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffe7...` | Integer subtraction |
| | | | | | |
| 374 | `0x12a5d5e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 375 | `0x12a5d67` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x12a5d69` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002a9, 4)` | Load value from memory address |
| 377 | `0x12a5d69` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 378 | `0x12a5d69` | **CAST** | `(unique, 0x100002a9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x12a5d6c` | **INT_MULT** | `(unique, 0x100002ad, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x12a5d6c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x12a5d75` | **PTRADD** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100002b1, 4), ...` | Pointer arithmetic with element-size scaling |
| 382 | `0x12a5d75` | **CAST** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 383 | `0x12a5d75` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x12a5d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x12a5d79` | **BRANCH** | `` | `(ram, 0x12a5c4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x12a5d7e` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x12a5d86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 388 | `0x12a5d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4)` | Load value from memory address |
| 389 | `0x12a5d86` | **CAST** | `(unique, 0x100002b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x12a5d89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000191, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x12a5d89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bd, 4)` | Load value from memory address |
| 392 | `0x12a5d89` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 393 | `0x12a5d89` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x12a5d8c` | **PTRADD** | `(unique, 0x100002c1, 4)` | `(stack, 0x4, 4), (unique, 0x10000195, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x12a5d8c` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0xf8, 4)` | Integer addition |
| 396 | `0x12a5d8c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x12a5d92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x12a5d97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x12a5d97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x12a5d97` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x12a5d97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x12a5d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x12a5d9a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 404 | `0x12a5d9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x12a5d9d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x12a5d9f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 407 | `0x12a5da1` | **CBRANCH** | `` | `(ram, 0x12a5dac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x12a5da3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x12a5da9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 410 | `0x12a5daa` | **BRANCH** | `` | `(ram, 0x12a5d97, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x12a5dac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x12a5db1` | **CBRANCH** | `` | `(ram, 0x12a5de2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x12a5dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 414 | `0x12a5dba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6c65722e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x12a5dbc` | **CBRANCH** | `` | `(ram, 0x12a5dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x12a5dc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 417 | `0x12a5dc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7273722e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x12a5dc7` | **CBRANCH** | `` | `(ram, 0x12a5dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x12a5dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 420 | `0x12a5dd0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x7865742e, 4)` | Unsigned integer less-than (<) |
| 421 | `0x12a5dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7865742e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x12a5dd2` | **CBRANCH** | `` | `(ram, 0x12a5de2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x12a5dd9` | **CALLOTHER** | `(unique, 0x96f00, 8)` | `(const, 0x48, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 424 | `0x12a5dd9` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100001ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 425 | `0x12a5dd9` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x12a5dd9` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x12a5dd9` | **INT_RIGHT** | `(unique, 0x100001ad, 8)` | `(unique, 0x100002c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x12a5dd9` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x96f00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x12a5ddb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x12a5ddd` | **BRANCH** | `` | `(ram, 0x12a5dfd, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x12a5de2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0x12a5de4` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x45, 1)` | Bitwise exclusive OR |
| | | | | | |
| 433 | `0x12a5de7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x89, 1)` | Unsigned integer less-than (<) |
| 434 | `0x12a5de7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x89, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x12a5dea` | **CBRANCH** | `` | `(ram, 0x12a5dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x12a5dec` | **CALL** | `` | `(ram, 0x12a5e08, 8)` | Direct function call |
| 437 | `0x12a5dec` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x12a5dec` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x12a5dec` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x12a5dec` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x12a5dec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x12a5dec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x12a5dec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x12a5dec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x12a5dec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x12a5dec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x12a5dec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x12a5df1` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 449 | `0x12a5df1` | **CBRANCH** | `` | `(ram, 0x12a5dfd, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x12a5df3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 451 | `0x12a5df5` | **CBRANCH** | `` | `(ram, 0x12a5dd9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x12a5df7` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x12a5dfb` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 454 | `0x12a5dfb` | **CBRANCH** | `` | `(ram, 0x12a5dd9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x12a5dfd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x12a5dfd` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x12a5dfd` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x12a5e05` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 459 | `0x12a5e05` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0xc, 4)` | Concatenate two values into a larger one |
| 460 | `0x12a5e05` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 461 | `0x12a5e05` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **CALL** | Direct function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |