# P-code Listing: `FUN_0042d7e0`

> **Function:** `FUN_0042d7e0` | **Entry:** `0x42d7e0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00426970` | `0x426970` | — | [method.md](../FUN_00426970_0x426970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42d7e5` | **LOAD** | `(unique, 0x100000d3, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x42d7e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42d7e7` | **INT_NOTEQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x42d7e9` | **CBRANCH** | `` | `(ram, 0x42d940, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 4 | `0x42d7e9` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x42d7e9` | **MULTIEQUAL** | `(unique, 0x100000d1, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100000d1, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x42d800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x42d808` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x42d808` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x42d808` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100000d1, 2)` | Integer inequality comparison (!=) |
| 10 | `0x42d808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x42d80c` | **LOAD** | `(unique, 0x100000db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x42d80c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x42d80c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x42d80f` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x42d815` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 16 | `0x42d815` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x42d815` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x42d815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x42d815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x42d819` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x42d81f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x42d823` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x42d829` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x42d829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x42d829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x42d82c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x42d82e` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 28 | `0x42d82e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x42d82e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100000d1, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x42d82e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42d832` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x42d832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42d835` | **CBRANCH** | `` | `(ram, 0x42d83a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x42d837` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x42d837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x42d83a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 37 | `0x42d83a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x42d842` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x42d845` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x42d84b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x42d84d` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x42d84d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x42d850` | **CBRANCH** | `` | `(ram, 0x42d855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x42d852` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x42d852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42d855` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 47 | `0x42d855` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x42d857` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x42d860` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x42d866` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x42d868` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 52 | `0x42d86b` | **CBRANCH** | `` | `(ram, 0x42d870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x42d86d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x42d870` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x42d870` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x42d870` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x42d870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42d879` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x42d87c` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x42d882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x42d884` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 62 | `0x42d887` | **CBRANCH** | `` | `(ram, 0x42d88c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x42d889` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x42d88c` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x42d88c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x42d88c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x42d88c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x42d88f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x42d898` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x42d89e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x42d8a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 72 | `0x42d8a3` | **CBRANCH** | `` | `(ram, 0x42d8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x42d8a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 74 | `0x42d8a8` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x42d8a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x42d8a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x42d8a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42d8ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x42d8ad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 80 | `0x42d8b0` | **CBRANCH** | `` | `(ram, 0x42d8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x42d8b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 82 | `0x42d8b5` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x42d8b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x42d8b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x42d8b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x42d8b8` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x42d8b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x42d8b8` | **FLOAT_SUB** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 89 | `0x42d8b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42d8bb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000047, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 91 | `0x42d8c6` | **CBRANCH** | `` | `(ram, 0x42d8e8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x42d8c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x42d8ca` | **CBRANCH** | `` | `(ram, 0x42d8d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x42d8cc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 95 | `0x42d8cf` | **BRANCH** | `` | `(ram, 0x42d8d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x42d8d1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 97 | `0x42d8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x42d8d4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x42d8d6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 100 | `0x42d8d9` | **CBRANCH** | `` | `(ram, 0x42d8de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x42d8db` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 102 | `0x42d8de` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x42d8de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x42d8de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x42d8de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x42d8e1` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 107 | `0x42d8e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x42d8e1` | **FLOAT_SUB** | `(unique, 0x10000057, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x42d8e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x42d8e4` | **FLOAT_NEG** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 111 | `0x42d8e6` | **BRANCH** | `` | `(ram, 0x42d904, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x42d8e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x42d8ea` | **CBRANCH** | `` | `(ram, 0x42d8f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x42d8ec` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 115 | `0x42d8ef` | **BRANCH** | `` | `(ram, 0x42d8f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x42d8f1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 117 | `0x42d8f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x42d8f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x42d8f6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 120 | `0x42d8f9` | **CBRANCH** | `` | `(ram, 0x42d8fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x42d8fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 122 | `0x42d8fe` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x42d8fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x42d8fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x42d8fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x42d901` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 127 | `0x42d901` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x42d901` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 129 | `0x42d901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x42d904` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005f, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 131 | `0x42d904` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x42d90f` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x42d911` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 134 | `0x42d911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x42d911` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 136 | `0x42d911` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x42d917` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x42d919` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 139 | `0x42d919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x42d919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 141 | `0x42d919` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x42d91f` | **CBRANCH** | `` | `(ram, 0x42d935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x42d92d` | **CALL** | `` | `(ram, 0x426970, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 144 | `0x42d92d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x42d940` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100000d1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x42d941` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x42d941` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |