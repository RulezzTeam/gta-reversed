_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a7e55`

> **Function:** `FUN_007a7e55` | **Entry:** `0x7a7e55` | **Total ops:** 1092

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007a7d8b` | `0x7a7d8b` | — | [method.md](../FUN_007a7d8b_0x7a7d8b/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int[5] | int[5 | — |
| int * | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7e5e` | **LOAD** | `(unique, 0x10000574, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7a7e5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7a7e5e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a7e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x7a7e64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x30000002, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7a7e6a` | **CBRANCH** | `` | `(ram, 0x7a7e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7a7e74` | **LOAD** | `(unique, 0x10000578, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7a7e74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7a7e74` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7a7e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7a7e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7a7e79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7a7e7c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x7a7e7c` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x7a7e7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x7a7e7c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7a7e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7a7e7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7a7e82` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7a7e86` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7a7e8a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7a7e8d` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 22 | `0x7a7e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7a7e8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7a7e90` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7a7e90` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7a7e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7a7e90` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7a7e94` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7a7e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x7a7e9b` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7a7ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7a7ea8` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7a7eae` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 34 | `0x7a7eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7a7eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7a7eb1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x7a7eb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7a7eb7` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000058c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x7a7eb7` | **CBRANCH** | `` | `(ram, 0x7a7ec1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7a7eb7` | **CAST** | `(unique, 0x1000058c, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7a7eb9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 42 | `0x7a7ebb` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7a7ec1` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 44 | `0x7a7ec1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7a7ec1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 46 | `0x7a7ec1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7a7ec4` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7a7ecf` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x7a7ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7a7ed5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7a7ed8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7a7edb` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7a7ede` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x7a7ede` | **CBRANCH** | `` | `(ram, 0x7a7f24, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7a7ee0` | **LOAD** | `(unique, 0x10000594, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7a7ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7a7ee0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7a7ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 59 | `0x7a7ee3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a7ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x7a7ee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7a7ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7a7ee8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 64 | `0x7a7ee8` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 65 | `0x7a7ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 66 | `0x7a7ee8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7a7eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7a7eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7a7eee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 70 | `0x7a7eee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7a7ef0` | **CBRANCH** | `` | `(ram, 0x7a7f13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7a7ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7a7ef2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7a7ef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x7a7ef5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7a7efd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000059c, 4), (unique, 0x100005a0, 4)` | Unsigned integer less-than (<) |
| 77 | `0x7a7efd` | **CBRANCH** | `` | `(ram, 0x7a7f08, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7a7efd` | **CAST** | `(unique, 0x1000059c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 79 | `0x7a7efd` | **CAST** | `(unique, 0x100005a0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7a7eff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7a7eff` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100005a4, 4), (unique, 0x100005a8, 4)` | Unsigned integer less-than (<) |
| 82 | `0x7a7eff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7a7eff` | **CAST** | `(unique, 0x100005a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 84 | `0x7a7eff` | **CAST** | `(unique, 0x100005a8, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7a7f02` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7a7f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7a7f08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7a7f0b` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x100005ac, 4), (unique, 0x100005b0, 4)` | Unsigned integer less-than (<) |
| 89 | `0x7a7f0b` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7a7f0b` | **CAST** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 91 | `0x7a7f0b` | **CAST** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7a7f13` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x100005b4, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x7a7f13` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 94 | `0x7a7f13` | **CAST** | `(unique, 0x100005b4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 95 | `0x7a7f13` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7a7f19` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7a7f1c` | **LOAD** | `(unique, 0x100005bc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7a7f1c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 99 | `0x7a7f1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7a7f1c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7a7f1f` | **CBRANCH** | `` | `(ram, 0x7a7ee3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7a7f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x7a7f26` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7a7f29` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x7a7f2c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7a7f2f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x7a7f2f` | **CBRANCH** | `` | `(ram, 0x7a7fa5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7a7f31` | **LOAD** | `(unique, 0x100005c0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7a7f31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7a7f31` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7a7f34` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7a7f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7a7f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7a7f3d` | **PTRSUB** | `(unique, 0x10000499, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a7f3d` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| 116 | `0x7a7f3d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000499, 4), (unique, 0x100004c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7a7f41` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100005c4, 4)` | Integer subtraction |
| 118 | `0x7a7f41` | **CAST** | `(unique, 0x100005c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7a7f43` | **COPY** | `(unique, 0x10000570, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7a7f46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7a7f46` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000570, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6c00, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7a7f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a7f46` | **COPY** | `(unique, 0x100004e4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 134 | `0x7a7f46` | **COPY** | `(unique, 0x100004f0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7a7f49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 136 | `0x7a7f49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x7a7f4b` | **CBRANCH** | `` | `(ram, 0x7a7f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7a7f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 139 | `0x7a7f50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7a7f52` | **CBRANCH** | `` | `(ram, 0x7a7f7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7a7f57` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x4, 4), (unique, 0x100005d0, 4)` | Integer addition |
| 142 | `0x7a7f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x7a7f57` | **CAST** | `(unique, 0x100005d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 144 | `0x7a7f57` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7a7f5d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x7a7f5d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7a7f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 148 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a7f60` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a7f60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7a7f60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7a7f60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7a7f60` | **PTRSUB** | `(unique, 0x100003ad, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x7a7f60` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100004e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7a7f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x7a7f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 163 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a7f66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7a7f66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7a7f66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7a7f66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7a7f66` | **PTRSUB** | `(unique, 0x100003bd, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x7a7f66` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003bd, 4), (unique, 0x100004e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7a7f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x7a7f6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7a7f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x7a7f71` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x7a7f74` | **BRANCH** | `` | `(ram, 0x7a7f96, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x7a7f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 192 | `0x7a7f7b` | **BRANCH** | `` | `(ram, 0x7a7f7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x7a7f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x7a7f7f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x7a7f82` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x7a7f82` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7a7f85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 198 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7a7f85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7a7f85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7a7f85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7a7f85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7a7f85` | **PTRSUB** | `(unique, 0x100003d1, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x7a7f85` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100004f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 211 | `0x7a7f85` | **COPY** | `(unique, 0x100004ec, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7a7f8c` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x4, 4), (unique, 0x100005c8, 4)` | Integer addition |
| 213 | `0x7a7f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 214 | `0x7a7f8c` | **CAST** | `(unique, 0x100005c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 215 | `0x7a7f8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7a7f8f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x7a7f8f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7a7f92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 219 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7a7f92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a7f92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7a7f92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7a7f92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7a7f92` | **PTRSUB** | `(unique, 0x100003e1, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x7a7f92` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100004ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7a7f96` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 233 | `0x7a7f96` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7a7f96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7a7f96` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x7a7f9a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x7a7f9d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer subtraction |
| 248 | `0x7a7f9d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 249 | `0x7a7f9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x7a7fa0` | **CBRANCH** | `` | `(ram, 0x7a7f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7a7fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x7a7fa7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7a7fab` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 264 | `0x7a7fab` | **CBRANCH** | `` | `(ram, 0x7a7fc0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7a7fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 266 | `0x7a7fad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7a7fad` | **PTRSUB** | `(unique, 0x100003f9, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x7a7fad` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003f9, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7a7fb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x7a7fb4` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x7a7fba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 272 | `0x7a7fbb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 273 | `0x7a7fbe` | **CBRANCH** | `` | `(ram, 0x7a7fad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x7a7fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x7a7fc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7a7fc6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer multiplication |
| 277 | `0x7a7fc6` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 278 | `0x7a7fc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 279 | `0x7a7fc6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7a7fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x7a7fc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7a7fcf` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 283 | `0x7a7fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7a7fcf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100005e0, 4)` | Unsigned integer less-than (<) |
| 285 | `0x7a7fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| 286 | `0x7a7fcf` | **CAST** | `(unique, 0x100005e0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7a7fd2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x7a7fd5` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x7a7fdb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x7a7fe0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x7a7fe0` | **CBRANCH** | `` | `(ram, 0x7a7ffb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x7a7fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 293 | `0x7a7fe2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7a7fe2` | **PTRSUB** | `(unique, 0x10000411, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a7fe2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000411, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7a7fe6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 297 | `0x7a7fe6` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 298 | `0x7a7fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 299 | `0x7a7fe6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7a7fe9` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 301 | `0x7a7fe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7a7fe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7a7fec` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x7a7fef` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x100005ec, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 305 | `0x7a7fef` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7a7fef` | **CAST** | `(unique, 0x100005ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7a7ff5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 308 | `0x7a7ff6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 309 | `0x7a7ff9` | **CBRANCH** | `` | `(ram, 0x7a7fe2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7a7ffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x7a7ffe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x7a8001` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7a8007` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x7a8009` | **CBRANCH** | `` | `(ram, 0x7a80bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x7a8011` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 316 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7a8011` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7a8011` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7a8011` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7a8011` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x7a8016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x7a8019` | **CBRANCH** | `` | `(ram, 0x7a8027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x7a801d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 330 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7a801d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7a801d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7a801d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7a801d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x7a8025` | **BRANCH** | `` | `(ram, 0x7a802b, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x7a8027` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7a802b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x7a802e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x7a8030` | **CBRANCH** | `` | `(ram, 0x7a803c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7a8042` | **INT_MULT** | `(unique, 0x10000286, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 357 | `0x7a8045` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 358 | `0x7a804b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 359 | `0x7a8051` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 360 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7a8051` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7a8051` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7a8051` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7a8051` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x7a8058` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 372 | `0x7a805a` | **CBRANCH** | `` | `(ram, 0x7a8318, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7a8064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| 374 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7a8064` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7a8064` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7a8064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7a8064` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x7a806b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 386 | `0x7a806d` | **CBRANCH** | `` | `(ram, 0x7a8318, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x7a8079` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 388 | `0x7a8079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x7a8079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7a807c` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 391 | `0x7a807f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x7a8084` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 393 | `0x7a8087` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x7a8087` | **COPY** | `(unique, 0x10000530, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 395 | `0x7a8087` | **COPY** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x7a808a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x7a808a` | **CBRANCH** | `` | `(ram, 0x7a808c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 398 | `0x7a808a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 399 | `0x7a808a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 400 | `0x7a808a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 401 | `0x7a808a` | **BRANCH** | `` | `(ram, 0x7a808a, 1)` | Unconditional jump to target address |
| 402 | `0x7a808a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7a808a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000530, 4), (unique, 0x10000534, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7a808a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000568, 4), (unique, 0x1000056c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7a808a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7a808a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7a808a` | **COPY** | `(unique, 0x10000534, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 408 | `0x7a808a` | **COPY** | `(unique, 0x1000056c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x7a808e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 410 | `0x7a808e` | **COPY** | `(unique, 0x10000520, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 411 | `0x7a808e` | **COPY** | `(unique, 0x10000558, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x7a8091` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 413 | `0x7a8091` | **CBRANCH** | `` | `(ram, 0x7a8093, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7a8091` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 415 | `0x7a8091` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(unique, 0x100005f4, 4), (const, 0x1, 4)` | Integer addition |
| 416 | `0x7a8091` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(unique, 0x100005fc, 4), (const, 0x1, 4)` | Integer addition |
| 417 | `0x7a8091` | **LOAD** | `(unique, 0x100004d4, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 418 | `0x7a8091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000604, 4), (unique, 0x12...` | Store value to memory address |
| 419 | `0x7a8091` | **BRANCH** | `` | `(ram, 0x7a8091, 1)` | Unconditional jump to target address |
| 420 | `0x7a8091` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7a8091` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000520, 4), (unique, 0x10000524, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7a8091` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000558, 4), (unique, 0x1000055c, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7a8091` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 424 | `0x7a8091` | **COPY** | `(unique, 0x10000524, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 425 | `0x7a8091` | **COPY** | `(unique, 0x1000055c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 426 | `0x7a8091` | **CAST** | `(unique, 0x100005f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 427 | `0x7a8091` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| 428 | `0x7a8091` | **CAST** | `(unique, 0x100005fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 429 | `0x7a8091` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| 430 | `0x7a8091` | **CAST** | `(unique, 0x10000604, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7a8093` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 432 | `0x7a8093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x7a8093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7a8098` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 435 | `0x7a8098` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x7a809a` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 437 | `0x7a809d` | **PTRSUB** | `(unique, 0x100004b9, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x7a809d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x7a809d` | **COPY** | `(unique, 0x10000518, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 440 | `0x7a809d` | **COPY** | `(unique, 0x10000550, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x7a80a0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 442 | `0x7a80a0` | **CBRANCH** | `` | `(ram, 0x7a80a2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7a80a0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 444 | `0x7a80a0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 445 | `0x7a80a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 446 | `0x7a80a0` | **BRANCH** | `` | `(ram, 0x7a80a0, 1)` | Unconditional jump to target address |
| 447 | `0x7a80a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7a80a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000518, 4), (unique, 0x1000051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7a80a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000550, 4), (unique, 0x10000554, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7a80a0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7a80a0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7a80a0` | **COPY** | `(unique, 0x1000051c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 453 | `0x7a80a0` | **COPY** | `(unique, 0x10000554, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x7a80a4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 455 | `0x7a80a4` | **COPY** | `(unique, 0x10000510, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 456 | `0x7a80a4` | **COPY** | `(unique, 0x10000548, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x7a80a7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 458 | `0x7a80a7` | **CBRANCH** | `` | `(ram, 0x7a80a9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 459 | `0x7a80a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 460 | `0x7a80a7` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(unique, 0x10000610, 4), (const, 0x1, 4)` | Integer addition |
| 461 | `0x7a80a7` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000618, 4), (const, 0x1, 4)` | Integer addition |
| 462 | `0x7a80a7` | **LOAD** | `(unique, 0x100004d8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 463 | `0x7a80a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000620, 4), (unique, 0x12...` | Store value to memory address |
| 464 | `0x7a80a7` | **BRANCH** | `` | `(ram, 0x7a80a7, 1)` | Unconditional jump to target address |
| 465 | `0x7a80a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7a80a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000514, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7a80a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000548, 4), (unique, 0x1000054c, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7a80a7` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 469 | `0x7a80a7` | **COPY** | `(unique, 0x10000514, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 470 | `0x7a80a7` | **COPY** | `(unique, 0x1000054c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 471 | `0x7a80a7` | **CAST** | `(unique, 0x10000610, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 472 | `0x7a80a7` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| 473 | `0x7a80a7` | **CAST** | `(unique, 0x10000618, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 474 | `0x7a80a7` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| 475 | `0x7a80a7` | **CAST** | `(unique, 0x10000620, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x7a80a9` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Integer addition |
| 477 | `0x7a80a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x7a80a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7a80b0` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 480 | `0x7a80b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 481 | `0x7a80b3` | **COPY** | `(unique, 0x10000508, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 482 | `0x7a80b3` | **COPY** | `(unique, 0x10000540, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x7a80b6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 484 | `0x7a80b6` | **CBRANCH** | `` | `(ram, 0x7a80b8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 485 | `0x7a80b6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 486 | `0x7a80b6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 487 | `0x7a80b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 488 | `0x7a80b6` | **BRANCH** | `` | `(ram, 0x7a80b6, 1)` | Unconditional jump to target address |
| 489 | `0x7a80b6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7a80b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000508, 4), (unique, 0x1000050c, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7a80b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000540, 4), (unique, 0x10000544, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7a80b6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x7a80b6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7a80b6` | **COPY** | `(unique, 0x1000050c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 495 | `0x7a80b6` | **COPY** | `(unique, 0x10000544, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x7a80ba` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 497 | `0x7a80ba` | **COPY** | `(unique, 0x10000500, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 498 | `0x7a80ba` | **COPY** | `(unique, 0x10000538, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x7a80bd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 500 | `0x7a80bd` | **CBRANCH** | `` | `(ram, 0x7a80bf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 501 | `0x7a80bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 502 | `0x7a80bd` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(unique, 0x10000628, 4), (const, 0x1, 4)` | Integer addition |
| 503 | `0x7a80bd` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x10000630, 4), (const, 0x1, 4)` | Integer addition |
| 504 | `0x7a80bd` | **LOAD** | `(unique, 0x100004dc, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 505 | `0x7a80bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000638, 4), (unique, 0x12...` | Store value to memory address |
| 506 | `0x7a80bd` | **BRANCH** | `` | `(ram, 0x7a80bd, 1)` | Unconditional jump to target address |
| 507 | `0x7a80bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7a80bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000500, 4), (unique, 0x10000504, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7a80bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000538, 4), (unique, 0x1000053c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7a80bd` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 511 | `0x7a80bd` | **COPY** | `(unique, 0x10000504, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 512 | `0x7a80bd` | **COPY** | `(unique, 0x1000053c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 513 | `0x7a80bd` | **CAST** | `(unique, 0x10000628, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 514 | `0x7a80bd` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| 515 | `0x7a80bd` | **CAST** | `(unique, 0x10000630, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 516 | `0x7a80bd` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| 517 | `0x7a80bd` | **CAST** | `(unique, 0x10000638, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7a80bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x7a80c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 530 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7a80c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7a80c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7a80c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7a80c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x7a80c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x7a80c9` | **CBRANCH** | `` | `(ram, 0x7a80d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x7a80cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 544 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7a80cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7a80cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7a80cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7a80cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x7a80d5` | **BRANCH** | `` | `(ram, 0x7a80db, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x7a80d7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7a80db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7a80db` | **COPY** | `(unique, 0x100004f4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x7a80de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 570 | `0x7a80e0` | **CBRANCH** | `` | `(ram, 0x7a8253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x7a80f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0xfa000002, 4), (const, 0x6, ...` | Direct function call |
| 572 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7a80f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7a80f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7a80f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x7a80fb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 584 | `0x7a80fd` | **CBRANCH** | `` | `(ram, 0x7a830e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x7a810b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| 586 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7a810b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7a810b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7a810b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7a810b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x7a8112` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 598 | `0x7a8114` | **CBRANCH** | `` | `(ram, 0x7a830e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x7a811d` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x100004f4, 4), (const, 0x10, 4)` | Integer addition |
| 600 | `0x7a811d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x7a811d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7a8120` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 603 | `0x7a8120` | **COPY** | `(unique, 0x100004fc, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 604 | `0x7a8120` | **COPY** | `(unique, 0x10000528, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 605 | `0x7a8120` | **COPY** | `(unique, 0x10000560, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x7a8123` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 607 | `0x7a8123` | **CBRANCH** | `` | `(ram, 0x7a8125, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 608 | `0x7a8123` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 609 | `0x7a8123` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 610 | `0x7a8123` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 611 | `0x7a8123` | **BRANCH** | `` | `(ram, 0x7a8123, 1)` | Unconditional jump to target address |
| 612 | `0x7a8123` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004fc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7a8123` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000528, 4), (unique, 0x1000052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7a8123` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000560, 4), (unique, 0x10000564, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7a8123` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 616 | `0x7a8123` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x7a8123` | **COPY** | `(unique, 0x1000052c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 618 | `0x7a8123` | **COPY** | `(unique, 0x10000564, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x7a8125` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x7a8127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 621 | `0x7a8127` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7a8127` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x7a812d` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 624 | `0x7a812d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x7a812d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7a8133` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 627 | `0x7a8133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 628 | `0x7a8133` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7a8136` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 630 | `0x7a8136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x7a8136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7a8139` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 633 | `0x7a8139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 634 | `0x7a8139` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7a813c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 636 | `0x7a813f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 637 | `0x7a8142` | **CBRANCH** | `` | `(ram, 0x7a8127, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x7a8147` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 639 | `0x7a8147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x7a8147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x7a814d` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 642 | `0x7a814d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 643 | `0x7a814d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x7a8150` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 645 | `0x7a8150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x7a8150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7a8153` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 648 | `0x7a8153` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 649 | `0x7a8153` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x7a8156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 651 | `0x7a815d` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 652 | `0x7a815d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x7a815d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 654 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7a815d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7a815d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7a815d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7a815d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7a815d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x7a8160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 666 | `0x7a8162` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x7a8169` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a7d8b, 8)` | Direct function call |
| 668 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7a8169` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7a8169` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7a8169` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7a8169` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x7a816e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x7a8170` | **CBRANCH** | `` | `(ram, 0x7a81ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x7a8172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 681 | `0x7a8172` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x7a8178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x7a8178` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x7a817b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 685 | `0x7a817b` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 686 | `0x7a817b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 687 | `0x7a817b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x7a817e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 689 | `0x7a8180` | **CBRANCH** | `` | `(ram, 0x7a8189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x7a8184` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 691 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7a8184` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7a8184` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7a8184` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7a8184` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x7a8189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7a8189` | **COPY** | `(unique, 0x100004e0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 712 | `0x7a8189` | **COPY** | `(unique, 0x100004e8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x7a818c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 714 | `0x7a818e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x7a818e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x7a8194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x7a8194` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x7a819a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 719 | `0x7a819a` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 720 | `0x7a819a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 721 | `0x7a819a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7a819d` | **CBRANCH** | `` | `(ram, 0x7a81c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x7a81a2` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Integer addition |
| 724 | `0x7a81a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x7a81a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x7a81a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x7a81a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 728 | `0x7a81a8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 729 | `0x7a81a8` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 730 | `0x7a81a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 731 | `0x7a81a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x7a81ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 733 | `0x7a81ad` | **CBRANCH** | `` | `(ram, 0x7a81b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x7a81b1` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 735 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7a81b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7a81b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7a81b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7a81b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x7a81b6` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x100004e0, 4), (const, 0x38, 4)` | Integer addition |
| 746 | `0x7a81b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)