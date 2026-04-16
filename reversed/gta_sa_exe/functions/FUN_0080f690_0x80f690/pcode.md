# P-code Listing: `FUN_0080f690`

> **Function:** `FUN_0080f690` | **Entry:** `0x80f690` | **Total ops:** 302

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80f69a` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x80f69a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80f69a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80f69d` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x80f69d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80f69d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80f6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x80f6a9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x80f6a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x80f6ab` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x80f6ad` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x80f6ad` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x80f6b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x80f6b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x80f6b7` | **CBRANCH** | `` | `(ram, 0x80f746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x80f6bd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x80f6bf` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x80f6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x80f6bf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x80f6bf` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x80f6bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x80f6c2` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x80f6c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x80f6c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x80f6c5` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 25 | `0x80f6c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x80f6c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x80f6c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x80f6cb` | **CBRANCH** | `` | `(ram, 0x80f738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x80f6cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x80f6cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x80f6cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x80f6d2` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x80f6d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x80f6d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x80f6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x80f6d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x80f6d9` | **CBRANCH** | `` | `(ram, 0x80f6f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x80f6db` | **LOAD** | `(unique, 0x10000152, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x80f6db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x80f6db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x80f6de` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x80f6e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x80f6e2` | **CBRANCH** | `` | `(ram, 0x80f6f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x80f6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x80f6e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 46 | `0x80f6e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x80f6e4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x80f6e6` | **CBRANCH** | `` | `(ram, 0x80f7b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x80f6ec` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x80f6ef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x80f6f0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x80f6f2` | **CBRANCH** | `` | `(ram, 0x80f6e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x80f6f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x80f6f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80f6fa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x80f6fb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer multiplication |
| 57 | `0x80f6fb` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 58 | `0x80f6fb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x80f6fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 60 | `0x80f702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 61 | `0x80f702` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x80f702` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80f709` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 64 | `0x80f70b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x80f70b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x80f70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 67 | `0x80f70e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x80f715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x80f715` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x80f718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x80f718` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x80f71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x80f71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x80f71e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 75 | `0x80f71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x80f725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 77 | `0x80f725` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x80f725` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x80f728` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x80f728` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x80f72a` | **CBRANCH** | `` | `(ram, 0x80f93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x80f738` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x80f73a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x80f73b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 85 | `0x80f73e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 86 | `0x80f740` | **CBRANCH** | `` | `(ram, 0x80f6bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x80f746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x80f746` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x80f74d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x80f751` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x80f751` | **CBRANCH** | `` | `(ram, 0x80f8c3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x80f757` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x80f75b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x80f75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x80f75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x80f75b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x80f75e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x80f75e` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 99 | `0x80f75e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x80f75e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x80f761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x80f764` | **CBRANCH** | `` | `(ram, 0x80f8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x80f775` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x80f775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x80f775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x80f778` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 107 | `0x80f778` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 108 | `0x80f77b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x80f781` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x80f781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x80f781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x80f784` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 113 | `0x80f784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x80f784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x80f787` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 116 | `0x80f78f` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x80f78f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x80f78f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x80f792` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x80f796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x80f798` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x80f79a` | **CBRANCH** | `` | `(ram, 0x80f8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x80f7a0` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x80f7a2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x80f7a6` | **CBRANCH** | `` | `(ram, 0x80f7ba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x80f7a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x80f7a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x80f7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x80f7a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x80f7a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x80f7af` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Integer addition |
| 132 | `0x80f7af` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x80f7b1` | **BRANCH** | `` | `(ram, 0x80f7bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x80f7ba` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x80f7bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 136 | `0x80f7bc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x80f7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x80f7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x80f7c0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x80f7c4` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x80f7c4` | **CBRANCH** | `` | `(ram, 0x80f7e9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x80f7ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x80f7cc` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 144 | `0x80f7cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x80f7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x80f7cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x80f7cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 148 | `0x80f7cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x80f7cf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x80f7d1` | **CBRANCH** | `` | `(ram, 0x80f7e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x80f7d3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 152 | `0x80f7d4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x80f7d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 154 | `0x80f7d9` | **CBRANCH** | `` | `(ram, 0x80f7cf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x80f7df` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x80f7df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x80f7df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x80f7e2` | **BRANCH** | `` | `(ram, 0x80f7fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x80f7e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x80f7e7` | **CBRANCH** | `` | `(ram, 0x80f7f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x80f7ed` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x80f7ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x80f7ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x80f7f0` | **BRANCH** | `` | `(ram, 0x80f7fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x80f7f6` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x80f7f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x80f7f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x80f7f9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x80f7f9` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 170 | `0x80f7f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 171 | `0x80f7f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x80f7fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 173 | `0x80f7fc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x80f7ff` | **CBRANCH** | `` | `(ram, 0x80f874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x80f805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x80f807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x80f807` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x80f80a` | **CBRANCH** | `` | `(ram, 0x80f8e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x80f810` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 180 | `0x80f810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x80f810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x80f813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x80f815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x80f817` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x80f819` | **CBRANCH** | `` | `(ram, 0x80f830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x80f81b` | **LOAD** | `(unique, 0x1000019a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x80f81b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x80f81b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x80f81e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x80f822` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x80f822` | **CBRANCH** | `` | `(ram, 0x80f830, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x80f824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 193 | `0x80f824` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 194 | `0x80f824` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x80f824` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x80f826` | **CBRANCH** | `` | `(ram, 0x80f85e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x80f828` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x80f82b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 199 | `0x80f82c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 200 | `0x80f82e` | **CBRANCH** | `` | `(ram, 0x80f824, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x80f830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x80f830` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x80f836` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x80f837` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer multiplication |
| 205 | `0x80f837` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 206 | `0x80f837` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x80f83a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 208 | `0x80f83c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 209 | `0x80f83e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 210 | `0x80f83e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x80f841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 212 | `0x80f841` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x80f848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x80f848` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x80f84b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 216 | `0x80f84b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x80f84b` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x80f84e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 219 | `0x80f84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x80f851` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x80f851` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x80f854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 223 | `0x80f854` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x80f85b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 225 | `0x80f85b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x80f85b` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x80f85e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 228 | `0x80f85e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x80f860` | **CBRANCH** | `` | `(ram, 0x80f910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x80f866` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x80f86f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 232 | `0x80f86f` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 233 | `0x80f86f` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 234 | `0x80f871` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x80f871` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 236 | `0x80f871` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 237 | `0x80f871` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x80f880` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 239 | `0x80f883` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 240 | `0x80f883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x80f883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x80f88a` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 243 | `0x80f88b` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 244 | `0x80f88b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x80f88b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x80f896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x80f898` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 248 | `0x80f89a` | **CBRANCH** | `` | `(ram, 0x80f7a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x80f8ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x80f8ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x80f8af` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 252 | `0x80f8b0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 253 | `0x80f8b3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x100001b2, 4)` | Unsigned integer less-than (<) |
| 254 | `0x80f8b3` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x80f8bd` | **CBRANCH** | `` | `(ram, 0x80f75b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x80f8c7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x80f8ca` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x80f8ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x80f8d3` | **CBRANCH** | `` | `(ram, 0x80f6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x80f8dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x80f8e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 262 | `0x80f8e3` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 263 | `0x80f8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x80f8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x80f8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x80f8e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x80f8ea` | **CBRANCH** | `` | `(ram, 0x80f874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x80f8ec` | **LOAD** | `(unique, 0x10000192, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x80f8ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x80f8ec` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x80f8ef` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x80f8f3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x80f8f3` | **CBRANCH** | `` | `(ram, 0x80f874, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x80f8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x80f8fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 276 | `0x80f8fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 277 | `0x80f8fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x80f8fb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x80f8fd` | **CBRANCH** | `` | `(ram, 0x80f866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x80f903` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x80f906` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 282 | `0x80f907` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 283 | `0x80f909` | **CBRANCH** | `` | `(ram, 0x80f8fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x80f912` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x80f91a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x20, 4)` | Direct function call |
| 286 | `0x80f91a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x80f91f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x80f928` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 289 | `0x80f928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x80f928` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x80f930` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x80f93c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 293 | `0x80f93f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x80f947` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x20, 4)` | Direct function call |
| 295 | `0x80f947` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x80f950` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x80f955` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 298 | `0x80f955` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x80f955` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x80f95d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x80f969` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |