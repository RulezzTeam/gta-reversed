_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00805f40`

> **Function:** `FUN_00805f40` | **Entry:** `0x805f40` | **Total ops:** 1052

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008064d0` | `0x8064d0` | — | [method.md](../FUN_008064d0_0x8064d0/method.md) | No |
| `FUN_008067b0` | `0x8067b0` | — | [method.md](../FUN_008067b0_0x8067b0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_0080f0d0` | `0x80f0d0` | — | [method.md](../FUN_0080f0d0_0x80f0d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008065e0` | `0x8065e0` | — | [method.md](../FUN_008065e0_0x8065e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| undefined * | undefined | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x805f40` | **COPY** | `(unique, 0x100003c8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x805f4b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x805f4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x805f4f` | **CBRANCH** | `` | `(ram, 0x80646d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x805f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 5 | `0x805f55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x805f57` | **CBRANCH** | `` | `(ram, 0x80649a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x805f5d` | **LOAD** | `(unique, 0x1000041c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x805f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x805f5d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x805f60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x805f62` | **CBRANCH** | `` | `(ram, 0x8063b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x805f68` | **LOAD** | `(unique, 0x10000420, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x805f68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x805f68` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x805f6b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x805f6f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 17 | `0x805f71` | **CBRANCH** | `` | `(ram, 0x806443, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x805f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x805f77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x805f7d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000420, 4), (const, 0x28, 4)` | Integer multiplication |
| 21 | `0x805f7d` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x805f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x805f7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x805f7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x805f80` | **CBRANCH** | `` | `(ram, 0x806443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x805f86` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x805f86` | **COPY** | `(unique, 0x10000404, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x805f8a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000408, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x805f8a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x805f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000282, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x805f8e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x805f91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x805f93` | **CBRANCH** | `` | `(ram, 0x805fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x805f95` | **LOAD** | `(unique, 0x10000428, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x805f95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x805f95` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x805f98` | **COPY** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x805f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 39 | `0x805f9c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x805f9c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x805f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000410, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x805f9f` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x805f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x805f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x805fa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x805fa4` | **CBRANCH** | `` | `(ram, 0x805fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x805fa6` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 48 | `0x805fa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x805fa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x805fa9` | **LOAD** | `(unique, 0x10000434, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 51 | `0x805fa9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x805fa9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x805fa9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x805fa9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x805faf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 56 | `0x805faf` | **CBRANCH** | `` | `(ram, 0x805fb7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x805faf` | **COPY** | `(unique, 0x100003f8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x805fb1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 59 | `0x805fb3` | **CBRANCH** | `` | `(ram, 0x805fb7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x805fb3` | **COPY** | `(unique, 0x100003fc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x805fb5` | **COPY** | `(unique, 0x10000400, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x805fb7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f8, 4), (unique, 0x100003fc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x805fb7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x805fba` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x805fba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x805fbb` | **CBRANCH** | `` | `(ram, 0x805fa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x805fbd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x805fc1` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x805fc4` | **INT_SUB** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x805fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x805fc4` | **CAST** | `(unique, 0x10000438, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 72 | `0x805fc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x805fc9` | **CBRANCH** | `` | `(ram, 0x805f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x805fcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x805fce` | **CBRANCH** | `` | `(ram, 0x805fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x805fce` | **COPY** | `(unique, 0x10000282, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x805fd0` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x10000570, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x805fd0` | **CAST** | `(unique, 0x10000570, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 79 | `0x805fd0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x805fd4` | **BRANCH** | `` | `(ram, 0x805f8a, 1)` | Unconditional jump to target address |
| 81 | `0x805fd4` | **COPY** | `(unique, 0x10000408, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x805fd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000282, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x805fe2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 84 | `0x805fe2` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 85 | `0x805fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 86 | `0x805fe2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x805ff2` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer multiplication |
| | | | | | |
| 88 | `0x805ff5` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x805ff8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000444, 4), (const, 0x28, 4)` | Integer multiplication |
| 90 | `0x805ff8` | **CAST** | `(unique, 0x10000444, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x805ffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x805ffd` | **CBRANCH** | `` | `(ram, 0x80600b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x805fff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x805fff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x806002` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x806002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x806002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x806005` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000044c, 4)` | Integer multiplication |
| 99 | `0x806005` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x806008` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x806008` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 102 | `0x80600b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x806015` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000450, 4), (const, 0x34, 4)` | Integer multiplication |
| 104 | `0x806015` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x806015` | **CAST** | `(unique, 0x10000450, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x80601c` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (unique, 0x10000454, 4)` | Integer multiplication |
| 107 | `0x80601c` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x80601f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 109 | `0x806021` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4), (const, 0x5, 4)` | Integer addition |
| 110 | `0x806021` | **CAST** | `(unique, 0x10000458, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x806024` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 112 | `0x806026` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x1000045c, 4)` | Integer multiplication |
| 113 | `0x806026` | **CAST** | `(unique, 0x1000045c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x806029` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000460, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x806029` | **CAST** | `(unique, 0x10000460, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x80602a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000464, 4)` | Integer multiplication |
| 117 | `0x80602a` | **CAST** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x80602d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 119 | `0x80602f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x806032` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x806034` | **CBRANCH** | `` | `(ram, 0x80605c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x806036` | **LOAD** | `(unique, 0x10000468, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x806036` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x806036` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x806039` | **COPY** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x80603d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 127 | `0x80603d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x80603d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x80603d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000040c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x80603f` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 131 | `0x80603f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x80603f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x806042` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x806044` | **CBRANCH** | `` | `(ram, 0x806048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x806046` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 136 | `0x806048` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 137 | `0x806048` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x806048` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x806048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x80604b` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x80604e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 142 | `0x80604e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 143 | `0x806055` | **INT_SUB** | `(unique, 0x10000478, 4)` | `(unique, 0x10000474, 4), (const, 0x1, 4)` | Integer subtraction |
| 144 | `0x806055` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x806055` | **CAST** | `(unique, 0x10000474, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 146 | `0x806055` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x80605a` | **CBRANCH** | `` | `(ram, 0x80603d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x80605c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x80605c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x80606f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000023d, 4)` | Integer addition |
| 151 | `0x80606f` | **INT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x1000047c, 4), (const, 0x1c, 4)` | Integer multiplication |
| 152 | `0x80606f` | **CAST** | `(unique, 0x1000047c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x806072` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x806072` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 155 | `0x806078` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (unique, 0x7400, 4)` | Unsigned integer less-than (<) |
| 156 | `0x806078` | **CBRANCH** | `` | `(ram, 0x806080, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x806078` | **COPY** | `(unique, 0x100003e8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x80607e` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x806080` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x806080` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x806080` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x806083` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (unique, 0x10000480, 4)` | Unsigned integer less-than-or-equal (<=) |
| 163 | `0x806083` | **CBRANCH** | `` | `(ram, 0x806097, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x806083` | **CAST** | `(unique, 0x10000480, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x806087` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8064d0, 8), (unique, 0x100003c8, 4), (register, 0...` | Direct function call |
| 166 | `0x806087` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x806087` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x806087` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x806087` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x806087` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x806087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x806087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x80608f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x806091` | **CBRANCH** | `` | `(ram, 0x8064ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x806097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x806097` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x806097` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x806097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x806097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x806097` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x80609c` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 182 | `0x80609c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x80609e` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x8060aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x8060aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x8060ad` | **LOAD** | `(unique, 0x10000488, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x8060ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x8060ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x8060b0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x8060b4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x8060b8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x8060bc` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x8060bc` | **CBRANCH** | `` | `(ram, 0x8060d8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x8060be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 195 | `0x8060be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x8060be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x8060be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x8060be` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x8060be` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(register, 0x4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x8060be` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x8060be` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x8060c0` | **CBRANCH** | `` | `(ram, 0x8060cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x8060c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x8060c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x8060c5` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x8060c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x8060c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x8060c5` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x8060c5` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8060c5` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x8060c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x8060c8` | **LOAD** | `(unique, 0x10000490, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x8060c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x8060c8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x8060cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x8060cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x8060cb` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x8060cb` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x8060cb` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x8060cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x8060cd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x8060cd` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x8060cd` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x8060cd` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x8060cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x8060d0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x8060d3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 228 | `0x8060d4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x10000494, 4)` | Unsigned integer less-than (<) |
| 229 | `0x8060d4` | **CAST** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x8060d6` | **CBRANCH** | `` | `(ram, 0x8060be, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x8060d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x8060d8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x8060d8` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(register, 0x4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x8060d8` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x8060d8` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x8060d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x8060db` | **LOAD** | `(unique, 0x10000498, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x8060db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x8060db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x8060de` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x8060e2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x8060e2` | **CBRANCH** | `` | `(ram, 0x80611a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x8060e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 244 | `0x8060e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x8060e4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x8060e4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x8060e4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x8060e4` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x8060e4` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x8060e4` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x8060e6` | **CBRANCH** | `` | `(ram, 0x80610f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x8060e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x8060e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x8060eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x8060ed` | **CBRANCH** | `` | `(ram, 0x80610f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x8060ef` | **LOAD** | `(unique, 0x1000049c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x8060ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x8060ef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x8060f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 260 | `0x8060f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x8060f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x8060f4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x8060f4` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x8060f4` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x8060f4` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x8060f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x8060f9` | **CBRANCH** | `` | `(ram, 0x806107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x8060fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x8060fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x806101` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 271 | `0x806101` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 272 | `0x806101` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 273 | `0x806101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 274 | `0x806101` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x806105` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 276 | `0x806105` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 277 | `0x806105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 278 | `0x806105` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x806105` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x806105` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x806105` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x806107` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x806107` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x806107` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x806107` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x806107` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x80610a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 288 | `0x80610a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x80610b` | **CBRANCH** | `` | `(ram, 0x8060f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x80610f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x80610f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x80610f` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x80610f` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x80610f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x80610f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x806112` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x806115` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 298 | `0x806116` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x100004a4, 4)` | Unsigned integer less-than (<) |
| 299 | `0x806116` | **CAST** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x806118` | **CBRANCH** | `` | `(ram, 0x8060e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x80611a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x80611a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x80611a` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x80611a` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x80611a` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x80611a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x80611d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x80611d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x806123` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 310 | `0x806123` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 311 | `0x806123` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 312 | `0x806123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 313 | `0x806123` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x806127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 315 | `0x806127` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x806129` | **CBRANCH** | `` | `(ram, 0x80612f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x80612b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x80612d` | **BRANCH** | `` | `(ram, 0x8061aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x80612f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x80612f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x806132` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x806136` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 323 | `0x806136` | **CBRANCH** | `` | `(ram, 0x80614e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x806138` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 325 | `0x806138` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x80613b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 327 | `0x80613b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x80613b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x80613d` | **CBRANCH** | `` | `(ram, 0x806146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x80613f` | **LOAD** | `(unique, 0x100004b0, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 331 | `0x80613f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x806141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 333 | `0x806141` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x806144` | **CBRANCH** | `` | `(ram, 0x80617e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x806146` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 336 | `0x806147` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x80614a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100004b4, 4)` | Unsigned integer less-than (<) |
| 338 | `0x80614a` | **CAST** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x80614c` | **CBRANCH** | `` | `(ram, 0x80613b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x80614e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x806154` | **CALL** | `` | `(ram, 0x8067b0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 342 | `0x806154` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x806154` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x806154` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x806154` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x806154` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x806154` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x806154` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x806154` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x806159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x806159` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x80615f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x806163` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 354 | `0x806163` | **CBRANCH** | `` | `(ram, 0x8061d2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x806165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x806165` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x806168` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 358 | `0x806168` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x80616b` | **LOAD** | `(unique, 0x100004bc, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 360 | `0x80616b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x80616b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x80616b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x80616d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x80616f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x80616f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 366 | `0x80616f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x806172` | **CBRANCH** | `` | `(ram, 0x8061a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x806174` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 369 | `0x806175` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x806178` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100004c0, 4)` | Unsigned integer less-than (<) |
| 371 | `0x806178` | **CAST** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x80617a` | **CBRANCH** | `` | `(ram, 0x80616b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x806180` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x806188` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x22, 4)` | Direct function call |
| 375 | `0x806188` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x806188` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x806188` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x806188` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x806188` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x806188` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x806188` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x806188` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x80618d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x806196` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 385 | `0x806196` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x806196` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x806196` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x806196` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x806196` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x806196` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x806196` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x806196` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x806196` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x80619e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x8061a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 396 | `0x8061a7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 397 | `0x8061a7` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 398 | `0x8061a7` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 399 | `0x8061a7` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x8061a8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x8061aa` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 402 | `0x8061aa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x8061aa` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x8061aa` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x8061aa` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x8061aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x8061aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x8061aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x8061aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x8061b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 411 | `0x8061b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x8061b2` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x8061b2` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x8061b2` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x8061b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x8061b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x8061b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x8061b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x8061b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x8061c0` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 421 | `0x8061c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x8061c0` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x8061c0` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x8061c0` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x8061c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x8061c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x8061c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x8061c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x8061c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x8061c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x8061d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 432 | `0x8061d1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 433 | `0x8061d1` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 434 | `0x8061d1` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 435 | `0x8061d1` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x8061d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 437 | `0x8061d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x8061d2` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x8061d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x8061e0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 441 | `0x8061e0` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 442 | `0x8061e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 443 | `0x8061e0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x8061e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x8061e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x8061ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 447 | `0x8061ed` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 448 | `0x8061ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x8061f0` | **LOAD** | `(unique, 0x100004cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x8061f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x8061f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x8061f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x8061f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x8061ff` | **INT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x100004d0, 4), (const, 0x3, 4)` | Integer multiplication |
| 455 | `0x8061ff` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 456 | `0x8061ff` | **INT_MULT** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer multiplication |
| 457 | `0x8061ff` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000336, 4), (unique, 0x10000332, 4)` | Integer addition |
| 458 | `0x8061ff` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x6c00, 4), (unique, 0x1000033a, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 459 | `0x8061ff` | **CAST** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x80620b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 461 | `0x80620b` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 462 | `0x80620b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x80620f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 464 | `0x80620f` | **CAST** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x806212` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 466 | `0x806214` | **CBRANCH** | `` | `(ram, 0x806254, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x806219` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 468 | `0x80621d` | **COPY** | `(unique, 0x100003d0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 469 | `0x80621d` | **COPY** | `(unique, 0x100003e0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x806221` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x806221` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003d0, 4), (unique, 0x100003d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x806221` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x806221` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x806221` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x806221` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x806225` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x806228` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 478 | `0x80622b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 479 | `0x80622d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 480 | `0x80622d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x80622d` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x80622f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x80622f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x806232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 485 | `0x806232` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x806232` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x806232` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x806235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x806235` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x806238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 491 | `0x806238` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x806238` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x806238` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x80623b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x80623b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x80623e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 497 | `0x80623e` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 498 | `0x80623e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 499 | `0x80623e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x80623e` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x80623e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x806246` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x806249` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x100004e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 504 | `0x806249` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 505 | `0x806249` | **CAST** | `(unique, 0x100004e0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 506 | `0x806249` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x80624e` | **CBRANCH** | `` | `(ram, 0x806221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 508 | `0x80624e` | **COPY** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 509 | `0x80624e` | **COPY** | `(unique, 0x100003e4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x806254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x806254` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x806254` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x806254` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x806254` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x806257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x806257` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x80625a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x80625f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x806267` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 520 | `0x806267` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 521 | `0x806267` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x80626a` | **CBRANCH** | `` | `(ram, 0x8062c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x80626c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x80626e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 525 | `0x80626e` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 526 | `0x80626e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 527 | `0x80626e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x80626e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x80626e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6c00, 4), (unique, 0x7900, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x80626e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x80626e` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x80626e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x80626e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x80626e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x80626e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x806272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x806274` | **CBRANCH** | `` | `(ram, 0x80627c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 538 | `0x806274` | **COPY** | `(unique, 0x100003dc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 539 | `0x806274` | **COPY** | `(unique, 0x100003f4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x806276` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 541 | `0x806276` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 542 | `0x806276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 543 | `0x806276` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x806276` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x806276` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x80627a` | **BRANCH** | `` | `(ram, 0x80628f, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x806282` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 548 | `0x806282` | **CBRANCH** | `` | `(ram, 0x806284, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 549 | `0x806282` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 550 | `0x806282` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 551 | `0x806282` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 552 | `0x806282` | **BRANCH** | `` | `(ram, 0x806282, 1)` | Unconditional jump to target address |
| 553 | `0x806282` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x806282` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003d8, 4), (unique, 0x100003dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x806282` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x806282` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x806282` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x806282` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x806282` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x806282` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x806282` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 562 | `0x806282` | **COPY** | `(unique, 0x100003d8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 563 | `0x806282` | **COPY** | `(unique, 0x100003f0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x806284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x806284` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x80628b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 567 | `0x80628b` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 568 | `0x80628b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x14, 4)` | Store value to memory address |
| 569 | `0x80628b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x80628b` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x80628b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x80628f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x80628f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x806293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x806293` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x80629a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x8062a4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 578 | `0x8062a4` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 579 | `0x8062a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 580 | `0x8062a4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x8062a8` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 582 | `0x8062aa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 583 | `0x8062ad` | **PTRADD** | `(unique, 0x7900, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x8062b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x8062b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x8062bc` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x100004fc, 4), (const, 0x1, 4)` | Integer addition |
| 587 | `0x8062bc` | **CAST** | `(unique, 0x100004fc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 588 | `0x8062bc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x8062bd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x10000504, 4)` | Unsigned integer less-than (<) |
| 590 | `0x8062bd` | **CAST** | `(unique, 0x10000504, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x8062c3` | **CBRANCH** | `` | `(ram, 0x80626e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x8062c5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x8062c5` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x8062c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x8062c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 596 | `0x8062d4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x8062dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f0d0, 8), (unique, 0x100003c8, 4)` | Direct function call |
| 598 | `0x8062dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x8062dd` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(register, 0x18, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x8062dd` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(unique, 0x6c00, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x8062dd` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x8062dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x8062dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x8062dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x8062dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000414, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x8062dd` | **COPY** | `(unique, 0x10000414, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x8062e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 608 | `0x8062e7` | **CBRANCH** | `` | `(ram, 0x8064ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x8062f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x8062f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x8062f5` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000508, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 612 | `0x8062f5` | **CAST** | `(unique, 0x10000508, 4)` | `(ram, 0xc9a6b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x8062f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8064d0, 8), (unique, 0x100003c8, 4), (register, 0...` | Direct function call |
| 614 | `0x8062f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x8062f9` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x8062f9` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x8062f9` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x8062f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x8062f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x8062f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x8062f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x806301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x806303` | **CBRANCH** | `` | `(ram, 0x80642f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x806309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x806309` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x80630e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x806312` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 628 | `0x806312` | **CBRANCH** | `` | `(ram, 0x806328, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x806314` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x806316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x806316` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x806316` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x806316` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x806316` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x806316` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x806316` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x806316` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x806319` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 639 | `0x80631a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 640 | `0x80631a` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 641 | `0x80631a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 642 | `0x80631a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x80631a` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x80631a` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x80631a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x80631a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x80631e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x80631e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x806321` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 650 | `0x806324` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x10000510, 4)` | Unsigned integer less-than (<) |
| 651 | `0x806324` | **CAST** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x806326` | **CBRANCH** | `` | `(ram, 0x806316, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x806328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x806328` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x806328` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x806328` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x806328` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x806328` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x80632b` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 660 | `0x80632b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000518, 4)` | Signed integer less-than (<) |
| 661 | `0x80632b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| 662 | `0x80632b` | **CAST** | `(unique, 0x10000518, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x806330` | **CBRANCH** | `` | `(ram, 0x806382, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x806337` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x1000051c, 4), (const, 0x28, 4)` | Integer multiplication |
| 665 | `0x806337` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x80633a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x80633a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x80633a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x80633a` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x80633a` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x80633a` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x80633a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x80633a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x80633a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x80633a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x80633a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x80633a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x80633d` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 679 | `0x80633d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 680 | `0x80633d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x806340` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 682 | `0x806343` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 683 | `0x806343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x806343` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x806346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 686 | `0x806348` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 687 | `0x80634b` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 688 | `0x80634b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 689 | `0x80634b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x80634b` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x80634b` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x80634b` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x80634b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x80634e` | **CBRANCH** | `` | `(ram, 0x806361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)