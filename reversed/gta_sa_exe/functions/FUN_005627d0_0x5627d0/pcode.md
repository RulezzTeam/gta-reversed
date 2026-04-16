# P-code Listing: `FUN_005627d0`

> **Function:** `FUN_005627d0` | **Entry:** `0x5627d0` | **Total ops:** 529

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| uint | uint | — |
| int[9] | int[9 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5627d0` | **INT_ADD** | `(unique, 0x1000089f, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer addition |
| 1 | `0x5627d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5627d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5627de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5627e1` | **CBRANCH** | `` | `(ram, 0x5627ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5627e1` | **COPY** | `(unique, 0x10000897, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5627e7` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5627ec` | **INT_ADD** | `(unique, 0x100008a3, 4)` | `(register, 0x4, 4), (const, 0x1f8, 4)` | Integer addition |
| 8 | `0x5627ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5627ec` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5627ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000897, 4), (unique, 0x1000089b, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5627ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5627f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5627f4` | **CBRANCH** | `` | `(ram, 0x5627fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5627f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x5627f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5627f6` | **PTRSUB** | `(unique, 0x10000403, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5627f6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000403, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5627fa` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5627fb` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(register, 0x4, 4), (const, 0x1fc, 4)` | Integer addition |
| 20 | `0x5627fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5627fb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5627fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5627fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x562801` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x562803` | **CBRANCH** | `` | `(ram, 0x56280a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x562805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x562805` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x562805` | **PTRSUB** | `(unique, 0x10000413, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x562805` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000413, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x562809` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x56280a` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer addition |
| 32 | `0x56280a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x56280a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x56280a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x56280a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x562810` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x562812` | **CBRANCH** | `` | `(ram, 0x562819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x562814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x562814` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x562814` | **PTRSUB** | `(unique, 0x10000423, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x562814` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000423, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x562818` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x562819` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(register, 0x4, 4), (const, 0x204, 4)` | Integer addition |
| 44 | `0x562819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x562819` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x562819` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x562819` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x56281f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x562821` | **CBRANCH** | `` | `(ram, 0x562828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x562823` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x562823` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x562823` | **PTRSUB** | `(unique, 0x10000433, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x562823` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000433, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x562827` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x562828` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(register, 0x4, 4), (const, 0x208, 4)` | Integer addition |
| 56 | `0x562828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x562828` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x562828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x562828` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x56282e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x562830` | **CBRANCH** | `` | `(ram, 0x562837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x562832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x562832` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x562832` | **PTRSUB** | `(unique, 0x10000443, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x562832` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000443, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x562836` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x562837` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(register, 0x4, 4), (const, 0x20c, 4)` | Integer addition |
| 68 | `0x562837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x562837` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x562837` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x562837` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x56283d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x56283f` | **CBRANCH** | `` | `(ram, 0x562846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x562841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x562841` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x562841` | **PTRSUB** | `(unique, 0x10000453, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x562841` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000453, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x562845` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 79 | `0x562846` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(register, 0x4, 4), (const, 0x210, 4)` | Integer addition |
| 80 | `0x562846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x562846` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x562846` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x562846` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x56284c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x56284e` | **CBRANCH** | `` | `(ram, 0x562855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x562850` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 87 | `0x562850` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x562850` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x562850` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000463, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x562854` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 91 | `0x562855` | **INT_ADD** | `(unique, 0x100008bf, 4)` | `(register, 0x4, 4), (const, 0x214, 4)` | Integer addition |
| 92 | `0x562855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x562855` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x562855` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x562855` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x56285b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x56285d` | **CBRANCH** | `` | `(ram, 0x562864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x56285f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x56285f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x56285f` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x56285f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000473, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x562863` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0x562864` | **INT_ADD** | `(unique, 0x100008c3, 4)` | `(register, 0x4, 4), (const, 0x218, 4)` | Integer addition |
| 104 | `0x562864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x562864` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x562864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x562864` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x56286a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x56286c` | **CBRANCH** | `` | `(ram, 0x562873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x56286e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x56286e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x56286e` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x56286e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000483, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x562872` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x562873` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x562873` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x562878` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x56287d` | **PTRSUB** | `(unique, 0x1000069f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x56287d` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000863, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x562881` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x562881` | **CBRANCH** | `` | `(ram, 0x562883, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x562881` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 123 | `0x562881` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x7f7ffff...` | Store value to memory address |
| 124 | `0x562881` | **BRANCH** | `` | `(ram, 0x562881, 1)` | Unconditional jump to target address |
| 125 | `0x562881` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x562881` | **MULTIEQUAL** | `(unique, 0x10000863, 4)` | `(unique, 0x1000069f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x562885` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x56288a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x56288e` | **COPY** | `(unique, 0x1000088f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x562890` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x562890` | **CBRANCH** | `` | `(ram, 0x562892, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x562890` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x562890` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x562890` | **BRANCH** | `` | `(ram, 0x562890, 1)` | Unconditional jump to target address |
| 135 | `0x562890` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x562890` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000088f, 4), (unique, 0x10000893, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x562890` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x562890` | **COPY** | `(unique, 0x10000893, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x562892` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 140 | `0x562892` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x562897` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x562897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x562897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x56289d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x56289f` | **CBRANCH** | `` | `(ram, 0x5628a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x5628a1` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 147 | `0x5628a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5628a4` | **BRANCH** | `` | `(ram, 0x5628a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x5628a6` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x5628a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5628a9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x5628a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x5628ae` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 154 | `0x5628ae` | **CBRANCH** | `` | `(ram, 0x5629bb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x5628b4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x5628b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 157 | `0x5628b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5628b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5628b9` | **PTRSUB** | `(unique, 0x100004a3, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x5628b9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004a3, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5628bd` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x5628bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5628bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5628c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x5628c2` | **CBRANCH** | `` | `(ram, 0x5628c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5628c4` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 167 | `0x5628c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5628c7` | **BRANCH** | `` | `(ram, 0x5628cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x5628c9` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x5628c9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5628cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 172 | `0x5628cc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x5628ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 174 | `0x5628ce` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x5628d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5628d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x5628d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5628d3` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 179 | `0x5628d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5628d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x5628d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5628d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x5628d9` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 184 | `0x5628d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x5628dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 186 | `0x5628dc` | **PTRSUB** | `(unique, 0x100006b3, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x5628dc` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x5628dc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006b3, 4), (unique, 0x100007db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x5628e0` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x5628e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5628e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5628e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x5628e7` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a2, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x5628eb` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003a, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x5628ed` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x5628f1` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000086, 4), (unique, 0x10000086, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x5628f3` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000006a, 4), (unique, 0x10000056, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x5628f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 199 | `0x5628f5` | **PTRSUB** | `(unique, 0x100006c3, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x5628f5` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x5628f5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006c3, 4), (unique, 0x100007e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x5628ff` | **CBRANCH** | `` | `(ram, 0x562906, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x562901` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 204 | `0x562901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x562904` | **BRANCH** | `` | `(ram, 0x562909, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x562906` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 207 | `0x562906` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x562909` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 209 | `0x562909` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x56290b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 211 | `0x56290b` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x56290d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x56290d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x562910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x562910` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 216 | `0x562910` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x562913` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x562913` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x562916` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x562916` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 221 | `0x562916` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x562919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x562919` | **PTRSUB** | `(unique, 0x100006d3, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x562919` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 225 | `0x562919` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006d3, 4), (unique, 0x100007eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x56291d` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x56291d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x56291d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x562920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x562924` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x562928` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c2, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x56292a` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (unique, 0x10000122, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x56292e` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x562930` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000de, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x562932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 236 | `0x562932` | **PTRSUB** | `(unique, 0x100006e3, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x562932` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 238 | `0x562932` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100007f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x56293c` | **CBRANCH** | `` | `(ram, 0x562943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x56293e` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 241 | `0x56293e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x562941` | **BRANCH** | `` | `(ram, 0x562946, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x562943` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 244 | `0x562943` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x562946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 246 | `0x562946` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x562948` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 248 | `0x562948` | **FLOAT_SUB** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x56294a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x56294a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x56294d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x56294d` | **FLOAT_SUB** | `(unique, 0x10000196, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 253 | `0x56294d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x562950` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x562950` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x562953` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x562953` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 258 | `0x562953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x562956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 260 | `0x562956` | **PTRSUB** | `(unique, 0x100006f3, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x562956` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 262 | `0x562956` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006f3, 4), (unique, 0x100007fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x56295a` | **INT_ADD** | `(unique, 0x100008f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 264 | `0x56295a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x56295a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x56295d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x562961` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b2, 4)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x562965` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x562967` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4), (unique, 0x100001aa, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x56296b` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000196, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x56296d` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000017a, 4), (unique, 0x10000166, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x56296f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 273 | `0x56296f` | **PTRSUB** | `(unique, 0x10000703, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x56296f` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 275 | `0x56296f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000703, 4), (unique, 0x10000803, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x562979` | **CBRANCH** | `` | `(ram, 0x562980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x56297b` | **INT_ADD** | `(unique, 0x100008ff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 278 | `0x56297b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x56297e` | **BRANCH** | `` | `(ram, 0x562983, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x562980` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 281 | `0x562980` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x562983` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 283 | `0x562983` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x562985` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 285 | `0x562988` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 286 | `0x562988` | **FLOAT_SUB** | `(unique, 0x100001d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 287 | `0x56298a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 288 | `0x56298f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x56298f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x562992` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x562992` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 292 | `0x562992` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x562995` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x562995` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x562998` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x562998` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 297 | `0x562998` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x56299d` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023a, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x5629a1` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d2, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x5629a3` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (unique, 0x10000232, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x5629a7` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000021e, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x5629a9` | **FLOAT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x10000202, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x5629ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 304 | `0x5629ab` | **PTRSUB** | `(unique, 0x10000553, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x5629ab` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000553, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x5629b5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000903, 4)` | Signed integer less-than (<) |
| 307 | `0x5629b5` | **CBRANCH** | `` | `(ram, 0x5628b9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5629b5` | **CAST** | `(unique, 0x10000903, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5629bd` | **INT_SLESS** | `(unique, 0x100003e5, 1)` | `(unique, 0x100003e6, 4), (unique, 0x10000907, 4)` | Signed integer less-than (<) |
| 310 | `0x5629bd` | **CBRANCH** | `` | `(ram, 0x562a02, 1), (unique, 0x100003e5, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5629bd` | **MULTIEQUAL** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5629bd` | **CAST** | `(unique, 0x10000907, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5629c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 314 | `0x5629c0` | **PTRSUB** | `(unique, 0x10000563, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x5629c0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000563, 4), (unique, 0x100003e6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x5629c4` | **INT_ADD** | `(unique, 0x1000090b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 317 | `0x5629c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x5629c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x5629c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x5629c9` | **CBRANCH** | `` | `(ram, 0x5629d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x5629cb` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 322 | `0x5629cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5629ce` | **BRANCH** | `` | `(ram, 0x5629d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x5629d0` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 325 | `0x5629d0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x5629d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 327 | `0x5629d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x5629d5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100003e6, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 329 | `0x5629d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 330 | `0x5629d8` | **FLOAT_SUB** | `(unique, 0x10000262, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x5629da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x5629da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5629dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x5629dd` | **FLOAT_SUB** | `(unique, 0x100002ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 335 | `0x5629dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x5629e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x5629e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x5629e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x5629e3` | **FLOAT_SUB** | `(unique, 0x100002ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 340 | `0x5629e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x5629e8` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ca, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x5629ec` | **FLOAT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000262, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x5629ee` | **FLOAT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000027a, 4), (unique, 0x100002c2, 4)` | Floating-point addition |
| | | | | | |
| 344 | `0x5629f2` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(unique, 0x100002ae, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x5629f4` | **FLOAT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000292, 4), (unique, 0x1000027e, 4)` | Floating-point addition |
| | | | | | |
| 346 | `0x5629f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 347 | `0x5629f6` | **PTRSUB** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x5629f6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000583, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x562a09` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x562a0d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 351 | `0x562a0d` | **CBRANCH** | `` | `(ram, 0x562ac4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x562a13` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x562a13` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x562a13` | **COPY** | `(unique, 0x100002ea, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x562a19` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x562a1c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x562a21` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 358 | `0x562a21` | **CBRANCH** | `` | `(ram, 0x562a80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x562a23` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x562a28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 361 | `0x562a28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x562a28` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x562a28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x562a28` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x562a28` | **MULTIEQUAL** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ea, 4), (unique, 0x1000031e, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x562a28` | **PTRSUB** | `(unique, 0x1000071f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 367 | `0x562a28` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 368 | `0x562a28` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000071f, 4), (unique, 0x1000080b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x562a2c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000086b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x562a2c` | **INT_RIGHT** | `(unique, 0x1000086b, 4)` | `(unique, 0x10000917, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x562a2c` | **CAST** | `(unique, 0x10000917, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x562a2e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100002f2, 4)` | Floating-point less-than |
| | | | | | |
| 373 | `0x562a31` | **CBRANCH** | `` | `(ram, 0x562a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x562a31` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x562a37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 376 | `0x562a37` | **PTRSUB** | `(unique, 0x1000072f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x562a37` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 378 | `0x562a37` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000072f, 4), (unique, 0x10000813, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 379 | `0x562a37` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x562a3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 381 | `0x562a3b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000887, 4), (unique, 0x1000088b, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x562a3b` | **MULTIEQUAL** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x562a3b` | **PTRSUB** | `(unique, 0x1000073f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x562a3b` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 385 | `0x562a3b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000073f, 4), (unique, 0x1000081b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x562a41` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100002f6, 4)` | Floating-point less-than |
| | | | | | |
| 387 | `0x562a44` | **CBRANCH** | `` | `(ram, 0x562a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x562a48` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 389 | `0x562a4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 390 | `0x562a4b` | **PTRSUB** | `(unique, 0x1000074f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 391 | `0x562a4b` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 392 | `0x562a4b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000074f, 4), (unique, 0x10000823, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x562a4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 394 | `0x562a4f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x562a4f` | **MULTIEQUAL** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x562a4f` | **PTRSUB** | `(unique, 0x1000075f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x562a4f` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 398 | `0x562a4f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000075f, 4), (unique, 0x1000082b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x562a55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100002fa, 4)` | Floating-point less-than |
| | | | | | |
| 400 | `0x562a58` | **CBRANCH** | `` | `(ram, 0x562a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x562a5c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 402 | `0x562a5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 403 | `0x562a5f` | **PTRSUB** | `(unique, 0x1000076f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x562a5f` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 405 | `0x562a5f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000076f, 4), (unique, 0x10000833, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x562a63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 407 | `0x562a63` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002fe, 4)` | Test whether floating-point value is NaN |
| 408 | `0x562a63` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 409 | `0x562a63` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 410 | `0x562a63` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002fe, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 411 | `0x562a63` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002fe, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 412 | `0x562a63` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100003c3, 2), (const, 0x8, 4)` | Left bit shift |
| 413 | `0x562a63` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 414 | `0x562a63` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 415 | `0x562a63` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 416 | `0x562a63` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x562a63` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 418 | `0x562a63` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 419 | `0x562a63` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x562a63` | **MULTIEQUAL** | `(unique, 0x100002fe, 4)` | `(unique, 0x100002fa, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x562a63` | **INT_ZEXT** | `(unique, 0x100003c3, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 422 | `0x562a63` | **PTRSUB** | `(unique, 0x1000077f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x562a63` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 424 | `0x562a63` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000077f, 4), (unique, 0x1000083b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x562a67` | **PIECE** | `(unique, 0x1000091b, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 426 | `0x562a67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x562a69` | **INT_EQUAL** | `(unique, 0x100003a5, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x562a6c` | **CBRANCH** | `` | `(ram, 0x562a76, 1), (unique, 0x100003da, 1)` | Conditional branch based on boolean condition |
| 429 | `0x562a6c` | **BOOL_AND** | `(unique, 0x100003da, 1)` | `(unique, 0x100003db, 1), (unique, 0x100003a5, 1)` | Boolean AND |
| 430 | `0x562a6c` | **BOOL_NEGATE** | `(unique, 0x100003db, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 431 | `0x562a6c` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x562a72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 433 | `0x562a72` | **PTRSUB** | `(unique, 0x1000078f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x562a72` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 435 | `0x562a72` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000078f, 4), (unique, 0x10000843, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 436 | `0x562a72` | **COPY** | `(unique, 0x1000087b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x562a76` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 438 | `0x562a76` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000877, 4), (unique, 0x1000087b, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x562a76` | **MULTIEQUAL** | `(unique, 0x1000031e, 4)` | `(unique, 0x100002fe, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x562a79` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 441 | `0x562a7e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000091f, 4)` | Signed integer less-than (<) |
| 442 | `0x562a7e` | **CBRANCH** | `` | `(ram, 0x562a28, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 443 | `0x562a7e` | **CAST** | `(unique, 0x1000091f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x562a82` | **INT_SLESS** | `(unique, 0x100003ea, 1)` | `(unique, 0x100003ef, 4), (unique, 0x10000923, 4)` | Signed integer less-than (<) |
| 445 | `0x562a82` | **CBRANCH** | `` | `(ram, 0x562a9c, 1), (unique, 0x100003ea, 1)` | Conditional branch based on boolean condition |
| 446 | `0x562a82` | **MULTIEQUAL** | `(unique, 0x100003eb, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x562a82` | **MULTIEQUAL** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x562a82` | **MULTIEQUAL** | `(unique, 0x100003f3, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x562a82` | **MULTIEQUAL** | `(unique, 0x100003f7, 4)` | `(unique, 0x1000032e, 4), (unique, 0x100002ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x562a82` | **CAST** | `(unique, 0x10000923, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x562a84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 452 | `0x562a84` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100003f7, 4)` | Test whether floating-point value is NaN |
| 453 | `0x562a84` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 454 | `0x562a84` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 455 | `0x562a84` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003f7, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 456 | `0x562a84` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003f7, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 457 | `0x562a84` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100003c5, 2), (const, 0x8, 4)` | Left bit shift |
| 458 | `0x562a84` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 459 | `0x562a84` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 460 | `0x562a84` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 461 | `0x562a84` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x562a84` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 463 | `0x562a84` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 464 | `0x562a84` | **INT_ZEXT** | `(unique, 0x100003c5, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x562a84` | **PTRSUB** | `(unique, 0x1000079f, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 466 | `0x562a84` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(unique, 0x100003ef, 4), (const, 0x1, 4)` | Integer addition |
| 467 | `0x562a84` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000079f, 4), (unique, 0x1000084b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x562a88` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000086f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 469 | `0x562a88` | **PIECE** | `(unique, 0x1000092b, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 470 | `0x562a88` | **INT_RIGHT** | `(unique, 0x1000086f, 4)` | `(unique, 0x10000927, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 471 | `0x562a88` | **CAST** | `(unique, 0x10000927, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| 472 | `0x562a88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x562a8a` | **INT_EQUAL** | `(unique, 0x100003b1, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x562a8d` | **CBRANCH** | `` | `(ram, 0x562a97, 1), (unique, 0x100003de, 1)` | Conditional branch based on boolean condition |
| 475 | `0x562a8d` | **BOOL_AND** | `(unique, 0x100003de, 1)` | `(unique, 0x100003df, 1), (unique, 0x100003b1, 1)` | Boolean AND |
| 476 | `0x562a8d` | **BOOL_NEGATE** | `(unique, 0x100003df, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 477 | `0x562a8d` | **COPY** | `(unique, 0x1000087f, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x562a93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 479 | `0x562a93` | **PTRSUB** | `(unique, 0x100007af, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x562a93` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(unique, 0x100003ef, 4), (const, 0x1, 4)` | Integer addition |
| 481 | `0x562a93` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007af, 4), (unique, 0x10000853, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 482 | `0x562a93` | **COPY** | `(unique, 0x10000883, 4)` | `(unique, 0x100003ef, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x562a97` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100003ef, 4), (const, 0x1, 4)` | Integer addition |
| 484 | `0x562a97` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000087f, 4), (unique, 0x10000883, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x562a97` | **MULTIEQUAL** | `(unique, 0x1000032e, 4)` | `(unique, 0x100003f7, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x562a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003f3, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x562aa1` | **CBRANCH** | `` | `(ram, 0x562abb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x562aa3` | **LOAD** | `(unique, 0x1000092f, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 489 | `0x562aa3` | **PTRSUB** | `(unique, 0x10000633, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x562aa3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000633, 4), (unique, 0x100003f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 491 | `0x562aa3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x562aa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100009...` | Store value to memory address |
| 493 | `0x562aa7` | **PTRSUB** | `(unique, 0x10000643, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x562aa7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000643, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 495 | `0x562aa7` | **CAST** | `(unique, 0x10000933, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x562aab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x562aab` | **PTRSUB** | `(unique, 0x10000653, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x562aab` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000653, 4), (unique, 0x100003f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x562ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7f7ffff...` | Store value to memory address |
| 500 | `0x562ab3` | **PTRSUB** | `(unique, 0x100007cb, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x562ab3` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(unique, 0x100003f3, 4), (const, 0x1, 4)` | Integer addition |
| 502 | `0x562ab3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007cb, 4), (unique, 0x1000085b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x562abb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 504 | `0x562abb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003eb, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x562abe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 506 | `0x562abe` | **CBRANCH** | `` | `(ram, 0x562a13, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x562ac4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000937, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 508 | `0x562ac4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x562ac4` | **CAST** | `(unique, 0x10000937, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x562ac6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x562aca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 512 | `0x562aca` | **CBRANCH** | `` | `(ram, 0x562aea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x562ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 514 | `0x562ad3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 515 | `0x562ad3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x562ad3` | **PTRSUB** | `(unique, 0x10000673, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x562ad3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000673, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x562ad7` | **CBRANCH** | `` | `(ram, 0x562ae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x562ad9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 520 | `0x562adc` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 521 | `0x562adc` | **CBRANCH** | `` | `(ram, 0x562ad3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x562ae5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 523 | `0x562ae8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000873, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 524 | `0x562ae8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 525 | `0x562ae8` | **INT_RIGHT** | `(unique, 0x10000873, 4)` | `(unique, 0x1000093b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 526 | `0x562ae8` | **CAST** | `(unique, 0x1000093b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x562aea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x562af1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_AND** | Bitwise AND |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |