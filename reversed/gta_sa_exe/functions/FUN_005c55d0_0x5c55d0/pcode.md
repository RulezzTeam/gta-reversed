# P-code Listing: `FUN_005c55d0`

> **Function:** `FUN_005c55d0` | **Entry:** `0x5c55d0` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c54f0` | `0x5c54f0` | — | [method.md](../FUN_005c54f0_0x5c54f0/method.md) | No |
| `FUN_005c5560` | `0x5c5560` | — | [method.md](../FUN_005c5560_0x5c5560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| ushort * | ushort | — |
| char | char | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c55dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1 | `0x5c55dc` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 2 | `0x5c55dc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100000d2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5c55e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5c55e6` | **CBRANCH** | `` | `(ram, 0x5c55fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5c55e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x5c55ea` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x5c55ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x34, 4)` | Store value to memory address |
| 8 | `0x5c55ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5c55f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x5c55f3` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x5c55f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 12 | `0x5c55f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5c55f6` | **LOAD** | `(unique, 0x10000138, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x5c55f6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5c55f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 16 | `0x5c55f9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 17 | `0x5c55fe` | **COPY** | `(unique, 0x100000ca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5c5606` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x5c5606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c5609` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5c5613` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5c5613` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5c5613` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5c5613` | **MULTIEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000ca, 1), (unique, 0x100000bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5c5613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5c561c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 27 | `0x5c561c` | **CBRANCH** | `` | `(ram, 0x5c5622, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5c561e` | **COPY** | `(unique, 0x100000c9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5c5622` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5c5622` | **MULTIEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000bd, 1), (unique, 0x100000c9, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5c5622` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5c5626` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 33 | `0x5c5626` | **CBRANCH** | `` | `(ram, 0x5c562c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5c5628` | **COPY** | `(unique, 0x100000c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5c562c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x5c562c` | **MULTIEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000be, 1), (unique, 0x100000c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5c562f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 38 | `0x5c562f` | **CBRANCH** | `` | `(ram, 0x5c5635, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5c5631` | **COPY** | `(unique, 0x100000c7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5c5635` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5c5635` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000c7, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5c5635` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5c5639` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 44 | `0x5c5639` | **CBRANCH** | `` | `(ram, 0x5c563f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5c563b` | **COPY** | `(unique, 0x100000c6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5c563f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5c563f` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000c6, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5c563f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5c5643` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 50 | `0x5c5643` | **CBRANCH** | `` | `(ram, 0x5c5649, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5c5645` | **COPY** | `(unique, 0x100000c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5c5649` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5c5649` | **MULTIEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c1, 1), (unique, 0x100000c5, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5c5649` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5c564d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 56 | `0x5c564d` | **CBRANCH** | `` | `(ram, 0x5c5653, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5c564f` | **COPY** | `(unique, 0x100000c4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5c5653` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5c5653` | **MULTIEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c2, 1), (unique, 0x100000c4, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5c5653` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5c5657` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 62 | `0x5c5657` | **CBRANCH** | `` | `(ram, 0x5c565d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5c5659` | **COPY** | `(unique, 0x100000cd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5c565d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5c565d` | **MULTIEQUAL** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5c565d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5c5661` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 68 | `0x5c5661` | **CBRANCH** | `` | `(ram, 0x5c5667, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5c5663` | **COPY** | `(unique, 0x100000cb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5c5667` | **MULTIEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000cc, 1), (unique, 0x100000cb, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5c5667` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5c566a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 73 | `0x5c566a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x5c566b` | **CBRANCH** | `` | `(ram, 0x5c5613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5c566d` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 76 | `0x5c566d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x5c566d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5c5673` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5c5675` | **CBRANCH** | `` | `(ram, 0x5c5768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5c5681` | **CALL** | `` | `(ram, 0x5c54f0, 8), (const, 0xdb, 4)` | Direct function call |
| | | | | | |
| 81 | `0x5c5697` | **CALL** | `` | `(ram, 0x5c5560, 8)` | Direct function call |
| | | | | | |
| 82 | `0x5c569c` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5c569c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5c569c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5c56a3` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 86 | `0x5c56a7` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 87 | `0x5c56a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5c56a9` | **INT_MULT** | `(register, 0x4, 1)` | `(unique, 0x100000bc, 1), (const, 0x10, 1)` | Integer multiplication |
| | | | | | |
| 89 | `0x5c56ac` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (stack, 0x4, 1)` | Integer addition |
| | | | | | |
| 90 | `0x5c56ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 91 | `0x5c56b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x5c56b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5c56b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5c56b5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x5c56b6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x5c56b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x5c56b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x5c56b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 99 | `0x5c56b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5c56c1` | **CBRANCH** | `` | `(ram, 0x5c56db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5c56c4` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5c56c4` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x5c56c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5c56c4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5c56ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x5c56cc` | **CBRANCH** | `` | `(ram, 0x5c56db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5c56ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x5c56d0` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x5c56d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 110 | `0x5c56d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5c56d3` | **LOAD** | `(unique, 0x10000154, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 112 | `0x5c56d3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5c56d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 114 | `0x5c56d6` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 115 | `0x5c56db` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86b818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x5c56e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x5c56e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x5c56e6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 119 | `0x5c56e6` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 120 | `0x5c56e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 121 | `0x5c56e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5c56ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x5c56f0` | **CBRANCH** | `` | `(ram, 0x5c5724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5c56f2` | **LOAD** | `(unique, 0x1000015c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5c56f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5c56f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5c56f5` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 128 | `0x5c56f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5c56fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 1)` | Store value to memory address |
| 130 | `0x5c56fc` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000012e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x5c56fc` | **INT_RIGHT** | `(unique, 0x1000012e, 2)` | `(unique, 0x10000164, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x5c56fc` | **CAST** | `(unique, 0x10000164, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5c56fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x5c5700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x5c5700` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x5c5703` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 137 | `0x5c5704` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x5c5704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5c5705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 140 | `0x5c5707` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 141 | `0x5c5707` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5c570a` | **CBRANCH** | `` | `(ram, 0x5c5724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5c570d` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x5c570d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 145 | `0x5c570d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5c570d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5c5713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x5c5715` | **CBRANCH** | `` | `(ram, 0x5c5724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5c5717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x5c5719` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x5c5719` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 152 | `0x5c5719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5c571c` | **LOAD** | `(unique, 0x1000016e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 154 | `0x5c571c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x5c571f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 156 | `0x5c571f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 157 | `0x5c5724` | **LOAD** | `(unique, 0x10000172, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5c5724` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5c5724` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x5c5727` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 161 | `0x5c5727` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5c5729` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0xc, 1)` | Store value to memory address |
| 163 | `0x5c5729` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 164 | `0x5c572b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x5c572d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5c572d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x5c5730` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 168 | `0x5c5731` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 169 | `0x5c5731` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x5c5732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 171 | `0x5c5734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 172 | `0x5c5734` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5c5737` | **CBRANCH** | `` | `(ram, 0x5c5751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5c573a` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x5c573a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 176 | `0x5c573a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5c573a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5c5740` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x5c5742` | **CBRANCH** | `` | `(ram, 0x5c5751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5c5744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x5c5746` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x5c5746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 183 | `0x5c5746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5c5749` | **LOAD** | `(unique, 0x10000182, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 185 | `0x5c5749` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5c574c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 187 | `0x5c574c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 188 | `0x5c5751` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x5c575a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000186, 4), (const, 0x86b918, 4)` | Signed integer less-than (<) |
| 190 | `0x5c575a` | **CBRANCH** | `` | `(ram, 0x5c56e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5c575a` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5c5760` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 193 | `0x5c5760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 194 | `0x5c5760` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5c5768` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x100000bc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x5c5772` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |