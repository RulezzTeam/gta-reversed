# P-code Listing: `FUN_00758d70`

> **Function:** `FUN_00758d70` | **Entry:** `0x758d70` | **Total ops:** 124

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed460` | `0x7ed460` | — | [method.md](../FUN_007ed460_0x7ed460/method.md) | No |
| `FUN_0074e420` | `0x74e420` | — | [method.md](../FUN_0074e420_0x74e420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x758d85` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4)` | Load value from memory address |
| 2 | `0x758d85` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x758d85` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x758d85` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x758d89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x758d89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x758d9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x758da7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (stack, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 9 | `0x758da7` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x758da7` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x758da7` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x758da7` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x758daf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x758db1` | **CBRANCH** | `` | `(ram, 0x758dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x758db6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x758db6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x758dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x758dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x758dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x758dc5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4)` | Load value from memory address |
| 21 | `0x758dc5` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x758dc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x758dc5` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x758dc9` | **INT_EQUAL** | `(unique, 0x1000007b, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x758dcb` | **CBRANCH** | `` | `(ram, 0x758ea7, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 26 | `0x758dcb` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x758dcb` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x758dcb` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x758dcb` | **MULTIEQUAL** | `(unique, 0x10000084, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x758dcb` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x758dcb` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x758dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x758dd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x758ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x758ddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x758dde` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000007c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x758de9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e420, 8), (stack, 0x10, 4), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x758de9` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(unique, 0x17200, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x758de9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x10000080, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x758de9` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x10000084, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x758de9` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(unique, 0x10000088, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x758de9` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(unique, 0x1000008c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x758df5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x758df7` | **CBRANCH** | `` | `(ram, 0x758e01, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x758df9` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x758e01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbf0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x758e08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x758e10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (stack, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 49 | `0x758e10` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x758e10` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x758e10` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x758e10` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x758e10` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x758e18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x758e1a` | **CBRANCH** | `` | `(ram, 0x758db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x758e23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x758e25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x758e27` | **CBRANCH** | `` | `(ram, 0x758e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x758e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x758e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ff, 4)` | Load value from memory address |
| 61 | `0x758e29` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 62 | `0x758e29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x758e29` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x758e30` | **CBRANCH** | `` | `(ram, 0x758e3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x758e32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x758e34` | **CBRANCH** | `` | `(ram, 0x758e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x758e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x758e36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000103, 4)` | Load value from memory address |
| 69 | `0x758e36` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 70 | `0x758e36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x758e36` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x758e3d` | **CBRANCH** | `` | `(ram, 0x758e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x758e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x758e3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x758e42` | **LOAD** | `(unique, 0x10000107, 4)` | `(const, 0x1a1, 4), (unique, 0x10000077, 4)` | Load value from memory address |
| 76 | `0x758e42` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x758e45` | **INT_NOTEQUAL** | `(unique, 0x10000098, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x758e47` | **CBRANCH** | `` | `(ram, 0x758e98, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 79 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x758e47` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x758e49` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (unique, 0x10000090, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 87 | `0x758e51` | **CBRANCH** | `` | `(ram, 0x758e58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 88 | `0x758e51` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x758e53` | **COPY** | `(register, 0x18, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x758e58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x758e58` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f3, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x758e5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x758e5c` | **CBRANCH** | `` | `(ram, 0x758e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x758e5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x758e5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x758e60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 97 | `0x758e60` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x758e63` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x758e66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 100 | `0x758e66` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x758e66` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000df, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x758e6a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0x758e6b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 104 | `0x758e6d` | **CBRANCH** | `` | `(ram, 0x758e5e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x758e6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x758e76` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 107 | `0x758e7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x758e84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (stack, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 109 | `0x758e84` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(unique, 0x10000099, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x758e84` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x1000009d, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x758e84` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100000a1, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x758e84` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(unique, 0x100000a5, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x758e84` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(unique, 0x100000a9, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x758e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x758e8e` | **CBRANCH** | `` | `(ram, 0x758db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x758e94` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000090, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 117 | `0x758e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x758e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x758e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x758e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x758e9c` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000077, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x758ea7` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x758eb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |