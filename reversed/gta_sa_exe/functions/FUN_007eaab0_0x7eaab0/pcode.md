# P-code Listing: `FUN_007eaab0`

> **Function:** `FUN_007eaab0` | **Entry:** `0x7eaab0` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| uint[47] | uint[47 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eaac7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7eaaca` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7eaace` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7eaad2` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7eaad6` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7eaada` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7eaade` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7eaae2` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7eaae6` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7eaaea` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7eaaee` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7eaaf2` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7eaaf6` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7eaafa` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7eab01` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7eab08` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7eab0f` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7eab18` | **COPY** | `(unique, 0x10000409, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x7eab18` | **COPY** | `(unique, 0x10000415, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7eab1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 20 | `0x7eab1a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000409, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7eab1a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000415, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7eab1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7eab1c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7eab1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x7eab1f` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7eab1f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000254, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7eab23` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7eab23` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000264, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7eab27` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x7eab28` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x7eab28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7eab29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 33 | `0x7eab29` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7eab2b` | **CBRANCH** | `` | `(ram, 0x7eab1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7eab38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff44, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7eab3a` | **CBRANCH** | `` | `(ram, 0x7eab54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7eab43` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x7eab45` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x7eab4a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7eab53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x7eab54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x7eab56` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7eab5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 44 | `0x7eab5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7eab5f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7eab5f` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7eab5f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000274, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7eab63` | **CBRANCH** | `` | `(ram, 0x7eab6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7eab65` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x7eab69` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 51 | `0x7eab69` | **CBRANCH** | `` | `(ram, 0x7eab5f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7eab6b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 53 | `0x7eab6b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x7eab71` | **CBRANCH** | `` | `(ram, 0x7eab79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7eab71` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7eab77` | **COPY** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7eab79` | **COPY** | `(register, 0x18, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 58 | `0x7eab79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000401, 4), (unique, 0x10000405, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7eab7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x7eab7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7eab7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7eab7e` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x7eab7e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000284, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7eab82` | **CBRANCH** | `` | `(ram, 0x7eab87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7eab84` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 66 | `0x7eab84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x7eab85` | **CBRANCH** | `` | `(ram, 0x7eab7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7eab87` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x7eab8d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 70 | `0x7eab8d` | **CBRANCH** | `` | `(ram, 0x7eab95, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7eab8d` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7eab93` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7eab95` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 74 | `0x7eab95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7eab9c` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 76 | `0x7eab9c` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 77 | `0x7eab9c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x7eab9e` | **INT_LESS** | `(unique, 0x100000de, 1)` | `(unique, 0x100000df, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x7eaba0` | **CBRANCH** | `` | `(ram, 0x7eabaf, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7eaba0` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(register, 0x8, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7eaba0` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(unique, 0x10000455, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7eaba0` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7eaba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x7eaba2` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100000da, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 85 | `0x7eaba2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000048d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 86 | `0x7eaba2` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7eaba2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000294, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x7eaba2` | **CAST** | `(unique, 0x1000048d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7eaba6` | **CBRANCH** | `` | `(ram, 0x7eabca, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7eaba8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100000df, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 91 | `0x7eaba9` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x7eabba` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7eabba` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7eabbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 95 | `0x7eabbe` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x7eabbe` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7eabc2` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100000da, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 98 | `0x7eabc2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x7eabc8` | **CBRANCH** | `` | `(ram, 0x7eabda, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7eabcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 101 | `0x7eabcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7eabd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x7eabd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x7eabda` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 105 | `0x7eabdc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7eabe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 107 | `0x7eabe5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7eabe7` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 109 | `0x7eabe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x7eabe8` | **CBRANCH** | `` | `(ram, 0x7eabfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7eabea` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x7eabea` | **COPY** | `(unique, 0x10000429, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7eabec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 114 | `0x7eabec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 115 | `0x7eabec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7eabec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7eabec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000429, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7eabec` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x7eabec` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7eabec` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (unique, 0x100002c0, 4)` | Integer addition |
| 121 | `0x7eabec` | **CAST** | `(unique, 0x10000491, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| 122 | `0x7eabec` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7eabf0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7eabf3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 125 | `0x7eabf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7eabf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| 127 | `0x7eabf4` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 128 | `0x7eabf4` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x7eabf4` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000499, 4), (unique, 0x100002d0, 4)` | Integer addition |
| 130 | `0x7eabf4` | **CAST** | `(unique, 0x10000499, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| 131 | `0x7eabf4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7eabfb` | **CBRANCH** | `` | `(ram, 0x7eabec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7eabfb` | **COPY** | `(unique, 0x1000042d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7eabff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7eac01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 136 | `0x7eac01` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7eac01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7eac03` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7eac06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x7eac0c` | **CBRANCH** | `` | `(ram, 0x7eac2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7eac0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 142 | `0x7eac0e` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7eac0e` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 144 | `0x7eac0e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100003b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7eac1c` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x7eac1c` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 147 | `0x7eac1c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100003b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7eac23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 149 | `0x7eac23` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7eac26` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x7eac27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 152 | `0x7eac34` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 153 | `0x7eac35` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 154 | `0x7eac37` | **CBRANCH** | `` | `(ram, 0x7eac01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7eac43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7eac45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 157 | `0x7eac45` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x7eac45` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 159 | `0x7eac45` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000304, 4), (unique, 0x100003c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7eac4c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7eac5e` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7eac66` | **INT_2COMP** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffff04, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 163 | `0x7eac6a` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x7eac71` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7eac79` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7eac80` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7eac84` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100004a1, 4), (unique, 0x100004a5, 4)` | Signed integer less-than-or-equal (<=) |
| 168 | `0x7eac84` | **CBRANCH** | `` | `(ram, 0x7eaf2b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7eac84` | **CAST** | `(unique, 0x100004a1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 170 | `0x7eac84` | **CAST** | `(unique, 0x100004a5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7eac8e` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 172 | `0x7eac95` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x7eac95` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000314, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7eac99` | **COPY** | `(unique, 0x1000044d, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7eac9d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x10000371, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7eac9d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10000375, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7eac9d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x10000379, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7eac9d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000037d, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10000381, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10000385, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10000389, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000038d, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000044d, 4), (unique, 0x10000489, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7eac9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x7eaca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff18, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x7eaca3` | **INT_NOTEQUAL** | `(unique, 0x10000370, 1)` | `(unique, 0x1000036c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x7eaca9` | **CBRANCH** | `` | `(ram, 0x7eaf02, 1), (unique, 0x10000370, 1)` | Conditional branch based on boolean condition |
| 190 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000461, 4), (unique, 0x10000465, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000371, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x1000037d, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000381, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000385, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000389, 4)` | `(unique, 0x1000046d, 4), (unique, 0x10000471, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x1000038d, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7eaca9` | **MULTIEQUAL** | `(unique, 0x10000391, 4)` | `(unique, 0x10000479, 4), (unique, 0x1000047d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7eaca9` | **COPY** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 201 | `0x7eaca9` | **COPY** | `(unique, 0x1000046d, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 202 | `0x7eaca9` | **COPY** | `(unique, 0x10000479, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 203 | `0x7eaca9` | **COPY** | `(unique, 0x10000489, 4)` | `(unique, 0x10000391, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x7eacaf` | **SUBPIECE** | `(stack, 0xffffffffffffff2a, 2)` | `(unique, 0x100003f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 205 | `0x7eacaf` | **INT_RIGHT** | `(unique, 0x100003f5, 4)` | `(unique, 0x100004a9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x7eacaf` | **CAST** | `(unique, 0x100004a9, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7eacb7` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000036c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 208 | `0x7eacbc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000371, 4), (stack, 0xffffffffffffff04, 4)` | Integer addition |
| | | | | | |
| 209 | `0x7eacc1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x6c00, 4), (unique, 0x100004ad, 4)` | Signed integer less-than (<) |
| 210 | `0x7eacc1` | **CBRANCH** | `` | `(ram, 0x7eade8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7eacc1` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x10000375, 4)` | Direct copy/assignment of a value |
| 212 | `0x7eacc1` | **COPY** | `(unique, 0x10000441, 4)` | `(unique, 0x10000381, 4)` | Direct copy/assignment of a value |
| 213 | `0x7eacc1` | **CAST** | `(unique, 0x100004ad, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7eaccd` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000371, 4), (stack, 0xffffffffffffff04, 4)` | Integer subtraction |
| | | | | | |
| 215 | `0x7eaccf` | **BRANCH** | `` | `(ram, 0x7eacd9, 1)` | Unconditional jump to target address |
| 216 | `0x7eaccf` | **COPY** | `(unique, 0x10000439, 4)` | `(unique, 0x10000381, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7eacd9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7eacd9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000371, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7eacd9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000379, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7eacd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000439, 4), (unique, 0x1000043d, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7eacd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000489, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7eacd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x6c00, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x7eace1` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 224 | `0x7eace2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff04, 4)` | Integer addition |
| | | | | | |
| 225 | `0x7eacec` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 226 | `0x7eacee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff04, 4)` | Integer addition |
| | | | | | |
| 227 | `0x7eacf0` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff0...` | Integer addition |
| | | | | | |
| 228 | `0x7eacfc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffff04, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 229 | `0x7eacfc` | **CBRANCH** | `` | `(ram, 0x7ead00, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7eacfc` | **COPY** | `(unique, 0x1000040d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x7eacfe` | **COPY** | `(unique, 0x10000411, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7ead00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000411, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x7ead08` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 234 | `0x7ead0f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 235 | `0x7ead0f` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 236 | `0x7ead0f` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 237 | `0x7ead16` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000036c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 238 | `0x7ead16` | **CBRANCH** | `` | `(ram, 0x7ead3f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7ead1b` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 240 | `0x7ead21` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 241 | `0x7ead23` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 242 | `0x7ead25` | **CBRANCH** | `` | `(ram, 0x7ead3f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7ead25` | **COPY** | `(unique, 0x1000045d, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7ead27` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 245 | `0x7ead28` | **INT_LESS** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000e7, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x7ead2a` | **CBRANCH** | `` | `(ram, 0x7ead3f, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7ead2a` | **MULTIEQUAL** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7ead2a` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000459, 4), (unique, 0x1000045d, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7ead2a` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000e7, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x7ead2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x7ead2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7ead2f` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x7ead32` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x100000e3, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x7ead36` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x100004b1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 255 | `0x7ead36` | **CBRANCH** | `` | `(ram, 0x7ead3f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x7ead36` | **CAST** | `(unique, 0x100004b1, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7ead38` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000006c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 258 | `0x7ead3d` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7ead3f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x7ead4b` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 261 | `0x7ead4b` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 262 | `0x7ead4b` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 263 | `0x7ead4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x7ead4f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 265 | `0x7ead58` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a0, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 266 | `0x7ead58` | **CBRANCH** | `` | `(ram, 0x7eaf4e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7ead65` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 268 | `0x7ead65` | **INT_ADD** | `(unique, 0x7900, 4)` | `(stack, 0x20, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 269 | `0x7ead71` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x7ead71` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x21, 4)` | Integer addition |
| 271 | `0x7ead71` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000324, 4), (unique, 0x100003cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x7ead7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x7900, 4)` | Store value to memory address |
| | | | | | |
| 273 | `0x7ead85` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| | | | | | |
| 274 | `0x7ead8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x7ead8d` | **CBRANCH** | `` | `(ram, 0x7eadcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7ead9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100003...` | Store value to memory address |
| 277 | `0x7ead9b` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ead9b` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11, 4)` | Integer addition |
| 279 | `0x7ead9b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000334, 4), (unique, 0x100003d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x7eada2` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 281 | `0x7eada8` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 282 | `0x7eada8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000389, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 283 | `0x7eada8` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 284 | `0x7eadb0` | **SUBPIECE** | `(stack, 0xffffffffffffff2a, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 285 | `0x7eadb0` | **PIECE** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff04, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 286 | `0x7eadb0` | **PIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff2a, 2), (stack, 0xffffffffffffff2...` | Concatenate two values into a larger one |
| | | | | | |
| 287 | `0x7eadb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x7eadb8` | **PTRSUB** | `(unique, 0x10000344, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x7eadb8` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x20, 4)` | Integer addition |
| 290 | `0x7eadb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4), (unique, 0x100003dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x7eadbb` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x7900, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 292 | `0x7eadbd` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0x100004b5, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 293 | `0x7eadbd` | **CAST** | `(unique, 0x100004b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7eadc0` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 295 | `0x7eadc2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 296 | `0x7eadc2` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 297 | `0x7eadc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 298 | `0x7eadc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7eadc5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 300 | `0x7eadc5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 301 | `0x7eadc5` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 302 | `0x7eadc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 303 | `0x7eadc5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7eadc9` | **BRANCH** | `` | `(ram, 0x7eadd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x7eadd2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x7900, 4)` | Store value to memory address |
| | | | | | |
| 306 | `0x7eadd4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7eadd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7eadd4` | **SUBPIECE** | `(stack, 0xffffffffffffff2a, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 309 | `0x7eadde` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (unique, 0x100004c1, 4)` | Signed integer less-than (<) |
| 310 | `0x7eadde` | **CBRANCH** | `` | `(ram, 0x7eacd1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7eadde` | **COPY** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000389, 4)` | Direct copy/assignment of a value |
| 312 | `0x7eadde` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 313 | `0x7eadde` | **CAST** | `(unique, 0x100004c1, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7eade8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000371, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7eade8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000419, 4), (unique, 0x1000041d, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7eade8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000379, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7eade8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000037d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7eade8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000441, 4), (unique, 0x1000043d, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7eade8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000038d, 4), (unique, 0x7900, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7eade8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2a, 2)` | `(stack, 0xffffffffffffff2a, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x7eadf5` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x10000089, 1), (register, 0xc, 1)` | Integer subtraction |
| 322 | `0x7eadf5` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 323 | `0x7eadf5` | **SUBPIECE** | `(unique, 0x10000089, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 324 | `0x7eadf7` | **PIECE** | `(unique, 0x100000ca, 3)` | `(stack, 0xffffffffffffff2a, 2), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 325 | `0x7eae02` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x7eae09` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000385, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 327 | `0x7eae0b` | **CBRANCH** | `` | `(ram, 0x7eae14, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x7eae0d` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0xc0, 1)` | Direct copy/assignment of a value |
| 329 | `0x7eae0d` | **PIECE** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100000ca, 3), (unique, 0x100000ce, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 330 | `0x7eae12` | **BRANCH** | `` | `(ram, 0x7eae5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x7eae14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000385, 4)` | Load value from memory address |
| | | | | | |
| 332 | `0x7eae1d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 333 | `0x7eae1f` | **CBRANCH** | `` | `(ram, 0x7eae35, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7eae21` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 335 | `0x7eae27` | **INT_2COMP** | `(unique, 0x1000008c, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 336 | `0x7eae29` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000008c, 1), (const, 0xa0, 1)` | Bitwise AND |
| | | | | | |
| 337 | `0x7eae2c` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x60, 1)` | Integer addition |
| | | | | | |
| 338 | `0x7eae33` | **BRANCH** | `` | `(ram, 0x7eae55, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x7eae35` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 340 | `0x7eae3e` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 341 | `0x7eae41` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x18, 4), (stack, 0x14, 4)` | Integer addition |
| 342 | `0x7eae41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 343 | `0x7eae41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7eae44` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x50, 1)` | Integer addition |
| | | | | | |
| 345 | `0x7eae52` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer addition |
| 346 | `0x7eae52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 347 | `0x7eae52` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7eae55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7eae55` | **MULTIEQUAL** | `(unique, 0x100000cd, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7eae55` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000385, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x7eae5c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7eae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000385, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7eae5c` | **MULTIEQUAL** | `(unique, 0x100000ce, 1)` | `(stack, 0xffffffffffffff28, 1), (unique, 0x100000cd, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x7eae63` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x10000089, 1), (register, 0xc, 1)` | Integer subtraction |
| | | | | | |
| 355 | `0x7eae67` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 356 | `0x7eae67` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 357 | `0x7eae6b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0xc, 1), (const, 0x1f, 1)` | Bitwise AND |
| 358 | `0x7eae6b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 359 | `0x7eae6d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 360 | `0x7eae6f` | **CBRANCH** | `` | `(ram, 0x7eae94, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 361 | `0x7eae6f` | **COPY** | `(unique, 0x10000421, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x7eae75` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 363 | `0x7eae75` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 364 | `0x7eae75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7eae78` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7eae78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x7eae7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 368 | `0x7eae7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x7eae7f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 370 | `0x7eae88` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 371 | `0x7eae8a` | **INT_MULT** | `(unique, 0x10000211, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 372 | `0x7eae8a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x7eae8c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 374 | `0x7eae8e` | **CBRANCH** | `` | `(ram, 0x7eae78, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7eae8e` | **COPY** | `(unique, 0x10000425, 4)` | `(unique, 0x10000389, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x7eae94` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000425, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x7eae9d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 378 | `0x7eae9d` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 379 | `0x7eae9d` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 380 | `0x7eae9f` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise AND |
| 381 | `0x7eae9f` | **INT_NOTEQUAL** | `(unique, 0x100000f4, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x7eaea1` | **CBRANCH** | `` | `(ram, 0x7eaeab, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7eaea1` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7eaea1` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7eaea1` | **MULTIEQUAL** | `(unique, 0xae400, 4)` | `(unique, 0xae400, 4), (unique, 0xae400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x7eaea3` | **INT_XOR** | `(register, 0x14, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 387 | `0x7eaea5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 388 | `0x7eaea7` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 389 | `0x7eaeb2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0xc, 1), (const, 0x1f, 1)` | Bitwise AND |
| 390 | `0x7eaeb2` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 391 | `0x7eaeb4` | **INT_XOR** | `(register, 0x14, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 392 | `0x7eaebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 393 | `0x7eaebe` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x7eaebe` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10, 4)` | Integer addition |
| 395 | `0x7eaebe` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000354, 4), (unique, 0x100003e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x7eaec5` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 397 | `0x7eaec6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x7eaec8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x7eaeca` | **CBRANCH** | `` | `(ram, 0x7eaeee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7eaeca` | **COPY** | `(unique, 0x100003f9, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 401 | `0x7eaeca` | **COPY** | `(unique, 0x10000465, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 402 | `0x7eaeca` | **COPY** | `(unique, 0x10000471, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 403 | `0x7eaeca` | **COPY** | `(unique, 0x1000047d, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x7eaecc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7eaecc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x7eaed0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 407 | `0x7eaed1` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff04, 4)` | Integer subtraction |
| | | | | | |
| 408 | `0x7eaeda` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 409 | `0x7eaeda` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 410 | `0x7eaeda` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 411 | `0x7eaedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 412 | `0x7eaedc` | **PTRSUB** | `(unique, 0x10000364, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x7eaedc` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer addition |
| 414 | `0x7eaedc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000364, 4), (unique, 0x100003ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x7eaee3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 416 | `0x7eaee4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 417 | `0x7eaee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x7eaee8` | **CBRANCH** | `` | `(ram, 0x7eaecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7eaee8` | **COPY** | `(unique, 0x100003fd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x7eaf06` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 421 | `0x7eaf07` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x7eaf16` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 423 | `0x7eaf21` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100004d1, 4), (unique, 0x100004d5, 4)` | Signed integer less-than-or-equal (<=) |
| 424 | `0x7eaf21` | **CBRANCH** | `` | `(ram, 0x7eac9d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 425 | `0x7eaf21` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 426 | `0x7eaf21` | **CAST** | `(unique, 0x100004d5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x7eaf2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x7eaf2d` | **CBRANCH** | `` | `(ram, 0x7eab47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7eaf33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x7eaf38` | **CBRANCH** | `` | `(ram, 0x7eab47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x7eaf41` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x7eaf4d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 433 | `0x7eaf51` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x7eaf5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |