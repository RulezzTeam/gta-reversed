# P-code Listing: `FUN_00580bd0`

> **Function:** `FUN_00580bd0` | **Entry:** `0x580bd0` | **Total ops:** 365

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_00407271` | `0x540950` | — | [method.md](../thunk_FUN_00407271_0x540950/method.md) | No |
| `FUN_00540980` | `0x540980` | — | [method.md](../FUN_00540980_0x540980/method.md) | No |
| `FUN_005409b0` | `0x5409b0` | — | [method.md](../FUN_005409b0_0x5409b0/method.md) | No |
| `FUN_005409e0` | `0x5409e0` | — | [method.md](../FUN_005409e0_0x5409e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580bd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x580bd5` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x580bd5` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x580bd5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x580bd5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x580be1` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x580be1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x580be1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x580be1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x580be6` | **CBRANCH** | `` | `(ram, 0x580bef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x580be8` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 11 | `0x580be8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x580be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13 | `0x580be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x580bed` | **CBRANCH** | `` | `(ram, 0x580c29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x580bf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x580bf6` | **CBRANCH** | `` | `(ram, 0x580c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x580bfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x580bff` | **CBRANCH** | `` | `(ram, 0x580c4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x580c03` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x580c03` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x580c03` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x580c03` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x580c03` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x580c0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x580c13` | **CBRANCH** | `` | `(ram, 0x580c4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x580c17` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 27 | `0x580c17` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x580c17` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x580c17` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x580c17` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x580c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x580c27` | **CBRANCH** | `` | `(ram, 0x580c4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x580c29` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x580c29` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x580c29` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x580c29` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x580c29` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x580c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 39 | `0x580c2c` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x580c2c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000103, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x580c33` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 42 | `0x580c33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x580c33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x580c39` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x580c3c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3d6, 4)` | Integer addition |
| 46 | `0x580c3c` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x580c3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 48 | `0x580c3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x580c3c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x580c44` | **CBRANCH** | `` | `(ram, 0x580c4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x580c46` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 52 | `0x580c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 53 | `0x580c46` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x580c46` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x580c46` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x580c46` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x580c46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x580c4c` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x580c4c` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x580c4c` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x580c4c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x580c4c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x580c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 64 | `0x580c4f` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x580c4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x580c56` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 67 | `0x580c56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x580c56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x580c5c` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 70 | `0x580c5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x580c5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 72 | `0x580c5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x580c62` | **CBRANCH** | `` | `(ram, 0x580c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x580c64` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 75 | `0x580c64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9d, 1)` | Store value to memory address |
| 76 | `0x580c64` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x580c64` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x580c64` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x580c64` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x580c64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x580c6b` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x580c6b` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x580c6b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x580c6b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x580c6d` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 86 | `0x580c6d` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x580c6d` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x580c6d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x580c6d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x580c77` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540950, 8)` | Direct function call |
| 91 | `0x580c77` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x580c77` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x580c77` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x580c77` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x580c7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x580c7e` | **CBRANCH** | `` | `(ram, 0x580ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x580c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 98 | `0x580c80` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x580c80` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x580c87` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 101 | `0x580c87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x580c87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x580c8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x580c8f` | **CBRANCH** | `` | `(ram, 0x580cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x580c93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 106 | `0x580c93` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x580c93` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x580c93` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x580c93` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x580c9b` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 111 | `0x580c9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x580c9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 113 | `0x580c9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x580ca0` | **CBRANCH** | `` | `(ram, 0x580cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x580ca2` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 116 | `0x580ca2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x580ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 118 | `0x580ca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x580ca7` | **CBRANCH** | `` | `(ram, 0x580cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x580ca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 121 | `0x580ca9` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x580ca9` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x580ca9` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x580ca9` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x580ca9` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x580ca9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x580cb0` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 128 | `0x580cb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x580cb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x580cb6` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 131 | `0x580cb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x580cb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x580cbc` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x580cbf` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x580cc4` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000189, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 136 | `0x580cc4` | **CBRANCH** | `` | `(ram, 0x580cce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 137 | `0x580cc4` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x580cc6` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 139 | `0x580cc8` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 140 | `0x580cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 141 | `0x580cc8` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x580cc8` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x580cc8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x580cc8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x580cc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x580cce` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x580cce` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x580cce` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x580cce` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x580cd0` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 151 | `0x580cd0` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x580cd0` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x580cd0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x580cd0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x580cda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540980, 8)` | Direct function call |
| 156 | `0x580cda` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x580cda` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x580cda` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x580cda` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x580cdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x580ce1` | **CBRANCH** | `` | `(ram, 0x580d0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x580ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 163 | `0x580ce3` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x580ce3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000113, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x580cea` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 166 | `0x580cea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x580cea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x580cf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x580cf2` | **CBRANCH** | `` | `(ram, 0x580d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x580cf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 171 | `0x580cf6` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x580cf6` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x580cf6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x580cf6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x580cfe` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 176 | `0x580cfe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x580cfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 178 | `0x580cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x580d03` | **CBRANCH** | `` | `(ram, 0x580d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x580d05` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4), (const, 0x42, 4)` | Integer addition |
| 181 | `0x580d05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x580d05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 183 | `0x580d05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x580d0a` | **CBRANCH** | `` | `(ram, 0x580d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x580d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 186 | `0x580d0c` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x580d0c` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x580d0c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x580d0c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x580d0c` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x580d0c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000117, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x580d13` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 193 | `0x580d13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x580d13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x580d19` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 196 | `0x580d19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x580d19` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x580d19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x580d20` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 200 | `0x580d20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x580d20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x580d26` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 203 | `0x580d29` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 204 | `0x580d2b` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 205 | `0x580d30` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (unique, 0x100001a9, 4)` | Signed integer less-than (<) |
| 206 | `0x580d30` | **CBRANCH** | `` | `(ram, 0x580d3a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 207 | `0x580d30` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x580d32` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 209 | `0x580d34` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 210 | `0x580d34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 211 | `0x580d34` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x580d34` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x580d34` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x580d34` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x580d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x580d3a` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x580d3a` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x580d3a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x580d3a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x580d3c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 221 | `0x580d3c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x580d3c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x580d3c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x580d3c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x580d46` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5409b0, 8)` | Direct function call |
| 226 | `0x580d46` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x580d46` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x580d46` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x580d46` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x580d4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x580d4d` | **CBRANCH** | `` | `(ram, 0x580d78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x580d4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 233 | `0x580d4f` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x580d4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x580d56` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 236 | `0x580d56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x580d56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x580d5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x580d5e` | **CBRANCH** | `` | `(ram, 0x580d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x580d62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 241 | `0x580d62` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x580d62` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x580d62` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x580d62` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x580d6a` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x580d6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x580d6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 248 | `0x580d6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x580d6f` | **CBRANCH** | `` | `(ram, 0x580d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x580d71` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 251 | `0x580d71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x580d71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 253 | `0x580d71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x580d76` | **CBRANCH** | `` | `(ram, 0x580d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x580d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 256 | `0x580d78` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x580d78` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x580d78` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x580d78` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x580d78` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x580d78` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x580d7f` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 263 | `0x580d7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x580d7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x580d87` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 266 | `0x580d87` | **CBRANCH** | `` | `(ram, 0x580d91, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x580d89` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 268 | `0x580d8b` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 269 | `0x580d8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 270 | `0x580d8b` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x580d8b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x580d8b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x580d8b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x580d8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x580d91` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x580d91` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x580d91` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x580d91` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x580d93` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 280 | `0x580d93` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x580d93` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x580d93` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x580d93` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x580d9d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5409e0, 8)` | Direct function call |
| 285 | `0x580d9d` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x580d9d` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x580d9d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x580d9d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x580da2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x580da4` | **CBRANCH** | `` | `(ram, 0x580dcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x580da6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 292 | `0x580da6` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x580da6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000123, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x580dad` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 295 | `0x580dad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x580dad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x580db3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x580db5` | **CBRANCH** | `` | `(ram, 0x580df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x580db9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 300 | `0x580db9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x580db9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x580db9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x580db9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x580dc1` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer addition |
| 305 | `0x580dc1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x580dc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 307 | `0x580dc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x580dc6` | **CBRANCH** | `` | `(ram, 0x580df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x580dc8` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4), (const, 0x46, 4)` | Integer addition |
| 310 | `0x580dc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x580dc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 312 | `0x580dc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x580dcd` | **CBRANCH** | `` | `(ram, 0x580df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x580dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 315 | `0x580dcf` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x580dcf` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x580dcf` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x580dcf` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x580dcf` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x580dcf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000127, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x580dd6` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 322 | `0x580dd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x580dd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x580ddc` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 325 | `0x580ddc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x580ddc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 327 | `0x580ddc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x580de3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 329 | `0x580de6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 330 | `0x580de9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (unique, 0x100001d9, 4)` | Signed integer less-than (<) |
| 331 | `0x580de9` | **CBRANCH** | `` | `(ram, 0x580df3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 332 | `0x580de9` | **CAST** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x580deb` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 334 | `0x580ded` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 335 | `0x580ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 336 | `0x580ded` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x580ded` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x580ded` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x580ded` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x580ded` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x580df3` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x580df3` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x580df3` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x580df3` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x580df6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 346 | `0x580df6` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 347 | `0x580df6` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 348 | `0x580df6` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 349 | `0x580df6` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 350 | `0x580df6` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 351 | `0x580df6` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 352 | `0x580df6` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 353 | `0x580df6` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 354 | `0x580df6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 355 | `0x580df6` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 356 | `0x580df6` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 357 | `0x580df6` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 358 | `0x580df6` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 359 | `0x580df6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 360 | `0x580df6` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 361 | `0x580df6` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 362 | `0x580df6` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 363 | `0x580df6` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 364 | `0x580df6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |