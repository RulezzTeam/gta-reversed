# P-code Listing: `thunk_FUN_01563940`

> **Function:** `thunk_FUN_01563940` | **Entry:** `0x440b90` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552a40` | `0x552a40` | — | [method.md](../FUN_00552a40_0x552a40/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00552520` | `0x552520` | — | [method.md](../FUN_00552520_0x552520/method.md) | No |
| `FUN_00552c90` | `0x552c90` | — | [method.md](../FUN_00552c90_0x552c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1563947` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156394c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x156394f` | **CBRANCH** | `` | `(ram, 0x1563980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x156394f` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1563953` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x1563956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x1563956` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1563956` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1563956` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1563956` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1563956` | **MULTIEQUAL** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (ram, 0x96a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1563956` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1563956` | **MULTIEQUAL** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (ram, 0x15604d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1563956` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1563959` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x1563959` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 17 | `0x1563959` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x1563959` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156395d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x156395e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffc4, 4)` | Integer addition |
| | | | | | |
| 21 | `0x1563961` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x1563963` | **CBRANCH** | `` | `(ram, 0x156397c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 23 | `0x1563963` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1563965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x1563967` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 26 | `0x1563967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1563969` | **CBRANCH** | `` | `(ram, 0x156397c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x1563969` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1563972` | **CALL** | `` | `(ram, 0x552a40, 8), (register, 0x4, 4)` | Direct function call |
| 30 | `0x1563972` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1563972` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1563972` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1563972` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1563977` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x156397c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x156397c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x156397c` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x156397c` | **MULTIEQUAL** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (ram, 0x96a7d0, 4), (ram, 0x96a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x156397c` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x156397c` | **MULTIEQUAL** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (ram, 0x15604d0, 4), (ram, 0x15604d0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x156397e` | **CBRANCH** | `` | `(ram, 0x1563956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1563980` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x1563980` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1563980` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1563980` | **MULTIEQUAL** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (ram, 0x96a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1563980` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1563980` | **MULTIEQUAL** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (ram, 0x15604d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1563980` | **COPY** | `(unique, 0x10000097, 4)` | `(ram, 0x96a7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1563984` | **CBRANCH** | `` | `(ram, 0x15639d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1563986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x1563986` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x156398b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x156398e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 54 | `0x156398e` | **CBRANCH** | `` | `(ram, 0x15639ce, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1563990` | **LOAD** | `(unique, 0x10000093, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x1563990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x1563990` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x1563990` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x1563993` | **CBRANCH** | `` | `(ram, 0x15639c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x15639ac` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 61 | `0x15639ac` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 62 | `0x15639b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x15639b7` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 64 | `0x15639b7` | **COPY** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4)` | Direct copy/assignment of a value |
| 65 | `0x15639b7` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 66 | `0x15639b7` | **COPY** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x15639c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x15639c4` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15639c4` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x15639c4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x15639c4` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x15639c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x15639c6` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x15639c6` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x15639c6` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x15639c6` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x15639c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x15639c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x15639c9` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x15639c9` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x15639c9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x15639c9` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x15639cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x15639cb` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x15639cb` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x15639cb` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x15639cb` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x15639cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x15639ce` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x15639ce` | **MULTIEQUAL** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (ram, 0x96a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x15639ce` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x15639ce` | **MULTIEQUAL** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (ram, 0x15604d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x15639cf` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x15639cf` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 95 | `0x15639cf` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x15639cf` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 97 | `0x15639cf` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x15639cf` | **COPY** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4)` | Direct copy/assignment of a value |
| 99 | `0x15639cf` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x15639cf` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 101 | `0x15639cf` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x15639cf` | **COPY** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x15639dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x15639df` | **COPY** | `(ram, 0x96a7d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x15639e7` | **CBRANCH** | `` | `(ram, 0x15639f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x15639e9` | **CALL** | `` | `(ram, 0x552520, 8)` | Direct function call |
| 107 | `0x15639e9` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x15639e9` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x15639e9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x15639e9` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x15639ef` | **CALL** | `` | `(ram, 0x552c90, 8), (unique, 0x10000097, 4)` | Direct function call |
| 112 | `0x15639ef` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x15639ef` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x15639ef` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x15639ef` | **INDIRECT** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x15639f7` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x15639f7` | **MULTIEQUAL** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4), (ram, 0x15604d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x15639f9` | **COPY** | `(ram, 0x96a7d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x15639ff` | **COPY** | `(ram, 0x96a7c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1563a06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 121 | `0x1563a06` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 122 | `0x1563a06` | **COPY** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4)` | Direct copy/assignment of a value |
| 123 | `0x1563a06` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 124 | `0x1563a06` | **COPY** | `(ram, 0x15604d0, 4)` | `(ram, 0x15604d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |