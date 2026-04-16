# P-code Listing: `FUN_007b1c14`

> **Function:** `FUN_007b1c14` | **Entry:** `0x7b1c14` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `FUN_007b0d9c` | `0x7b0d9c` | — | [method.md](../FUN_007b0d9c_0x7b0d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| bool | bool | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1c1f` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 1 | `0x7b1c1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7b1c1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b1c26` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4 | `0x7b1c26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7b1c26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7b1c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7b1c30` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7b1c36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7b1c3c` | **CBRANCH** | `` | `(ram, 0x7b1d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7b1c42` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 11 | `0x7b1c42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b1c48` | **COPY** | `(unique, 0x100000d3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7b1c4f` | **CBRANCH** | `` | `(ram, 0x7b1c75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7b1c51` | **LOAD** | `(unique, 0x1000012b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7b1c51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b1c51` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b1c54` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7b1c57` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7b1c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 20 | `0x7b1c5a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7b1c5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7b1c5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011f, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7b1c5a` | **MULTIEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d3, 1), (unique, 0x100000d0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7b1c5c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x7b1c5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7b1c5e` | **CBRANCH** | `` | `(ram, 0x7b1c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7b1c60` | **COPY** | `(unique, 0x100000d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7b1c64` | **MULTIEQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000d5, 1), (unique, 0x100000d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7b1c64` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7b1c67` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7b1c6a` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x7b1c6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7b1c6d` | **CBRANCH** | `` | `(ram, 0x7b1c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7b1c73` | **CBRANCH** | `` | `(ram, 0x7b1c9d, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b1c73` | **BOOL_NEGATE** | `(unique, 0x10000109, 1)` | `(unique, 0x100000d0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x7b1c75` | **MULTIEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d3, 1), (unique, 0x100000d0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7b1c7b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x7b1c85` | **CALL** | `(unique, 0x1000012f, 4)` | `(ram, 0x7aeeca, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 39 | `0x7b1c85` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7b1c8a` | **COPY** | `(unique, 0x1000004b, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7b1c90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x7b1c92` | **CBRANCH** | `` | `(ram, 0x7b1d99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7b1c92` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7b1c9d` | **COPY** | `(unique, 0x1000006b, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 45 | `0x7b1c9d` | **COPY** | `(unique, 0x10000113, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7b1ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 47 | `0x7b1ca3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7b1ca3` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7b1ca3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000117, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7b1ca3` | **MULTIEQUAL** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d0, 1), (unique, 0x100000d1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7b1ca5` | **LOAD** | `(unique, 0x10000133, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7b1ca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7b1ca5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7b1ca8` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x7b1ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7b1ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7b1cab` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x7b1cab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7b1cab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7b1cae` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x7b1cb4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7b1cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x7b1cbc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 64 | `0x7b1cbc` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 65 | `0x7b1cbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 66 | `0x7b1cbc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b1cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7b1cc1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x7b1cc1` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 70 | `0x7b1cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x7b1cc1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7b1cc4` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x7b1cc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7b1cc4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 75 | `0x7b1cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x7b1cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b1cc8` | **CBRANCH** | `` | `(ram, 0x7b1cd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b1cc8` | **COPY** | `(unique, 0x1000010f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7b1cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x7b1cd4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x7b1cd4` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 82 | `0x7b1cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 83 | `0x7b1cd4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7b1cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x7b1cd9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x7b1cd9` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x7b1cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x7b1cd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7b1cdc` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x7b1cdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7b1cdc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 92 | `0x7b1cdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x7b1cdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7b1ce0` | **CBRANCH** | `` | `(ram, 0x7b1d99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7b1ce0` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 96 | `0x7b1ce0` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7b1cee` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x7b1cee` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7b1cee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000011b, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x7b1cf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x7b1cf2` | **CBRANCH** | `` | `(ram, 0x7b1d0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7b1cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x7b1cf4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7b1cf4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7b1cf9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x7b1cf9` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 107 | `0x7b1cf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x7b1cf9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7b1cfc` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 110 | `0x7b1cfc` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7b1cfc` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004f, 4), (unique, 0x10000063, 4)` | Floating-point inequality comparison |
| 112 | `0x7b1cfc` | **FLOAT2FLOAT** | `(unique, 0x10000063, 4)` | `(unique, 0xaa00, 8)` | P-code operation |
| 113 | `0x7b1cfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7b1d04` | **CBRANCH** | `` | `(ram, 0x7b1d99, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7b1d0a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x7b1d0b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 117 | `0x7b1d0d` | **CBRANCH** | `` | `(ram, 0x7b1cf4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7b1d15` | **CBRANCH** | `` | `(ram, 0x7b1d74, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7b1d17` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 120 | `0x7b1d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x7b1d17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7b1d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x7b1d26` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 124 | `0x7b1d2b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 125 | `0x7b1d33` | **CALL** | `(unique, 0x1000016b, 4)` | `(ram, 0x7aeeca, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 126 | `0x7b1d33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7b1d38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x7b1d3a` | **CBRANCH** | `` | `(ram, 0x7b1d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7b1d3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x7b1d3e` | **COPY** | `(unique, 0x100000cd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7b1d45` | **CBRANCH** | `` | `(ram, 0x7b1d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7b1d47` | **LOAD** | `(unique, 0x1000016f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7b1d47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7b1d47` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7b1d4a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7b1d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 137 | `0x7b1d4d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7b1d4d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7b1d4d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7b1d4d` | **MULTIEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000cd, 1), (unique, 0x100000ca, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x7b1d4f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 142 | `0x7b1d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x7b1d51` | **CBRANCH** | `` | `(ram, 0x7b1d57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7b1d53` | **COPY** | `(unique, 0x100000ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7b1d57` | **MULTIEQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000cf, 1), (unique, 0x100000ce, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7b1d57` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7b1d5a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7b1d5d` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 149 | `0x7b1d5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x7b1d5e` | **CBRANCH** | `` | `(ram, 0x7b1d4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7b1d60` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000ca, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 152 | `0x7b1d64` | **CBRANCH** | `` | `(ram, 0x7b1d9b, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7b1d77` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 154 | `0x7b1d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x7b1d77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7b1d84` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 157 | `0x7b1d84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7b1d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7b1d87` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7b1d87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x7b1d8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b0d9c, 8), (const, 0x60000, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 162 | `0x7b1d91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x7b1d93` | **CBRANCH** | `` | `(ram, 0x7b1d9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7b1d95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 165 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 166 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 169 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 170 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 171 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 172 | `0x7b1d9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 176 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 177 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 178 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 179 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x7b1da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |