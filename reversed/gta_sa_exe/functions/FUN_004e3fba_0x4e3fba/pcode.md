# P-code Listing: `FUN_004e3fba`

> **Function:** `FUN_004e3fba` | **Entry:** `0x4e3fba` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00691250` | `0x691250` | — | [method.md](../FUN_00691250_0x691250/method.md) | No |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |
| `FUN_004e3350` | `0x4e3350` | — | [method.md](../FUN_004e3350_0x4e3350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3fbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e3fbe` | **CBRANCH** | `` | `(ram, 0x4e410f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e3fc4` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 3 | `0x4e3fc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x4e3fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4e3fc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4e3fca` | **CBRANCH** | `` | `(ram, 0x4e410f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e3fd0` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4e3fd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4e3fd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4e3fd3` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 11 | `0x4e3fd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4e3fd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e3fd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4e3fdb` | **CBRANCH** | `` | `(ram, 0x4e4005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e3fe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x3, 4)` | Direct function call |
| 16 | `0x4e3fe2` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4e3fe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4e3fe9` | **CBRANCH** | `` | `(ram, 0x4e4005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4e3ff9` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x3, 4)` | Direct function call |
| 20 | `0x4e3ff9` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4e4000` | **CALL** | `` | `(ram, 0x691250, 8)` | Direct function call |
| 22 | `0x4e4000` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4e4005` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 24 | `0x4e4005` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4e4005` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4e4005` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4e4005` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e400f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4e400f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 30 | `0x4e400f` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e400f` | **INT_MULT** | `(unique, 0x100000d5, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 32 | `0x4e400f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (unique, 0x100000d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4e4017` | **CBRANCH** | `` | `(ram, 0x4e402e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4e4019` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x18, 4), (const, 0xa0, 4)` | Integer addition |
| 35 | `0x4e4019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x4e4019` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4e401f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4e4021` | **CBRANCH** | `` | `(ram, 0x4e4028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4e4023` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 40 | `0x4e4023` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4e4028` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x18, 4), (const, 0xa0, 4)` | Integer addition |
| 42 | `0x4e4028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x4e4028` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e4028` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4e4028` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4e402e` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 47 | `0x4e402e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x4e402e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x4e402e` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4e402e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4e4035` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x4e4038` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4e4038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x4e4038` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x4e4042` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4e4044` | **CBRANCH** | `` | `(ram, 0x4e40b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4e4046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x4e4046` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e4046` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e4046` | **INT_MULT** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 61 | `0x4e4046` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4e404d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x4e404d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e404d` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e404d` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 66 | `0x4e404d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4e4053` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x4e4053` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e4053` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4e4053` | **INT_MULT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 71 | `0x4e4053` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4e4059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 73 | `0x4e4059` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e4059` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x4e4059` | **INT_MULT** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 76 | `0x4e4059` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4e4060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 78 | `0x4e4060` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e4060` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4e4060` | **INT_MULT** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 81 | `0x4e4060` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x4e4067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x4e4067` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e4067` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x4e4067` | **INT_MULT** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 86 | `0x4e4067` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4), (unique, 0x10000105, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x4e406d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 88 | `0x4e406d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e406d` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e406d` | **INT_MULT** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 91 | `0x4e406d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (unique, 0x1000010d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4e4074` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 93 | `0x4e4074` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e4074` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x4e4074` | **INT_MULT** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 96 | `0x4e4074` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000115, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x4e407b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4e407b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x4e407b` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e407b` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x4e4081` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4e4081` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x4e4081` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e4081` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x4e4087` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4e4087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x4e4087` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e4087` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x4e408d` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 110 | `0x4e408d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x4e408d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x4e408d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4e4094` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x4e4097` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4e4097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x4e4097` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e4097` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x4e409e` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 119 | `0x4e409e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x4e409e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x4e409e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4e40a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 123 | `0x4e40a8` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e40a8` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x4e40a8` | **INT_MULT** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 126 | `0x4e40a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4), (unique, 0x1000011d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x4e40b1` | **BRANCH** | `` | `(ram, 0x4e40f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x4e40b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4e40b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4e40b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x4e40b3` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x4e40bf` | **CBRANCH** | `` | `(ram, 0x4e40ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4e40c1` | **CALL** | `` | `(ram, 0x4e3350, 8)` | Direct function call |
| 134 | `0x4e40c1` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4e40c6` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 136 | `0x4e40c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x4e40c6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x4e40c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4e40cd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x4e40d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4e40d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 142 | `0x4e40d0` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e40d0` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x4e40d7` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 145 | `0x4e40d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x4e40d7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 147 | `0x4e40d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4e40e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 149 | `0x4e40e1` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4e40e1` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x4e40e1` | **INT_MULT** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 152 | `0x4e40e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000125, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x4e40ea` | **BRANCH** | `` | `(ram, 0x4e40f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x4e40ec` | **CALL** | `` | `(ram, 0x4e3350, 8)` | Direct function call |
| 155 | `0x4e40ec` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4e40f1` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x18, 4), (const, 0x92, 4)` | Integer addition |
| 157 | `0x4e40f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x4e40f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 159 | `0x4e40f1` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4e40f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4e40f9` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 162 | `0x4e40f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x4e40f9` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e40f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4e40ff` | **CBRANCH** | `` | `(ram, 0x4e4107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4e4101` | **COPY** | `(ram, 0xb613e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x4e4107` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 168 | `0x4e4107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 169 | `0x4e4107` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e4107` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4e4107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4e410f` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x4e4111` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 174 | `0x4e4111` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |