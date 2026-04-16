# P-code Listing: `FUN_0079d402`

> **Function:** `FUN_0079d402` | **Entry:** `0x79d402` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79d408` | **COPY** | `(unique, 0x100000e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79d40e` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 2 | `0x79d40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x79d40e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x79d414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x79d41c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x79d41e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x79d424` | **CBRANCH** | `` | `(ram, 0x79d609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x79d42a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x79d42a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 10 | `0x79d42a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x79d42d` | **CBRANCH** | `` | `(ram, 0x79d609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x79d433` | **LOAD** | `(unique, 0x1000015f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x79d433` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x79d433` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x79d436` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x79d436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x79d436` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x79d43c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x79d43c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x79d43f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x79d43f` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x79d43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x79d43f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x79d442` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 25 | `0x79d442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x79d442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x79d445` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x79d448` | **CBRANCH** | `` | `(ram, 0x79d5e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x79d44e` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x79d44e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x79d44e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x79d451` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x79d451` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x79d451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x79d451` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x79d454` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 37 | `0x79d454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x79d454` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x79d457` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x79d459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 41 | `0x79d459` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x79d459` | **MULTIEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x100000e8, 1), (unique, 0x100000ed, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x79d45b` | **CBRANCH** | `` | `(ram, 0x79d464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x79d45d` | **COPY** | `(unique, 0x100000ee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x79d464` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x79d464` | **MULTIEQUAL** | `(unique, 0x100000ed, 1)` | `(unique, 0x100000e9, 1), (unique, 0x100000ee, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x79d465` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x79d468` | **CBRANCH** | `` | `(ram, 0x79d459, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x79d46a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x79d471` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x79d473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x79d473` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 53 | `0x79d473` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x79d476` | **CBRANCH** | `` | `(ram, 0x79d4a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x79d478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x79d47d` | **COPY** | `(unique, 0x100000ea, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x79d480` | **CBRANCH** | `` | `(ram, 0x79d566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x79d486` | **LOAD** | `(unique, 0x10000193, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x79d486` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x79d486` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x79d489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x79d490` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 63 | `0x79d490` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x79d491` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 65 | `0x79d491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 66 | `0x79d491` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000014f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x79d491` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x87300, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x79d491` | **MULTIEQUAL** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ea, 1), (unique, 0x100000ef, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x79d493` | **CBRANCH** | `` | `(ram, 0x79d499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x79d495` | **COPY** | `(unique, 0x100000f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x79d499` | **MULTIEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000eb, 1), (unique, 0x100000f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x79d499` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x79d49c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x79d49c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x79d49d` | **CBRANCH** | `` | `(ram, 0x79d491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x79d4a4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x79d4a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x79d4ae` | **CBRANCH** | `` | `(ram, 0x79d560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x79d4b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x79d4b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x79d4b9` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer division |
| | | | | | |
| 82 | `0x79d4bb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x79d4c2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 84 | `0x79d4c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x79d4ca` | **CBRANCH** | `` | `(ram, 0x79d551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x79d4d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x79d4d5` | **COPY** | `(unique, 0x100000f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x79d4d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x79d4dd` | **CBRANCH** | `` | `(ram, 0x79d551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x79d4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x79d4df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x79d4e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x79d4e7` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 94 | `0x79d4e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x79d4ea` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x79d4ed` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 97 | `0x79d4ed` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 98 | `0x79d4ed` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x79d4fd` | **BRANCH** | `` | `(ram, 0x79d502, 1)` | Unconditional jump to target address |
| 100 | `0x79d4fd` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x79d502` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000157, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x79d502` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7400, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x79d502` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x79d502` | **MULTIEQUAL** | `(unique, 0x100000f4, 1)` | `(unique, 0x100000f5, 1), (unique, 0x100000f1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x79d505` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x79d505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x79d505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x79d50b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x79d50d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x79d50f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x79d50f` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 112 | `0x79d50f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 113 | `0x79d50f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x79d512` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 115 | `0x79d512` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 116 | `0x79d512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x79d512` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x79d515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x79d515` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x79d518` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x79d518` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 122 | `0x79d518` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x79d51b` | **CBRANCH** | `` | `(ram, 0x79d52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x79d51d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x79d51f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 126 | `0x79d51f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x79d521` | **CBRANCH** | `` | `(ram, 0x79d52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x79d523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x79d523` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x79d526` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x79d526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 132 | `0x79d526` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x79d529` | **CBRANCH** | `` | `(ram, 0x79d532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x79d52b` | **COPY** | `(unique, 0x100000f3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x79d532` | **MULTIEQUAL** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f4, 1), (unique, 0x100000f3, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x79d532` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x79d535` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x18, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x79d538` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer subtraction |
| 139 | `0x79d538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x79d53b` | **CBRANCH** | `` | `(ram, 0x79d4ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x79d53d` | **BOOL_NEGATE** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f1, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 142 | `0x79d541` | **CBRANCH** | `` | `(ram, 0x79d54e, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x79d543` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 144 | `0x79d549` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 145 | `0x79d54c` | **CBRANCH** | `` | `(ram, 0x79d4d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x79d551` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x79d554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x79d557` | **CBRANCH** | `` | `(ram, 0x79d560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x79d559` | **COPY** | `(unique, 0x100000ec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x79d560` | **MULTIEQUAL** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000ed, 1), (unique, 0x100000ed, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x79d560` | **BOOL_NEGATE** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000e4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 152 | `0x79d564` | **CBRANCH** | `` | `(ram, 0x79d584, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x79d566` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 154 | `0x79d566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x79d566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x79d569` | **INT_AND** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 157 | `0x79d56f` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 158 | `0x79d56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x79d56f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x79d57f` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 161 | `0x79d57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x79d57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x79d582` | **BRANCH** | `` | `(ram, 0x79d5fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x79d584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 165 | `0x79d584` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000004, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x79d58a` | **CBRANCH** | `` | `(ram, 0x79d5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x79d591` | **COPY** | `(unique, 0x100000e2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x79d592` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 169 | `0x79d592` | **COPY** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x79d599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 171 | `0x79d599` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000153, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x79d599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x79d599` | **MULTIEQUAL** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000e2, 1), (unique, 0x100000de, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x79d59b` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x79d59b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x79d59b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x79d59e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 178 | `0x79d59e` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 179 | `0x79d59e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 180 | `0x79d59e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x79d5a1` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 182 | `0x79d5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x79d5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x79d5a4` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 185 | `0x79d5a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x79d5a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 187 | `0x79d5a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x79d5a7` | **CBRANCH** | `` | `(ram, 0x79d5b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x79d5a9` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 190 | `0x79d5a9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x79d5a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 192 | `0x79d5a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x79d5af` | **CBRANCH** | `` | `(ram, 0x79d5b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x79d5b1` | **COPY** | `(unique, 0x100000e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x79d5b3` | **MULTIEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000e1, 1), (unique, 0x100000e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x79d5b3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x79d5b6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 198 | `0x79d5b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x79d5b9` | **CBRANCH** | `` | `(ram, 0x79d599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x79d5bd` | **LOAD** | `(unique, 0x100001ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x79d5bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x79d5bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x79d5c3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 204 | `0x79d5c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x14800...` | Store value to memory address |
| 205 | `0x79d5c3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x79d5c3` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x79d5c4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 208 | `0x79d5c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 209 | `0x79d5c4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x79d5c4` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x79d5c5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 212 | `0x79d5c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 213 | `0x79d5c6` | **CBRANCH** | `` | `(ram, 0x79d5cb, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x79d5c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 215 | `0x79d5cb` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 216 | `0x79d5cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x79d5cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x79d5d1` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 219 | `0x79d5d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 220 | `0x79d5d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x79d5d8` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 222 | `0x79d5d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x79d5d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x79d5de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x340000...` | Store value to memory address |
| | | | | | |
| 225 | `0x79d5e8` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 226 | `0x79d5e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x79d5e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x79d5fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x79d5fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x79d5fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x79d5fe` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x79d5ff` | **CALL** | `` | `(ram, 0x7899a1, 8), (register, 0x4, 4), (stack, 0xfffffff...` | Direct function call |
| 233 | `0x79d5ff` | **COPY** | `(unique, 0x100000f6, 4)` | `(const, 0x8808b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x79d617` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 235 | `0x79d624` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 236 | `0x79d624` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x79d624` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x79d628` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x79d628` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 240 | `0x79d628` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_DIV** | Unsigned integer division |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |