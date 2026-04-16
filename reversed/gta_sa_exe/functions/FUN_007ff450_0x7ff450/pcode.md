# P-code Listing: `FUN_007ff450`

> **Function:** `FUN_007ff450` | **Entry:** `0x7ff450` | **Total ops:** 603

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ff8c0` | `0x7ff8c0` | — | [method.md](../FUN_007ff8c0_0x7ff8c0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| ushort * | ushort | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ff45b` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000277, 4), (const, 0x23, 4)` | Integer addition |
| 1 | `0x7ff45b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ff45b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7ff45b` | **CAST** | `(unique, 0x10000277, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 4 | `0x7ff45b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7ff45e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 6 | `0x7ff45e` | **INT_AND** | `(unique, 0x10000142, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x7ff461` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| 8 | `0x7ff461` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(unique, 0x10000142, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7ff464` | **CBRANCH** | `` | `(ram, 0x7ff47c, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7ff46c` | **CALL** | `` | `(ram, 0x7ff8c0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 11 | `0x7ff46c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7ff47b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x7ff47b` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7ff47c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7ff47c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7ff493` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 17 | `0x7ff49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7ff49a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7ff49d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7ff49d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ff4a0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7ff4a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7ff4a4` | **CBRANCH** | `` | `(ram, 0x7ff4ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7ff4a8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 25 | `0x7ff4a8` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7ff4ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7ff4ae` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7ff4ae` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7ff4ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7ff4b5` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x7ff4b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7ff4b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7ff4bb` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x7ff4bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7ff4bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7ff4be` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 37 | `0x7ff4be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7ff4c0` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x7ff4c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7ff4c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ff4c3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x7ff4c6` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 43 | `0x7ff4c6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7ff4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7ff4c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7ff4c8` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7ff4cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7ff4cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7ff4cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7ff4cb` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7ff4cd` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7ff4d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x7ff4d0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x7ff4d2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7ff4d3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x7ff4d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x7ff4d4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x7ff4d4` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x7ff4d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 60 | `0x7ff4d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7ff4d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x7ff4d7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7ff4da` | **CBRANCH** | `` | `(ram, 0x7ff4cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7ff4da` | **COPY** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7ff4dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7ff4dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7ff4df` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x7ff4e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 69 | `0x7ff4e2` | **CBRANCH** | `` | `(ram, 0x7ff4ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7ff4eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x7ff4eb` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7ff4ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 73 | `0x7ff4ee` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7ff4f4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7ff4f4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x7ff4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7ff4f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7ff4fb` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x7ff4fe` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 80 | `0x7ff4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7ff4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7ff501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7ff501` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7ff504` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 85 | `0x7ff507` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x7ff507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7ff507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7ff50a` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 89 | `0x7ff50a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7ff50c` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 91 | `0x7ff50c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7ff50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7ff50e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7ff50e` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7ff511` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7ff511` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000026b, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7ff511` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7ff511` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x7ff513` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7ff516` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 101 | `0x7ff516` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x7ff51a` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x7ff520` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 104 | `0x7ff523` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 105 | `0x7ff525` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 106 | `0x7ff528` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 107 | `0x7ff52a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7ff52b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0xc, 4)` | Store value to memory address |
| 109 | `0x7ff52b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xab9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x7ff52e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x7ff52e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x7ff52f` | **CBRANCH** | `` | `(ram, 0x7ff511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7ff52f` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7ff531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7ff531` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7ff534` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 117 | `0x7ff537` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 118 | `0x7ff537` | **CBRANCH** | `` | `(ram, 0x7ff4f4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7ff540` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x7ff540` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7ff541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x7ff546` | **INT_LESS** | `(unique, 0x18e00, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Unsigned integer less-than (<) |
| 123 | `0x7ff546` | **BOOL_OR** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean OR |
| 124 | `0x7ff546` | **CBRANCH** | `` | `(ram, 0x7ff6b9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7ff54c` | **CBRANCH** | `` | `(ram, 0x7ff639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7ff552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7ff557` | **CBRANCH** | `` | `(ram, 0x7ff5c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7ff559` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x7ff55e` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7ff564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7ff564` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7ff567` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7ff56b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 134 | `0x7ff56b` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7ff571` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7ff571` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x7ff575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7ff575` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7ff578` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x7ff57b` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x7ff57b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7ff57b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7ff57e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7ff57e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7ff581` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x7ff584` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x7ff584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7ff584` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7ff587` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 150 | `0x7ff587` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7ff589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7ff589` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7ff58c` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 154 | `0x7ff58c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7ff58e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 156 | `0x7ff58e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7ff58e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7ff58e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7ff58e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7ff593` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000243, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x7ff593` | **INT_RIGHT** | `(unique, 0x10000243, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0x7ff595` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7ff595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 164 | `0x7ff595` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7ff599` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0x5, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 166 | `0x7ff59c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7ff59f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 168 | `0x7ff59f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x7ff5a3` | **INT_RIGHT** | `(unique, 0x1000014f, 2)` | `(unique, 0x17100, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x7ff5a6` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfc, 1)` | Bitwise AND |
| 171 | `0x7ff5a6` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000014f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 172 | `0x7ff5a9` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 173 | `0x7ff5a9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 174 | `0x7ff5ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7ff5ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 176 | `0x7ff5ac` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x7ff5af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7ff5af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 179 | `0x7ff5af` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x7ff5b2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x7ff5b5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 182 | `0x7ff5b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x7ff5b6` | **CBRANCH** | `` | `(ram, 0x7ff58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7ff5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7ff5b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7ff5bb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0x7ff5be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 188 | `0x7ff5be` | **CBRANCH** | `` | `(ram, 0x7ff571, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7ff5c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 190 | `0x7ff5c7` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x7ff5c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7ff5c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7ff5cb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7ff5cf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 195 | `0x7ff5cf` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7ff5d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7ff5d5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x7ff5d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7ff5d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7ff5dc` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 201 | `0x7ff5df` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 202 | `0x7ff5df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7ff5df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7ff5e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7ff5e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7ff5e5` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x7ff5e8` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x7ff5e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7ff5e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7ff5eb` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 211 | `0x7ff5eb` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7ff5ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7ff5ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7ff5f0` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 215 | `0x7ff5f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7ff5f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 217 | `0x7ff5f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7ff5f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7ff5f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7ff5f2` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x7ff5f7` | **INT_RIGHT** | `(unique, 0x10000152, 2)` | `(unique, 0x17100, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 222 | `0x7ff5fa` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf8, 1)` | Bitwise AND |
| 223 | `0x7ff5fa` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000152, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x7ff5fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 225 | `0x7ff5fd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x7ff601` | **INT_RIGHT** | `(unique, 0x10000154, 2)` | `(unique, 0x17100, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 227 | `0x7ff604` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf8, 1)` | Bitwise AND |
| 228 | `0x7ff604` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000154, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 229 | `0x7ff607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7ff607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 231 | `0x7ff607` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x7ff60a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 233 | `0x7ff60c` | **INT_LEFT** | `(register, 0xc, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 234 | `0x7ff60f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002f7, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 235 | `0x7ff60f` | **CAST** | `(unique, 0x100002f7, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7ff611` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7ff611` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 238 | `0x7ff611` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x7ff614` | **CBRANCH** | `` | `(ram, 0x7ff61c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7ff616` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7ff616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 242 | `0x7ff616` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x7ff61a` | **BRANCH** | `` | `(ram, 0x7ff620, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x7ff61c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7ff61c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 246 | `0x7ff61c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x7ff620` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7ff620` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x7ff623` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x7ff626` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 251 | `0x7ff626` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x7ff627` | **CBRANCH** | `` | `(ram, 0x7ff5f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7ff629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7ff629` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x7ff62c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 256 | `0x7ff62f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 257 | `0x7ff62f` | **CBRANCH** | `` | `(ram, 0x7ff5d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x7ff638` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 259 | `0x7ff638` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7ff639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7ff639` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x7ff63c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7ff640` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 264 | `0x7ff640` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7ff646` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7ff646` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x7ff64a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x7ff64a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7ff64d` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 270 | `0x7ff650` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 271 | `0x7ff650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x7ff650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7ff653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7ff653` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7ff656` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x7ff659` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x7ff659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7ff659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7ff65c` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 280 | `0x7ff65c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7ff65e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x7ff65e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x7ff661` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 284 | `0x7ff661` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7ff663` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 286 | `0x7ff663` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7ff663` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7ff663` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7ff663` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x7ff668` | **INT_RIGHT** | `(unique, 0x10000157, 2)` | `(unique, 0x17100, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 291 | `0x7ff66b` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf0, 1)` | Bitwise AND |
| 292 | `0x7ff66b` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000157, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 293 | `0x7ff66e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 294 | `0x7ff66e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x7ff670` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 296 | `0x7ff672` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0x4, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 297 | `0x7ff675` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7ff675` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 299 | `0x7ff675` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x7ff67a` | **INT_LEFT** | `(register, 0xc, 1)` | `(register, 0x4, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 301 | `0x7ff67d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7ff67d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 303 | `0x7ff67d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x7ff682` | **INT_AND** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (const, 0xf000, 2)` | Bitwise AND |
| | | | | | |
| 305 | `0x7ff688` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0xf000, 2)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x7ff68e` | **CBRANCH** | `` | `(ram, 0x7ff696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7ff690` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7ff690` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 309 | `0x7ff690` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x7ff694` | **BRANCH** | `` | `(ram, 0x7ff6a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x7ff698` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000245, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 312 | `0x7ff698` | **INT_RIGHT** | `(unique, 0x10000245, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 313 | `0x7ff69a` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0x5, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 314 | `0x7ff69d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7ff69d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 316 | `0x7ff69d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x7ff6a0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7ff6a0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7ff6a3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x7ff6a6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 321 | `0x7ff6a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 322 | `0x7ff6a7` | **CBRANCH** | `` | `(ram, 0x7ff663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x7ff6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7ff6a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7ff6ac` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 326 | `0x7ff6af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 327 | `0x7ff6af` | **CBRANCH** | `` | `(ram, 0x7ff646, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x7ff6b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 329 | `0x7ff6b8` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7ff6b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x7ff6be` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7ff6c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x7ff6c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x7ff6c7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7ff6cb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 336 | `0x7ff6cb` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7ff6d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7ff6d1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x7ff6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7ff6d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x7ff6d8` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 342 | `0x7ff6db` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 343 | `0x7ff6db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7ff6db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7ff6de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x7ff6de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x7ff6e1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 348 | `0x7ff6e4` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 349 | `0x7ff6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x7ff6e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7ff6e7` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 352 | `0x7ff6e7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7ff6e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x7ff6e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x7ff6ec` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 356 | `0x7ff6ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7ff6ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 358 | `0x7ff6ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7ff6ee` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7ff6ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7ff6ee` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x7ff6f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7ff6f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 364 | `0x7ff6f1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x7ff6f7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x7ff6fa` | **INT_RIGHT** | `(unique, 0x1000015b, 2)` | `(unique, 0x17100, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 367 | `0x7ff6fd` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf8, 1)` | Bitwise AND |
| 368 | `0x7ff6fd` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000015b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 369 | `0x7ff700` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 370 | `0x7ff700` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x7ff704` | **INT_RIGHT** | `(unique, 0x1000015d, 2)` | `(unique, 0x17100, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 372 | `0x7ff707` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf8, 1)` | Bitwise AND |
| 373 | `0x7ff707` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000015d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 374 | `0x7ff70a` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 375 | `0x7ff70a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 376 | `0x7ff70d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7ff70d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 378 | `0x7ff70d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x7ff710` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 380 | `0x7ff710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 381 | `0x7ff710` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x7ff713` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x7ff716` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 384 | `0x7ff716` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x7ff717` | **CBRANCH** | `` | `(ram, 0x7ff6ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x7ff719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x7ff719` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x7ff71c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 389 | `0x7ff71f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 390 | `0x7ff71f` | **CBRANCH** | `` | `(ram, 0x7ff6d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x7ff728` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 392 | `0x7ff728` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x7ff729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x7ff731` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xb4e9e0, 4)` | Integer addition |
| | | | | | |
| 395 | `0x7ff733` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 396 | `0x7ff733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x7ff733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7ff736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x7ff739` | **CBRANCH** | `` | `(ram, 0x7ff796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x7ff73b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x7ff73b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x7ff73e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x7ff742` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 404 | `0x7ff742` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7ff748` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7ff748` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x7ff74c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7ff74c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x7ff74f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x7ff752` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 411 | `0x7ff752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x7ff752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7ff755` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x7ff755` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x7ff758` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 416 | `0x7ff75b` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 417 | `0x7ff75b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x7ff75b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7ff75e` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 420 | `0x7ff75e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x7ff760` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 422 | `0x7ff760` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7ff762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7ff762` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x7ff765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 426 | `0x7ff765` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7ff765` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7ff765` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7ff765` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x7ff767` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7ff767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 432 | `0x7ff767` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x7ff76d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x7ff76d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 435 | `0x7ff76d` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 436 | `0x7ff76d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x7ff773` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 438 | `0x7ff773` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000247, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 439 | `0x7ff773` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7ff773` | **INT_RIGHT** | `(unique, 0x10000247, 4)` | `(unique, 0x100002bf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x7ff773` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x7ff77a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x7ff77a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 444 | `0x7ff77a` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000024b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 445 | `0x7ff77a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7ff77a` | **INT_RIGHT** | `(unique, 0x1000024b, 4)` | `(unique, 0x100002c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x7ff77a` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7ff77d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x7ff780` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x7ff783` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 451 | `0x7ff783` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 452 | `0x7ff784` | **CBRANCH** | `` | `(ram, 0x7ff765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x7ff786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x7ff786` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x7ff789` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 456 | `0x7ff78c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 457 | `0x7ff78c` | **CBRANCH** | `` | `(ram, 0x7ff748, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x7ff795` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 459 | `0x7ff795` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x7ff796` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x7ff799` | **CBRANCH** | `` | `(ram, 0x7ff7f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x7ff79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x7ff79b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x7ff79e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x7ff7a2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 466 | `0x7ff7a2` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7ff7a8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7ff7a8` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x7ff7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x7ff7ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x7ff7af` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 472 | `0x7ff7b2` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 473 | `0x7ff7b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x7ff7b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7ff7b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x7ff7b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x7ff7b8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 478 | `0x7ff7bb` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 479 | `0x7ff7bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7ff7bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x7ff7be` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 482 | `0x7ff7be` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7ff7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x7ff7c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x7ff7c3` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 486 | `0x7ff7c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7ff7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 488 | `0x7ff7c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7ff7c5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7ff7c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7ff7c5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x7ff7c7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x7ff7cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7ff7cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 495 | `0x7ff7cc` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 496 | `0x7ff7cc` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x7ff7d2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 498 | `0x7ff7d2` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000024f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 499 | `0x7ff7d2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7ff7d2` | **INT_RIGHT** | `(unique, 0x1000024f, 4)` | `(unique, 0x100002a3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 501 | `0x7ff7d2` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7ff7dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x7ff7dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 504 | `0x7ff7dc` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000253, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 505 | `0x7ff7dc` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7ff7dc` | **INT_RIGHT** | `(unique, 0x10000253, 4)` | `(unique, 0x100002a7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 507 | `0x7ff7dc` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7ff7df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 509 | `0x7ff7df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 510 | `0x7ff7df` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000257, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 511 | `0x7ff7df` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7ff7df` | **INT_RIGHT** | `(unique, 0x10000257, 4)` | `(unique, 0x100002ab, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x7ff7df` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x7ff7e2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x7ff7e5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 516 | `0x7ff7e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x7ff7e6` | **CBRANCH** | `` | `(ram, 0x7ff7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x7ff7e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x7ff7e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x7ff7eb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 521 | `0x7ff7ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 522 | `0x7ff7ee` | **CBRANCH** | `` | `(ram, 0x7ff7a8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x7ff7f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 524 | `0x7ff7f7` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7ff7f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x7ff7fb` | **CBRANCH** | `` | `(ram, 0x7ff466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x7ff801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x7ff801` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x7ff804` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x7ff808` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 531 | `0x7ff808` | **CBRANCH** | `` | `(ram, 0x7ff887, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x7ff80a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7ff80a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x7ff80e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x7ff80e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x7ff811` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 537 | `0x7ff814` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 538 | `0x7ff814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x7ff814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x7ff817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x7ff817` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x7ff81a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 543 | `0x7ff81d` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x7ff81d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x7ff81d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x7ff820` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 547 | `0x7ff820` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x7ff822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x7ff822` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x7ff825` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 551 | `0x7ff825` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 552 | `0x7ff825` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x7ff827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 554 | `0x7ff827` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000263, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7ff827` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7ff827` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7ff827` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x7ff829` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x7ff82e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x7ff831` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 561 | `0x7ff834` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0xc, 1)` | Store value to memory address |
| 562 | `0x7ff834` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 563 | `0x7ff834` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x7ff839` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 565 | `0x7ff83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 566 | `0x7ff83c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 567 | `0x7ff83c` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 568 | `0x7ff83c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x7ff841` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 570 | `0x7ff844` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 571 | `0x7ff844` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 572 | `0x7ff844` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 573 | `0x7ff844` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x7ff84c` | **INT_MULT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x55, 1)` | Integer multiplication |
| 575 | `0x7ff84c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000025b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 576 | `0x7ff84c` | **INT_RIGHT** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 577 | `0x7ff84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 578 | `0x7ff84e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 579 | `0x7ff84e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x7ff851` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 581 | `0x7ff851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x7ff852` | **CBRANCH** | `` | `(ram, 0x7ff827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 583 | `0x7ff852` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x7ff854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x7ff854` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x7ff857` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 587 | `0x7ff85a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 588 | `0x7ff85a` | **CBRANCH** | `` | `(ram, 0x7ff80a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x7ff863` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 590 | `0x7ff863` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x7ff869` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x7ff871` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000000c, 4)` | Direct function call |
| 593 | `0x7ff871` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7ff871` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x7ff876` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x7ff87f` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 597 | `0x7ff87f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7ff87f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7ff87f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x7ff887` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 601 | `0x7ff88e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 602 | `0x7ff88e` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_OR** | Boolean OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |