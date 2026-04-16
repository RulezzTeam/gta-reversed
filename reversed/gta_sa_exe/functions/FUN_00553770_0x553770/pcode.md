# P-code Listing: `FUN_00553770`

> **Function:** `FUN_00553770` | **Entry:** `0x553770` | **Total ops:** 214

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_005534b0` | `0x5534b0` | — | [method.md](../FUN_005534b0_0x5534b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55377b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x553782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745d0, 4), (unique, 0x10000097, 4)` | Integer inequality comparison (!=) |
| 2 | `0x553782` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x553784` | **CBRANCH** | `` | `(ram, 0x5537a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x553788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x553788` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x553788` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x55378a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x55378c` | **CBRANCH** | `` | `(ram, 0x553798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x55378e` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 10 | `0x55378e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x55378e` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 12 | `0x55378e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x55378e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x553791` | **CBRANCH** | `` | `(ram, 0x553798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x553793` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 16 | `0x553793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x553793` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x553793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x553796` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x553796` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x553798` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x55379e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5537a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xb745d0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5537a3` | **CBRANCH** | `` | `(ram, 0x553788, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5537b0` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5537b0` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5537b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745d0, 4), (unique, 0x1000009b, 4)` | Integer equality comparison (==) |
| 28 | `0x5537b5` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5537b7` | **COPY** | `(unique, 0x1000008e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5537bb` | **CBRANCH** | `` | `(ram, 0x553843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5537c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x5537c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5537c1` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5537c1` | **MULTIEQUAL** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008e, 1), (unique, 0x1000008b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5537c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5537c5` | **CBRANCH** | `` | `(ram, 0x55382c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5537c7` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 38 | `0x5537c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5537c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5537cc` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x5537cc` | **CBRANCH** | `` | `(ram, 0x5537e5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5537ce` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 43 | `0x5537ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5537ce` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x5537ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5537d2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x5537d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5537d7` | **CBRANCH** | `` | `(ram, 0x5537e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5537d9` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 50 | `0x5537d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x5537d9` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5537d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5537dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5537dc` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5537de` | **COPY** | `(unique, 0x1000008c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5537e3` | **BRANCH** | `` | `(ram, 0x55382c, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x5537e5` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x5537e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5537e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5537e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5537ea` | **CBRANCH** | `` | `(ram, 0x55382c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5537ec` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 63 | `0x5537ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5537ec` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x5537ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5537f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 67 | `0x5537f0` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x5537f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000093, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5537f7` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 70 | `0x5537f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5537f7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 72 | `0x5537f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5537fb` | **CBRANCH** | `` | `(ram, 0x55380b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5537fd` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 75 | `0x5537fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5537fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 77 | `0x5537fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x553801` | **CBRANCH** | `` | `(ram, 0x55380b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x553803` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 80 | `0x553803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x553803` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 82 | `0x553803` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x553803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x553806` | **CBRANCH** | `` | `(ram, 0x55380b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x553808` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 86 | `0x553808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x553808` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x553808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x55380b` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x55380b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x55380b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x55380b` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x55380b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x55380e` | **CBRANCH** | `` | `(ram, 0x55382c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x553810` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x553810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x553810` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 98 | `0x553810` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x553810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x553813` | **CBRANCH** | `` | `(ram, 0x553819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x553815` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 102 | `0x553815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 1)` | Store value to memory address |
| 103 | `0x553815` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x553815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x553819` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x553819` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x553819` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x55381b` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 109 | `0x55381b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x55381b` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55381b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x55381e` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 113 | `0x55381e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x55381e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x55381e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x553824` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 117 | `0x553824` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x55382c` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x55382c` | **MULTIEQUAL** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008d, 1), (unique, 0x1000008c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x553832` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x553835` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0xb745d0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x553837` | **CBRANCH** | `` | `(ram, 0x5537c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x55383d` | **CBRANCH** | `` | `(ram, 0x5537b0, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x553843` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x553843` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x553848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745d0, 4), (unique, 0x1000009f, 4)` | Integer inequality comparison (!=) |
| 127 | `0x553848` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x55384a` | **CBRANCH** | `` | `(ram, 0x553870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x553851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 130 | `0x553851` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x553851` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x553853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x553855` | **CBRANCH** | `` | `(ram, 0x553864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x553857` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 135 | `0x553857` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x553857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x55385a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 138 | `0x55385a` | **CBRANCH** | `` | `(ram, 0x553864, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x55385c` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 140 | `0x55385c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x55385c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 142 | `0x55385c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 143 | `0x55385c` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x55385c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x55385f` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 146 | `0x55385f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x55385f` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x55385f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x553862` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x553862` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x553864` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x553869` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x55386c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb745d0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x55386e` | **CBRANCH** | `` | `(ram, 0x553851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x553870` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x55387a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745d0, 4), (unique, 0x100000a3, 4)` | Integer inequality comparison (!=) |
| 157 | `0x55387a` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x55387c` | **CBRANCH** | `` | `(ram, 0x5538ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x55387e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc8e0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x553880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 161 | `0x553880` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x553880` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x553882` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x553884` | **CBRANCH** | `` | `(ram, 0x5538c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x553886` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 166 | `0x553886` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x553886` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x553889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x55388b` | **CBRANCH** | `` | `(ram, 0x553891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x55388d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x55388f` | **CBRANCH** | `` | `(ram, 0x5538bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x553891` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 173 | `0x553891` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x553891` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x553891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x553895` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 177 | `0x553895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x553895` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x553898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 180 | `0x553898` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x553898` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x55389f` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise OR |
| | | | | | |
| 183 | `0x5538a1` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 184 | `0x5538a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 185 | `0x5538a1` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5538a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5538a4` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 188 | `0x5538a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5538a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 190 | `0x5538a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5538a8` | **CBRANCH** | `` | `(ram, 0x5538b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5538aa` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2008000, 4)` | Bitwise OR |
| | | | | | |
| 193 | `0x5538af` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 194 | `0x5538af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 195 | `0x5538af` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5538af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5538b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5538b2` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5538b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x5538b7` | **CALL** | `` | `(ram, 0x5534b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 201 | `0x5538b7` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x5538bf` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 203 | `0x5538bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x5538bf` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5538bf` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5538bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5538c2` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x5538c7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x5538ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (ram, 0xb745d0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x5538cc` | **CBRANCH** | `` | `(ram, 0x553880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x5538ce` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x5538d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 213 | `0x5538d3` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |