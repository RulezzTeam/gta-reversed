# P-code Listing: `FUN_004ad430`

> **Function:** `FUN_004ad430` | **Entry:** `0x4ad430` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_00601d10` | `0x601d10` | — | [method.md](../FUN_00601d10_0x601d10/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |
| bool | bool | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ad434` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4ad434` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4ad438` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d8, 4), (ram, 0x8a6260, 4)` | Floating-point equality comparison |
| 3 | `0x4ad438` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4ad451` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5 | `0x4ad451` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4ad456` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4ad458` | **CBRANCH** | `` | `(ram, 0x4ad465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4ad45a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4ad45a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4ad45d` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x100000e8, 4), (const, 0x3ea8f5c3, 4)` | Floating-point multiplication |
| 11 | `0x4ad45d` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ad463` | **BRANCH** | `` | `(ram, 0x4ad471, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x4ad465` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 14 | `0x4ad465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4ad465` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4ad46b` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 17 | `0x4ad46b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4ad46b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4ad46e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4ad46e` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e4, 4)` | Floating-point multiplication |
| 21 | `0x4ad46e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ad46e` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4ad471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 24 | `0x4ad471` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4ad473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x4ad473` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ad473` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4ad473` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4ad476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4ad478` | **CBRANCH** | `` | `(ram, 0x4ad4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4ad47a` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 32 | `0x4ad47a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4ad47a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4ad47d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x4ad480` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4ad483` | **CBRANCH** | `` | `(ram, 0x4ad4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4ad485` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 38 | `0x4ad485` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4ad48a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4ad48c` | **CBRANCH** | `` | `(ram, 0x4ad4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4ad48e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x4ad492` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 43 | `0x4ad492` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x4ad49a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4ad49c` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4ad4a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4ad4a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4ad4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x4ad4a8` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4ad4ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x4ad4b1` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4ad4b9` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4ad4c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x4ad4c1` | **MULTIEQUAL** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (ram, 0x8a6260, 4), (ram, 0x8a6260, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x4ad4c3` | **CBRANCH** | `` | `(ram, 0x4ad4ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4ad4c7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 57 | `0x4ad4c7` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4ad4cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4ad4ce` | **CBRANCH** | `` | `(ram, 0x4ad4ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4ad4d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x4ad4d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4ad4d4` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4ad4d6` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 64 | `0x4ad4d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4ad4d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4ad4d9` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 67 | `0x4ad4dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4ad4df` | **CBRANCH** | `` | `(ram, 0x4ad4ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4ad4e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601d10, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 70 | `0x4ad4e3` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x4ad4eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x4ad4ed` | **CBRANCH** | `` | `(ram, 0x4ad524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4ad4ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 74 | `0x4ad4ef` | **MULTIEQUAL** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (ram, 0x8a6260, 4), (ram, 0x8a6260, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x4ad4f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4ad4f3` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4ad4f5` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 78 | `0x4ad4f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4ad4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4ad4f8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 81 | `0x4ad4fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x4ad4fe` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4ad500` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 84 | `0x4ad500` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x4ad500` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 86 | `0x4ad500` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4ad507` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4ad50b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x4ad50b` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x4ad513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x4ad515` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4ad517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4ad517` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x4ad51a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4ad51d` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4ad51f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x4ad522` | **CBRANCH** | `` | `(ram, 0x4ad541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4ad524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4ad524` | **MULTIEQUAL** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (ram, 0x8a6260, 4), (ram, 0x8a6260, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4ad524` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x4ad528` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x10000100, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 102 | `0x4ad528` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4ad536` | **CALL** | `(unique, 0x10000104, 10)` | `(ram, 0x404330, 8), (const, 0x41480000, 4), (unique, 0x10...` | Direct function call |
| 104 | `0x4ad536` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4ad536` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000104, 10)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4ad53b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 107 | `0x4ad53b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 108 | `0x4ad53b` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4ad53b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4ad53b` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4ad541` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 114 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 115 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 117 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 118 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 119 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 121 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 122 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 123 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 125 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 127 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 129 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 131 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 132 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 133 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x4ad544` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 135 | `0x4ad544` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |