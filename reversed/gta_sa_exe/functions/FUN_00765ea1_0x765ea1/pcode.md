# P-code Listing: `FUN_00765ea1`

> **Function:** `FUN_00765ea1` | **Entry:** `0x765ea1` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007656e0` | `0x7656e0` | — | [method.md](../FUN_007656e0_0x7656e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765ea1` | **COPY** | `(unique, 0x10000063, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x765ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x765ead` | **CBRANCH** | `` | `(ram, 0x765eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x765eaf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x765eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x765ebc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x765ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46580000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x765ec3` | **CBRANCH** | `` | `(ram, 0x765f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x765ec9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x765ece` | **CBRANCH** | `` | `(ram, 0x765f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x765ed0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x765ed2` | **CBRANCH** | `` | `(ram, 0x765edb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x765ed4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x765ed9` | **BRANCH** | `` | `(ram, 0x765f4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x765edb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x765edf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x765ee3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x765eed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7656e0, 8), (stack, 0x4, 4), (const, 0x42415443, ...` | Direct function call |
| 18 | `0x765eed` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x765eed` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x765eed` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x765eed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x765ef2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x765ef4` | **CBRANCH** | `` | `(ram, 0x765f4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x765ef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x765efb` | **CBRANCH** | `` | `(ram, 0x765f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x765efd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000004e, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 27 | `0x765efd` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x13, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x765f01` | **CBRANCH** | `` | `(ram, 0x765ed4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x765f03` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x765f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x765f03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x765f06` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x765f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x765f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x765f09` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000039, 4), (const, 0x5, 4)` | Integer addition |
| 36 | `0x765f09` | **INT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x765f0d` | **INT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x765f0d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x765f10` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 40 | `0x765f10` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x765f12` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 42 | `0x765f15` | **CBRANCH** | `` | `(ram, 0x765ed4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x765f17` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x765f19` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x765f1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x765f1d` | **CBRANCH** | `` | `(ram, 0x765f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x765f1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 48 | `0x765f1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 49 | `0x765f1f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x765f1f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000063, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x765f1f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x765f1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x765f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x765f1f` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x765f24` | **CBRANCH** | `` | `(ram, 0x765f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x765f24` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x765f26` | **LOAD** | `(unique, 0x10000083, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 58 | `0x765f26` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x765f2b` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 60 | `0x765f2b` | **CBRANCH** | `` | `(ram, 0x765ed4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x765f2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x765f30` | **CBRANCH** | `` | `(ram, 0x765ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x765f35` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 64 | `0x765f35` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| 65 | `0x765f35` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x765f37` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x765f37` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 68 | `0x765f37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 69 | `0x765f37` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x765f3d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x765f3d` | **COPY** | `(unique, 0x1000006b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x765f3e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x765f3e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x765f3e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x765f3f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x765f42` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer addition |
| 77 | `0x765f42` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x765f42` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 79 | `0x765f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x765f45` | **CBRANCH** | `` | `(ram, 0x765f1f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x765f47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x765f47` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000063, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x765f47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x765f49` | **CBRANCH** | `` | `(ram, 0x765f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x765f4b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 86 | `0x765f4d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x765f4f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x765f4f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x765f53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x765f53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |