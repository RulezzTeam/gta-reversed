# P-code Listing: `FUN_00806be0`

> **Function:** `FUN_00806be0` | **Entry:** `0x806be0` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00806de0` | `0x806de0` | — | [method.md](../FUN_00806de0_0x806de0/method.md) | No |
| `FUN_008050c0` | `0x8050c0` | — | [method.md](../FUN_008050c0_0x8050c0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x806be0` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000134, 4)` | Direct copy/assignment of a value |
| 1 | `0x806be0` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x806bea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x806bed` | **CBRANCH** | `` | `(ram, 0x806d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x806bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 5 | `0x806bf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x806bf7` | **CBRANCH** | `` | `(ram, 0x806db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x806c01` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x806c03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x806c05` | **CBRANCH** | `` | `(ram, 0x806dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x806c0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x806c0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x806c0f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x806c0f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x806c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x806c12` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x806c15` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x806c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x806c18` | **CBRANCH** | `` | `(ram, 0x806c0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x806c1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x806c20` | **CBRANCH** | `` | `(ram, 0x806dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x806c26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x806c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x806c2f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x806c35` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 25 | `0x806c3e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 26 | `0x806c3e` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 27 | `0x806c3e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 28 | `0x806c3e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x806c42` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x1000013c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x806c42` | **CBRANCH** | `` | `(ram, 0x806c4b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x806c42` | **CAST** | `(unique, 0x1000013c, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x806c44` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x806c46` | **BRANCH** | `` | `(ram, 0x806db4, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x806c4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x806c52` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x806c55` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x806c61` | **COPY** | `(unique, 0x10000120, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 38 | `0x806c61` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x806c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x806c65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000120, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x806c65` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x806c65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x806c65` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x806c65` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x806c65` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x806c65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x806c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x806c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x806c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x806c69` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 51 | `0x806c69` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x806c6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806de0, 8), (unique, 0x1000011c, 4), (register, 0...` | Direct function call |
| 53 | `0x806c6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x806c6d` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x806c6d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x806c6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x806c75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x806c77` | **CBRANCH** | `` | `(ram, 0x806d32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x806c7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x806c7f` | **CBRANCH** | `` | `(ram, 0x806cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x806c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x806c83` | **CBRANCH** | `` | `(ram, 0x806c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x806c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 64 | `0x806c85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x806c88` | **CBRANCH** | `` | `(ram, 0x806c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x806c88` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x806c8e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x806c8e` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x806c90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 70 | `0x806c90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x806c90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x806c93` | **CBRANCH** | `` | `(ram, 0x806ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x806c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x806c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x806c98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x806c9a` | **CBRANCH** | `` | `(ram, 0x806ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x806c9c` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x806c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x806c9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x806ca3` | **BRANCH** | `` | `(ram, 0x806cb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x806ca5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x806cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 83 | `0x806cb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x806cb1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x806cb5` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x806cb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x806cb9` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x806cbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 89 | `0x806cbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x806cbe` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x806cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x806cc2` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x806cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 94 | `0x806cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x806cc7` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x806cc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x806cc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x806cce` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000148, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 99 | `0x806cce` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x806cd7` | **INT_SDIV** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 101 | `0x806ce4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100000c3, 4), (const, 0x28, 4)` | Integer multiplication |
| 102 | `0x806ce4` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 103 | `0x806ce4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x806ce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x806ce9` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x806ceb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x806ceb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000150, 4), (unique, 0x100000c3, 4)` | Unsigned integer less-than-or-equal (<=) |
| 108 | `0x806ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x806ceb` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x806cee` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x806cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x806cf3` | **CBRANCH** | `` | `(ram, 0x806d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x806cfd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000c3, 4)` | Store value to memory address |
| 114 | `0x806cfd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x806cfd` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x806cff` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x806cff` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x806d03` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 119 | `0x806d06` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x806d11` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x806d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x806d1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x806d20` | **CBRANCH** | `` | `(ram, 0x806c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x806d20` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x806d2a` | **CALL** | `` | `(ram, 0x8050c0, 8), (register, 0xc, 4), (unique, 0x100001...` | Direct function call |
| 126 | `0x806d2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x806d2a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x806d2a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x806d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x806d32` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x806d32` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x806d32` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x806d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x806d32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x806d3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x806d3c` | **CBRANCH** | `` | `(ram, 0x806d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x806d42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x806d44` | **CBRANCH** | `` | `(ram, 0x806d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x806d4a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x806d4a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x806d4a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x806d4c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x806d4c` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x806d4d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x806d55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x806d55` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 147 | `0x806d55` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x806d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x806d58` | **CBRANCH** | `` | `(ram, 0x806dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x806d5e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 151 | `0x806d63` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x806d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x806d66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x806d66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x806d66` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x806d66` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x806d66` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x806d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x806d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x806d69` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 161 | `0x806d6c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 162 | `0x806d70` | **CALL** | `` | `(ram, 0x8050c0, 8), (register, 0x4, 4), (unique, 0x100001...` | Direct function call |
| 163 | `0x806d70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x806d70` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x806d70` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x806d70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x806d78` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 168 | `0x806d78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x806d79` | **CBRANCH** | `` | `(ram, 0x806d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x806d7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x806d84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 172 | `0x806d84` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 173 | `0x806d84` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x806d8a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x806d92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 176 | `0x806d92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x806d92` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x806d92` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x806d92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x806d97` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x806da0` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 182 | `0x806da0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x806da0` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x806da0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x806da0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x806da0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x806da8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x806db1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x806db1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 190 | `0x806db1` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x806db2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x806db4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 193 | `0x806db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x806dbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 195 | `0x806dbc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x806dbc` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x806dbc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x806dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x806dc5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x806dca` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 201 | `0x806dca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x806dca` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x806dca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x806dca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x806dca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x806dd2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 207 | `0x806dd2` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x806dd5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x806dd5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x806dd5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x806dd5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x806ddb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 213 | `0x806ddb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 214 | `0x806ddb` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| 215 | `0x806ddb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 216 | `0x806ddb` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| 217 | `0x806ddb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x806ddb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 219 | `0x806ddb` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| 220 | `0x806ddb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x806ddb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 222 | `0x806ddb` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| 223 | `0x806ddb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |