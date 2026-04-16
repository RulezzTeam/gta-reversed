_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a9680`

> **Function:** `FUN_006a9680` | **Entry:** `0x6a9680` | **Total ops:** 1177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056d280` | `0x56d280` | — | [method.md](../FUN_0056d280_0x56d280/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `thunk_FUN_015658a0` | `0x45afb0` | — | [method.md](../thunk_FUN_015658a0_0x45afb0/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_004ab270` | `0x4ab270` | — | [method.md](../FUN_004ab270_0x4ab270/method.md) | No |
| `FUN_004ab2d0` | `0x4ab2d0` | — | [method.md](../FUN_004ab2d0_0x4ab2d0/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int * | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9680` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x6a9680` | **COPY** | `(unique, 0x10000646, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2 | `0x6a9680` | **COPY** | `(unique, 0x1000064a, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6a9682` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84806b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6a968d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6a968d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a968d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a968d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a968d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a968d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6a969b` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 11 | `0x6a969b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6a969b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 13 | `0x6a969b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6a969b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6a96a3` | **CBRANCH** | `` | `(ram, 0x6a9c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6a96a3` | **COPY** | `(unique, 0x1000064e, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6a96a9` | **COPY** | `(ram, 0x8e4b9d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6a96b0` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x6a96b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6a96b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6a96b3` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x6a96b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6a96b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6a96b9` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x6a96b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6a96b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6a96bc` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6a96c1` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6a96c3` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000c9, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x6a96c9` | **FLOAT_SQRT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000a9, 4)` | Floating-point square root |
| | | | | | |
| 31 | `0x6a96d6` | **CBRANCH** | `` | `(ram, 0x6a99c9, 1), (unique, 0x10000555, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6a96d6` | **FLOAT_LESS** | `(unique, 0x10000555, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100000bd, 4)` | Floating-point less-than |
| 33 | `0x6a96d6` | **COPY** | `(unique, 0x1000065a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6a96dc` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x6a96dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6a96e4` | **CBRANCH** | `` | `(ram, 0x6a9858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6a96ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6a96ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x6a96f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x6a96f8` | **CBRANCH** | `` | `(ram, 0x6a99c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6a96f8` | **COPY** | `(unique, 0x1000065e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6a9700` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x6a9706` | **BRANCH** | `` | `(ram, 0x6a9710, 1)` | Unconditional jump to target address |
| 44 | `0x6a9706` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6a9710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6a9710` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6a9710` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6a9710` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000652, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6a9710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6a9710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6a9710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6a9710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6a9710` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000646, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6a9713` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 66 | `0x6a9713` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 67 | `0x6a9713` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 68 | `0x6a9713` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6a9717` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 70 | `0x6a9718` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 71 | `0x6a971e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 72 | `0x6a9720` | **CBRANCH** | `` | `(ram, 0x6a9847, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6a9726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000646, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x6a9728` | **INT_ADD** | `(unique, 0x1000069e, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 75 | `0x6a9728` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x6a9728` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000069e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6a972a` | **CBRANCH** | `` | `(ram, 0x6a9847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6a9732` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 79 | `0x6a9732` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a9732` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a9732` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6a9732` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6a9732` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6a9732` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a9732` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a9732` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a9732` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6a9732` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6a9732` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a9732` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a9732` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a9732` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6a9732` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a9732` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x6a9737` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x6a9739` | **CBRANCH** | `` | `(ram, 0x6a9847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6a9743` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x6a9743` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6a9743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6a9746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6a9748` | **CBRANCH** | `` | `(ram, 0x6a974f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6a974a` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 103 | `0x6a974a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6a974d` | **BRANCH** | `` | `(ram, 0x6a9752, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x6a974f` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x6a974f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6a9752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6a9752` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6a9752` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x6a9755` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x6a9757` | **CBRANCH** | `` | `(ram, 0x6a975e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6a9759` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 113 | `0x6a9759` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6a975c` | **BRANCH** | `` | `(ram, 0x6a9761, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x6a975e` | **PTRADD** | `(unique, 0x100006ae, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6a975e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6a9761` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6a9761` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6a9761` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6a9764` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6a9764` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 122 | `0x6a9764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6a976b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6a976b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6a976e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6a976e` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 127 | `0x6a976e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6a9775` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x6a9777` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 130 | `0x6a9777` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x6a9781` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6a9781` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x10000119, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 133 | `0x6a9781` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6a9788` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x6a9788` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 136 | `0x6a9788` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x6a978b` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000131, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x6a9791` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6a9791` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000125, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 140 | `0x6a9791` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6a9794` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000139, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x6a97a1` | **CBRANCH** | `` | `(ram, 0x6a9845, 1), (unique, 0x1000063e, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6a97a1` | **FLOAT_LESS** | `(unique, 0x1000063e, 1)` | `(const, 0x40800000, 4), (unique, 0x10000145, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x6a97a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000145, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 145 | `0x6a97b2` | **CBRANCH** | `` | `(ram, 0x6a9847, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6a97bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x6a97bc` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000119, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x6a97bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6a97c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6a97c3` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 151 | `0x6a97c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6a97c6` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x100001b5, 4), (unique, 0x1000017d, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x6a97cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 154 | `0x6a97cc` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x10000125, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x6a97cf` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000185, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x6a97d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x6a97dc` | **CBRANCH** | `` | `(ram, 0x6a97e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6a97de` | **FLOAT_NEG** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000191, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 159 | `0x6a97e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000199, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 160 | `0x6a97e0` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(unique, 0x10000191, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x6a97eb` | **CBRANCH** | `` | `(ram, 0x6a9847, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6a97f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6a97f1` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000119, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x6a97f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x6a97f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6a97f8` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 167 | `0x6a97f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6a97fb` | **FLOAT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x10000201, 4), (unique, 0x100001c9, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x6a9801` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6a9801` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000125, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 171 | `0x6a9801` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x6a9804` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001d1, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x6a9806` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 174 | `0x6a9811` | **CBRANCH** | `` | `(ram, 0x6a9815, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x6a9813` | **FLOAT_NEG** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001dd, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 176 | `0x6a9815` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e5, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 177 | `0x6a9815` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x6a9820` | **CBRANCH** | `` | `(ram, 0x6a9847, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6a9822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x6a9826` | **INT_ADD** | `(unique, 0x100006b6, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 181 | `0x6a9826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x6a9826` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 183 | `0x6a9826` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6a9826` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6a9826` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6a9826` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6a9826` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6a9826` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a9826` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a9826` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6a9826` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6a9826` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6a9826` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6a9826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6a9826` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000125, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a9826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6a9826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6a9826` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a9826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6a9837` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(register, 0x4, 4), (const, 0x980, 4)` | Integer addition |
| 201 | `0x6a9837` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 202 | `0x6a9837` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6a9837` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6a9837` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6a9837` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6a9837` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6a9837` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6a9837` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6a9837` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6a9837` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6a9837` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6a9837` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6a9837` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6a9837` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6a983e` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x73, 4), (const, 0x0, 4)` | Direct function call |
| 216 | `0x6a983e` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6a983e` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6a983e` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6a983e` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6a983e` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6a983e` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6a983e` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6a983e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6a983e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6a983e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6a983e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6a983e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6a983e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6a983e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6a983e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6a983e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x6a9843` | **BRANCH** | `` | `(ram, 0x6a9847, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x6a9847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6a9847` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6a9847` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6a9847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6a9847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6a9847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x6a9849` | **CBRANCH** | `` | `(ram, 0x6a9708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6a985d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6a985d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x6a9860` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x6a9866` | **CBRANCH** | `` | `(ram, 0x6a99c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6a9866` | **COPY** | `(unique, 0x10000662, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x6a986e` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 257 | `0x6a9874` | **BRANCH** | `` | `(ram, 0x6a9880, 1)` | Unconditional jump to target address |
| 258 | `0x6a9874` | **COPY** | `(unique, 0x10000656, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6a9880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x6a9880` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6a9880` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6a9880` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000656, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6a9880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6a9880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6a9880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6a9880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6a9880` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x6a9883` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 280 | `0x6a9883` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 281 | `0x6a9883` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 282 | `0x6a9883` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6a9887` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 284 | `0x6a9888` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 285 | `0x6a988e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 286 | `0x6a9890` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6a9896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064a, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x6a9898` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 289 | `0x6a9898` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x6a989a` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6a98a0` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 292 | `0x6a98a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x6a98a0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 294 | `0x6a98a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x6a98a4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6f4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 296 | `0x6a98ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x6a98ad` | **CBRANCH** | `` | `(ram, 0x6a98be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x6a98af` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6f8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 299 | `0x6a98b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x6a98b8` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x6a98be` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 302 | `0x6a98be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6a98be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x6a98c1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 305 | `0x6a98c1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 306 | `0x6a98c3` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x6a98c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000239, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x6a98c9` | **INT_AND** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x6a98cc` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6a98d2` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x6a98d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x6a98d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6a98d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x6a98d7` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 315 | `0x6a98d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6a98da` | **CBRANCH** | `` | `(ram, 0x6a98df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x6a98dc` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 318 | `0x6a98dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x6a98df` | **INT_ADD** | `(unique, 0x1000068e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 320 | `0x6a98df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x6a98df` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6a98df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x6a98e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x6a98e4` | **CBRANCH** | `` | `(ram, 0x6a98eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x6a98e6` | **INT_ADD** | `(unique, 0x10000696, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 326 | `0x6a98e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x6a98e9` | **BRANCH** | `` | `(ram, 0x6a98ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x6a98eb` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 329 | `0x6a98eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x6a98ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6a98ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6a98ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x6a98f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x6a98f1` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 335 | `0x6a98f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x6a98f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x6a98f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x6a98fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6a98fb` | **FLOAT_SUB** | `(unique, 0x1000024d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 340 | `0x6a98fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x6a9902` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x6a9904` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 343 | `0x6a9904` | **FLOAT_SUB** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 344 | `0x6a990e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x6a990e` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x1000024d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 346 | `0x6a990e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x6a9915` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x6a9915` | **FLOAT_MULT** | `(unique, 0x10000295, 4)` | `(unique, 0x10000241, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 349 | `0x6a9915` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x6a9918` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000265, 4)` | Floating-point addition |
| | | | | | |
| 351 | `0x6a991e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x6a991e` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000259, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 353 | `0x6a991e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x6a9921` | **FLOAT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000026d, 4)` | Floating-point addition |
| | | | | | |
| 355 | `0x6a992e` | **CBRANCH** | `` | `(ram, 0x6a99be, 1), (unique, 0x10000642, 1)` | Conditional branch based on boolean condition |
| 356 | `0x6a992e` | **FLOAT_LESS** | `(unique, 0x10000642, 1)` | `(const, 0x40800000, 4), (unique, 0x10000279, 4)` | Floating-point less-than |
| | | | | | |
| 357 | `0x6a9934` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000279, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 358 | `0x6a993f` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x6a9945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x6a9945` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x1000024d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 361 | `0x6a9945` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x6a994c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x6a994c` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x10000241, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 364 | `0x6a994c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x6a994f` | **FLOAT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002b1, 4)` | Floating-point addition |
| | | | | | |
| 366 | `0x6a9955` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 367 | `0x6a9955` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000259, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x6a9958` | **FLOAT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002b9, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x6a995a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c5, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 370 | `0x6a9965` | **CBRANCH** | `` | `(ram, 0x6a9969, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x6a9967` | **FLOAT_NEG** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002c5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 372 | `0x6a9969` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002cd, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 373 | `0x6a9969` | **MULTIEQUAL** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x6a9974` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x6a997a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x6a997a` | **FLOAT_MULT** | `(unique, 0x100002fd, 4)` | `(unique, 0x1000024d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 377 | `0x6a997a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x6a9981` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x6a9981` | **FLOAT_MULT** | `(unique, 0x10000335, 4)` | `(unique, 0x10000241, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 380 | `0x6a9981` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x6a9984` | **FLOAT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000335, 4), (unique, 0x100002fd, 4)` | Floating-point addition |
| | | | | | |
| 382 | `0x6a998a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x6a998a` | **FLOAT_MULT** | `(unique, 0x10000329, 4)` | `(unique, 0x10000259, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 384 | `0x6a998a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x6a998d` | **FLOAT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000305, 4)` | Floating-point addition |
| | | | | | |
| 386 | `0x6a998f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000311, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 387 | `0x6a999a` | **CBRANCH** | `` | `(ram, 0x6a999e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x6a999c` | **FLOAT_NEG** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000311, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 389 | `0x6a999e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000319, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 390 | `0x6a999e` | **MULTIEQUAL** | `(unique, 0x10000319, 4)` | `(unique, 0x10000311, 4), (unique, 0x1000031d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x6a99a9` | **CBRANCH** | `` | `(ram, 0x6a99c0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x6a99b7` | **CALL** | `` | `(ram, 0x5a0d90, 8), (const, 0x47c34f80, 4), (const, 0x0, ...` | Direct function call |
| 393 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6a99b7` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6a99b7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6a99b7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6a99b7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6a99b7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6a99b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6a99b7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000259, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6a99b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6a99b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6a99b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x6a99bc` | **BRANCH** | `` | `(ram, 0x6a99c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x6a99c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6a99c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6a99c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6a99c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6a99c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6a99c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x6a99c2` | **CBRANCH** | `` | `(ram, 0x6a9876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6a99c9` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(register, 0x4, 4), (const, 0x980, 4)` | Integer addition |
| 429 | `0x6a99c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x6a99c9` | **INT_ZEXT** | `(unique, 0x100006c2, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 431 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6a99c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000065a, 4), (unique, 0x1000065e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6a99c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6a99c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6a99c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6a99c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6a99c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| 448 | `0x6a99c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6a99cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x6a99d1` | **CBRANCH** | `` | `(ram, 0x6a9c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x6a99d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x6a99dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x6a99e2` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x6a99e5` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xbf99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x6a99ed` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc0733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x6a99f5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x6a99fd` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 458 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6a99fd` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6a99fd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6a99fd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6a99fd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6a99fd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6a99fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6a99fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6a99fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6a99fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6a99fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6a99fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6a99fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6a99fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x6a9a02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x6a9a02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x6a9a05` | **FLOAT_MULT** | `(unique, 0x10000371, 4)` | `(unique, 0xa900, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x6a9a0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x6a9a0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x6a9a11` | **FLOAT_MULT** | `(unique, 0x1000038d, 4)` | `(unique, 0xa900, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 483 | `0x6a9a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x6a9a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x6a9a1a` | **FLOAT_MULT** | `(unique, 0x100003a1, 4)` | `(unique, 0xa900, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x6a9a2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 487 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6a9a2c` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6a9a2c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6a9a2c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6a9a2c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6a9a2c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6a9a2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003a1, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000038d, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000371, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6a9a2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x6a9a35` | **INT2FLOAT** | `(unique, 0x100003cd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 509 | `0x6a9a39` | **FLOAT_MULT** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003cd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 510 | `0x6a9a3f` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x6a9a45` | **FLOAT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003b5, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 512 | `0x6a9a49` | **FLOAT_SUB** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 513 | `0x6a9a53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 514 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6a9a53` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a9a53` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6a9a53` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6a9a53` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6a9a53` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6a9a53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6a9a53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003bd, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6a9a53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6a9a53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6a9a53` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6a9a53` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6a9a53` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6a9a53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6a9a53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6a9a53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x6a9a5c` | **INT2FLOAT** | `(unique, 0x100003fd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 536 | `0x6a9a60` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(register, 0x4, 4), (const, 0x980, 4)` | Integer addition |
| 537 | `0x6a9a60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 538 | `0x6a9a60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x6a9a6b` | **FLOAT_MULT** | `(unique, 0x100003e1, 4)` | `(unique, 0x100003fd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 540 | `0x6a9a71` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003e1, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x6a9a77` | **FLOAT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 542 | `0x6a9a7b` | **FLOAT_SUB** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 543 | `0x6a9a87` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 544 | `0x6a9a8e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0x8cd6e8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 545 | `0x6a9a95` | **BRANCH** | `` | `(ram, 0x6a9ab0, 1)` | Unconditional jump to target address |
| | | | | | |
| 546 | `0x6a9a97` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0x8cd6ec, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 547 | `0x6a9a9e` | **BRANCH** | `` | `(ram, 0x6a9ab0, 1)` | Unconditional jump to target address |
| | | | | | |
| 548 | `0x6a9aa0` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0x8cd6f0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 549 | `0x6a9aa7` | **BRANCH** | `` | `(ram, 0x6a9ab0, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x6a9aa9` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0x8cd6e4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 551 | `0x6a9ab0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d280, 8)` | Direct function call |
| 552 | `0x6a9ab0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6a9ab0` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6a9ab0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6a9ab0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6a9ab0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6a9ab0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6a9ab0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003ed, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6a9ab0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x6a9ab5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x6a9ab7` | **CBRANCH** | `` | `(ram, 0x6a9bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x6a9abd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100006ca, 4)` | Signed integer less-than (<) |
| 577 | `0x6a9abd` | **CAST** | `(unique, 0x100006ca, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x6a9abf` | **CBRANCH** | `` | `(ram, 0x6a9bea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x6a9aca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 580 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6a9aca` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6a9aca` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6a9aca` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6a9aca` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6a9aca` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6a9aca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6a9aca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6a9aca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6a9aca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6a9aca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6a9aca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6a9aca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6a9aca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6a9aca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6a9aca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x6a9ad6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x6a9ad8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x6a9ae0` | **CBRANCH** | `` | `(ram, 0x6a9af0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x6a9ae7` | **CALL** | `(unique, 0x100006ce, 4)` | `(ram, 0x5a1d70, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| 605 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6a9ae7` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6a9ae7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6a9ae7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6a9ae7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6a9ae7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6a9ae7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6a9ae7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6a9ae7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x6a9aee` | **BRANCH** | `` | `(ram, 0x6a9af2, 1)` | Unconditional jump to target address |
| | | | | | |
| 628 | `0x6a9af0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x6a9af2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6a9af2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6a9af2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 650 | `0x6a9af5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x6a9afd` | **CALL** | `` | `(ram, 0x54f610, 8), (unique, 0x17200, 4)` | Direct function call |
| 652 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6a9afd` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6a9afd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6a9afd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6a9afd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6a9afd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6a9afd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6a9afd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6a9afd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6a9afd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6a9afd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6a9afd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6a9afd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6a9afd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6a9afd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6a9afd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x6a9b02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 674 | `0x6a9b09` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 675 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6a9b09` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6a9b09` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6a9b09` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6a9b09` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6a9b09` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6a9b09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6a9b09` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6a9b09` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6a9b09` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6a9b09` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6a9b09` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6a9b09` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6a9b09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6a9b09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6a9b09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x6a9b12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x6a9b15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 698 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6a9b15` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6a9b15` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6a9b15` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6a9b15` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6a9b15` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6a9b15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6a9b15` | **CAST** | `(unique, 0x100006d2, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x6a9b1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 712 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6a9b1b` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6a9b1b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6a9b1b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6a9b1b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6a9b1b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6a9b1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6a9b1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 725 | `0x6a9b1b` | **CAST** | `(unique, 0x100006d6, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x6a9b22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 727 | `0x6a9b22` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)