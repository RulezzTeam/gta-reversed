# P-code Listing: `FUN_00773e3b`

> **Function:** `FUN_00773e3b` | **Entry:** `0x773e3b` | **Total ops:** 527

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007850e4` | `0x7850e4` | — | [method.md](../FUN_007850e4_0x7850e4/method.md) | No |
| `FUN_0078565d` | `0x78565d` | — | [method.md](../FUN_0078565d_0x78565d/method.md) | No |
| `FUN_007854fe` | `0x7854fe` | — | [method.md](../FUN_007854fe_0x7854fe/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined4 *[3] | undefined4 *[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x30000001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x773e51` | **CBRANCH** | `` | `(ram, 0x773e7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x773e67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x25000001, ...` | Direct function call |
| | | | | | |
| 3 | `0x773e6c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x773e6e` | **CBRANCH** | `` | `(ram, 0x774280, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x773e7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x30000002, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x773e82` | **CBRANCH** | `` | `(ram, 0x773f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x773e88` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x773e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x773e88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x773e8b` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 11 | `0x773e8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x773e8b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 13 | `0x773e8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x773e8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x773e92` | **CBRANCH** | `` | `(ram, 0x773f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x773e9e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x773e9f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x773ea3` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x18, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x773eaa` | **PTRSUB** | `(unique, 0x100003e3, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x773eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x773ebc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x25000001, ...` | Direct function call |
| 22 | `0x773ebc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x773ebc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x773ec1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0x773ec3` | **CBRANCH** | `` | `(ram, 0x77427f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x773ecd` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x773ed4` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x773ed8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x773ee2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x25000001, ...` | Direct function call |
| 30 | `0x773ee2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x773ee2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x773ee7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x773ee9` | **CBRANCH** | `` | `(ram, 0x77427f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x773ef2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x773ef6` | **PTRSUB** | `(unique, 0x100003eb, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x773ef6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x773f07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x24000001, ...` | Direct function call |
| 38 | `0x773f07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x773f07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x773f0c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x773f0e` | **CBRANCH** | `` | `(ram, 0x77427f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x773f19` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x773f19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x773f19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x773f1c` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 46 | `0x773f1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x773f1c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x773f1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x773f1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x773f23` | **CBRANCH** | `` | `(ram, 0x7740b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x773f2b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x773f30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x773f38` | **CBRANCH** | `` | `(ram, 0x773f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x773f3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x773f3f` | **CBRANCH** | `` | `(ram, 0x773f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x773f41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x773f46` | **CBRANCH** | `` | `(ram, 0x773f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x773f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x773f4d` | **CBRANCH** | `` | `(ram, 0x7740b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x773f53` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x773f5b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 62 | `0x773f5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 63 | `0x773f5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x773f5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x773f5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x773f5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x773f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x773f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x773f67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x773f6c` | **CBRANCH** | `` | `(ram, 0x773f78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x773f6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x773f73` | **BRANCH** | `` | `(ram, 0x77427f, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x773f7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x773f7c` | **COPY** | `(unique, 0x10000410, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x773f7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 76 | `0x773f7f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x773f7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000410, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x773f7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x773f7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x773f7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x773f7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x773f7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x773f7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x773f7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x773f7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x773f7f` | **PTRSUB** | `(unique, 0x100003c0, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x773f7f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003c0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x773f83` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 89 | `0x773f84` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x773f86` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x773f89` | **CBRANCH** | `` | `(ram, 0x773f7f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x773f8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x773f8d` | **CBRANCH** | `` | `(ram, 0x774001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x773f98` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000538, 4), (unique, 0x1000053c, 4)` | Integer subtraction |
| 95 | `0x773f98` | **CAST** | `(unique, 0x10000538, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 96 | `0x773f98` | **CAST** | `(unique, 0x1000053c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x773fa0` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000540, 4), (unique, 0x10000544, 4)` | Integer subtraction |
| 98 | `0x773fa0` | **CAST** | `(unique, 0x10000540, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 99 | `0x773fa0` | **CAST** | `(unique, 0x10000544, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x773fa2` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000548, 4)` | Integer subtraction |
| 101 | `0x773fa2` | **CAST** | `(unique, 0x10000548, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x773fa4` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x773fa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x773fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000044c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x773faa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x773fb0` | **CBRANCH** | `` | `(ram, 0x773feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x773fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x773fb8` | **CBRANCH** | `` | `(ram, 0x773fde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x773fba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x773fc0` | **CBRANCH** | `` | `(ram, 0x773fd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x773fc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x773fc8` | **CBRANCH** | `` | `(ram, 0x773ff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x773fca` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 114 | `0x773fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x773fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x773fcd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 117 | `0x773fcf` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 118 | `0x773fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x773fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x773fd2` | **BRANCH** | `` | `(ram, 0x773ff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x773fd4` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 122 | `0x773fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x773fd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x773fd7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 125 | `0x773fd9` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 126 | `0x773fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x773fd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x773fdc` | **BRANCH** | `` | `(ram, 0x773ff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x773fe1` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(register, 0x4, 4), (unique, 0x1000055c, 4)` | Integer addition |
| 130 | `0x773fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 131 | `0x773fe1` | **CAST** | `(unique, 0x1000055c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 132 | `0x773fe1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x773fe4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 134 | `0x773fe6` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(register, 0x8, 4), (unique, 0x10000564, 4)` | Integer addition |
| 135 | `0x773fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x773fe6` | **CAST** | `(unique, 0x10000564, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 137 | `0x773fe6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x773fe9` | **BRANCH** | `` | `(ram, 0x773ff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x773feb` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(register, 0x8, 4), (unique, 0x1000054c, 4)` | Integer addition |
| 140 | `0x773feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 141 | `0x773feb` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 142 | `0x773feb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x773fee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 144 | `0x773ff3` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(register, 0x4, 4), (unique, 0x10000554, 4)` | Integer addition |
| 145 | `0x773ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 146 | `0x773ff3` | **CAST** | `(unique, 0x10000554, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 147 | `0x773ff3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x773ff6` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(register, 0x4, 4), (unique, 0x1000057c, 4)` | Integer addition |
| 149 | `0x773ff6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 4)` | Store value to memory address |
| 150 | `0x773ff6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x773ff6` | **CAST** | `(unique, 0x1000057c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 152 | `0x773ff6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x773ff9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x773ffc` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer subtraction |
| 155 | `0x773ffc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x773fff` | **CBRANCH** | `` | `(ram, 0x773fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x774001` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x774007` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe0, 4), (regi...` | Direct function call |
| 159 | `0x774007` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x774007` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x774007` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x774007` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x774007` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x77400c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 165 | `0x77400e` | **CBRANCH** | `` | `(ram, 0x7740b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x77401a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe4, 4), (regi...` | Direct function call |
| 167 | `0x77401a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x77401a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x77401a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x77401a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x77401a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x77401f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 173 | `0x774021` | **CBRANCH** | `` | `(ram, 0x7740b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x77402a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x774043` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 176 | `0x77404e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 177 | `0x77404e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x77404e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x77404e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x77404e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x77404e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x774053` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 183 | `0x774055` | **CBRANCH** | `` | `(ram, 0x7740b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x77405f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 185 | `0x774070` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 186 | `0x774070` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x774070` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x774070` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x774070` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x774075` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 191 | `0x774077` | **CBRANCH** | `` | `(ram, 0x7740b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x77407f` | **INT_MULT** | `(unique, 0x10000403, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 193 | `0x77407f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000403, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x774086` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x50000000, 4)` | Bitwise OR |
| | | | | | |
| 195 | `0x774095` | **CALL** | `` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 196 | `0x774095` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x774095` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x774095` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x7740a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7740a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7740a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x7740a3` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 203 | `0x7740a3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 204 | `0x7740a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7740a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7740a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x7740b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x7740b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (stack, 0x8, 4), (const, 0xffffffff, ...` | Direct function call |
| 209 | `0x7740b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7740b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000448, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7740b9` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x10000460, 4)` | Direct copy/assignment of a value |
| 212 | `0x7740b9` | **CAST** | `(unique, 0x10000460, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7740c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850e4, 8)` | Direct function call |
| 214 | `0x7740c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7740c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x7740ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x7740d0` | **CBRANCH** | `` | `(ram, 0x773f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7740da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78565d, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 219 | `0x7740da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7740da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x7740e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854fe, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 222 | `0x7740e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7740e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7740e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x7740eb` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 226 | `0x7740eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7740eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7740ee` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 229 | `0x7740ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x7740ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7740f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 232 | `0x7740fc` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 233 | `0x774100` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 234 | `0x774100` | **COPY** | `(unique, 0x10000424, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 235 | `0x774100` | **COPY** | `(unique, 0x10000440, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x774103` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x774103` | **CBRANCH** | `` | `(ram, 0x774105, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x774103` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 239 | `0x774103` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 240 | `0x774103` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 241 | `0x774103` | **BRANCH** | `` | `(ram, 0x774103, 1)` | Unconditional jump to target address |
| 242 | `0x774103` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x774103` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x774103` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000444, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x774103` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x774103` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x774103` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 248 | `0x774103` | **COPY** | `(unique, 0x10000444, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x774107` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x774107` | **COPY** | `(unique, 0x1000041c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 251 | `0x774107` | **COPY** | `(unique, 0x10000438, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x77410a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x77410a` | **CBRANCH** | `` | `(ram, 0x77410c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x77410a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 255 | `0x77410a` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x1000046c, 4), (const, 0x1, 4)` | Integer addition |
| 256 | `0x77410a` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(unique, 0x10000474, 4), (const, 0x1, 4)` | Integer addition |
| 257 | `0x77410a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000047c, 4)` | Load value from memory address |
| 258 | `0x77410a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000480, 4), (unique, 0x12...` | Store value to memory address |
| 259 | `0x77410a` | **BRANCH** | `` | `(ram, 0x77410a, 1)` | Unconditional jump to target address |
| 260 | `0x77410a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x77410a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x77410a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000438, 4), (unique, 0x1000043c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x77410a` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 264 | `0x77410a` | **COPY** | `(unique, 0x1000043c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 265 | `0x77410a` | **CAST** | `(unique, 0x1000046c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 266 | `0x77410a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| 267 | `0x77410a` | **CAST** | `(unique, 0x10000474, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 268 | `0x77410a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| 269 | `0x77410a` | **CAST** | `(unique, 0x1000047c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 270 | `0x77410a` | **CAST** | `(unique, 0x10000480, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x77410c` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 272 | `0x77410c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x77410c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x774112` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 275 | `0x774112` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x774114` | **COPY** | `(unique, 0x10000414, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 277 | `0x774114` | **COPY** | `(unique, 0x10000430, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x774116` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 279 | `0x774116` | **CBRANCH** | `` | `(ram, 0x774118, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 280 | `0x774116` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 281 | `0x774116` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 282 | `0x774116` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 283 | `0x774116` | **BRANCH** | `` | `(ram, 0x774116, 1)` | Unconditional jump to target address |
| 284 | `0x774116` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x774116` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000418, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x774116` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000434, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x774116` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x774116` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x774116` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 290 | `0x774116` | **COPY** | `(unique, 0x10000434, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x774118` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x77411a` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 293 | `0x77411a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x77411a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x77411d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x77411d` | **CBRANCH** | `` | `(ram, 0x77413f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x77411d` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x77411f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x77411f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x77411f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x77411f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x77411f` | **COPY** | `(unique, 0x1000040c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x77412b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 304 | `0x77412b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x77412b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x77412b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x774130` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 308 | `0x774132` | **CBRANCH** | `` | `(ram, 0x774137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x774134` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 310 | `0x774134` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x774134` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 312 | `0x774134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 313 | `0x774134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x774137` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 315 | `0x774138` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x774138` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x774138` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 318 | `0x774138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x77413b` | **CBRANCH** | `` | `(ram, 0x77411f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x774142` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x774142` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000042c, 4), (unique, 0x1000040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x774142` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x774142` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x774142` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x774146` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x77414a` | **CBRANCH** | `` | `(ram, 0x774271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x774156` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000498, 4), (unique, 0x1000049c, 4)` | Integer subtraction |
| 328 | `0x774156` | **CAST** | `(unique, 0x10000498, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 329 | `0x774156` | **CAST** | `(unique, 0x1000049c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x774158` | **COPY** | `(stack, 0x14, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x77415e` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x77415e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x77415e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x77415e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x77415e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x77415e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x77415e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x774162` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x774166` | **CBRANCH** | `` | `(ram, 0x774186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x77416b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x77416d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x774170` | **CBRANCH** | `` | `(ram, 0x774186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x774176` | **CALL** | `(unique, 0x100004a0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 344 | `0x774176` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x774176` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x774176` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x774176` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x774176` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x77417b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x774180` | **CBRANCH** | `` | `(ram, 0x774286, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x774186` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x100004a4, 4), (const, 0x8, 4)` | Integer addition |
| 352 | `0x774186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x774186` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x774186` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x774186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x774186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x774186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x774186` | **CAST** | `(unique, 0x100004a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 359 | `0x774186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x774194` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 361 | `0x774194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x774194` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x774197` | **CALL** | `(unique, 0x100004b0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 364 | `0x774197` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x774197` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x774197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x774197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x774197` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x77419c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x7741a2` | **CBRANCH** | `` | `(ram, 0x773f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x7741ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 372 | `0x7741ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7741ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7741ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7741ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x7741b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x7741b5` | **CBRANCH** | `` | `(ram, 0x773f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7741c1` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 379 | `0x7741c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 380 | `0x7741c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7741c7` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 382 | `0x7741c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 383 | `0x7741c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7741ca` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 385 | `0x7741ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x7741ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7741d0` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 388 | `0x7741d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x7741d7` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 390 | `0x7741d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 391 | `0x7741d7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7741da` | **CBRANCH** | `` | `(ram, 0x7741e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x7741df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100004c4, 4)` | Store value to memory address |
| 394 | `0x7741df` | **CAST** | `(unique, 0x100004c4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7741e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x7741e6` | **CBRANCH** | `` | `(ram, 0x7741fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x7741e8` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004c8, 4), (const, 0x1c, 4)` | Integer addition |
| 398 | `0x7741e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x7741e8` | **CAST** | `(unique, 0x100004c8, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 400 | `0x7741e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7741eb` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 402 | `0x7741eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 403 | `0x7741eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7741ee` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004d4, 4), (const, 0x44, 4)` | Integer addition |
| 405 | `0x7741ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x7741ee` | **CAST** | `(unique, 0x100004d4, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 407 | `0x7741ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x7741f1` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 409 | `0x7741f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 410 | `0x7741f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x7741f4` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x100004e0, 4), (const, 0x48, 4)` | Integer addition |
| 412 | `0x7741f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x7741f4` | **CAST** | `(unique, 0x100004e0, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 414 | `0x7741f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7741f7` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 416 | `0x7741f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 417 | `0x7741f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7741fa` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 419 | `0x7741fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x7741fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 421 | `0x7741fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7741fe` | **CBRANCH** | `` | `(ram, 0x77422a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x774200` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 424 | `0x774200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x774200` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x774203` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 427 | `0x774203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 428 | `0x774203` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x774206` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x100004f8, 4), (const, 0x18, 4)` | Integer addition |
| 430 | `0x774206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x774206` | **CAST** | `(unique, 0x100004f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 432 | `0x774206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x774209` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 434 | `0x774209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x774209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x77420c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 437 | `0x77420c` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 438 | `0x77420c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 439 | `0x77420c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x77420f` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 441 | `0x77420f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x77420f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 443 | `0x77420f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x774213` | **CBRANCH** | `` | `(ram, 0x77422a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x774222` | **CALL** | `` | `(ram, 0x773c7b, 8), (register, 0x1c, 4), (const, 0x0, 4),...` | Direct function call |
| 446 | `0x774222` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x774222` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x774222` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x774222` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x774222` | **COPY** | `(unique, 0x1000039c, 4)` | `(const, 0x87a814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x77422a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x77422a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x77422a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x77422a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x77422c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 456 | `0x77422c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x77422c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x77422c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x77422c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x774231` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 461 | `0x774233` | **CBRANCH** | `` | `(ram, 0x77425e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x77423b` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000050c, 4)` | Integer addition |
| 463 | `0x77423b` | **CAST** | `(unique, 0x1000050c, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 464 | `0x77423b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x774245` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 466 | `0x774245` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x774245` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x774245` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x774245` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x77424d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 471 | `0x77424f` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 472 | `0x77424f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 473 | `0x77424f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x774252` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 475 | `0x774252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x774252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x774255` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 478 | `0x774255` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x774255` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 480 | `0x774255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 481 | `0x774255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x774258` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 483 | `0x774258` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x774258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x77425b` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 486 | `0x77425b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 487 | `0x77425b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x77425e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 489 | `0x77425e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x77425e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x77425e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x77425e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x774264` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x774268` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 495 | `0x77426b` | **CBRANCH** | `` | `(ram, 0x77415e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x774274` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 497 | `0x774274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 498 | `0x774274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x774277` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x1000052c, 4), (const, 0x30, 4)` | Integer addition |
| 500 | `0x774277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x774277` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 502 | `0x774277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x77427a` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 504 | `0x77427a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 505 | `0x77427a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x77427d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x774280` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x774280` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 509 | `0x774280` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 510 | `0x774280` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x774280` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 512 | `0x774280` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 513 | `0x774280` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 515 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 516 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 517 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 518 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 519 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 520 | `0x774283` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 521 | `0x774290` | **CALL** | `` | `(ram, 0x773c7b, 8), (register, 0x1c, 4), (const, 0x0, 4),...` | Direct function call |
| 522 | `0x774290` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x774290` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x774290` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x774290` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x774290` | **COPY** | `(unique, 0x10000398, 4)` | `(const, 0x87a7ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |