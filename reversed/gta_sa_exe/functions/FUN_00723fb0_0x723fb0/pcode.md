# P-code Listing: `FUN_00723fb0`

> **Function:** `FUN_00723fb0` | **Entry:** `0x723fb0` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723fb0` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x723fb8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7c768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x723fc0` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x723fc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x723fc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x723fc0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x723fc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x723fc0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x723fc3` | **CBRANCH** | `` | `(ram, 0x723fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x723fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x723fc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x723fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x723fcc` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x723fce` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 14 | `0x723fd0` | **CBRANCH** | `` | `(ram, 0x723fd5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x723fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x723fd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x723fd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x723fd2` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x723fd5` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x723fd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x723fd5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x723fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x723fd5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x723fd8` | **CBRANCH** | `` | `(ram, 0x723feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x723fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x723fda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x723fdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x723fdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x723fe2` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x723fe4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 31 | `0x723fe6` | **CBRANCH** | `` | `(ram, 0x723feb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x723fe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x723fe8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x723fe8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x723fe8` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x723feb` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x723feb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x723feb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x723feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x723feb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x723fee` | **CBRANCH** | `` | `(ram, 0x724001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x723ff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x723ff0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x723ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x723ff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x723ff8` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x723ffa` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 48 | `0x723ffc` | **CBRANCH** | `` | `(ram, 0x724001, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x723ffe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x723ffe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x723ffe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x723ffe` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x724001` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x724001` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x724001` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x724001` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x724001` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x724004` | **CBRANCH** | `` | `(ram, 0x72401d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x724006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x724006` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x72400c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x72400c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x724014` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 64 | `0x724016` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 65 | `0x724018` | **CBRANCH** | `` | `(ram, 0x72401d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x72401a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x72401a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x72401a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x72401a` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x72401d` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x72401d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x72401d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x72401d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x72401d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x724023` | **CBRANCH** | `` | `(ram, 0x72403f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x724025` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x724025` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x72402b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x72402b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x724033` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 81 | `0x724035` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 82 | `0x724037` | **CBRANCH** | `` | `(ram, 0x72403f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x724039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fc, 4), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x724039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x724039` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x724039` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x72403f` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x72403f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x72403f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x72403f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x72403f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 92 | `0x724045` | **CBRANCH** | `` | `(ram, 0x724061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x724047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x724047` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x72404d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x72404d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x724055` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 98 | `0x724057` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 99 | `0x724059` | **CBRANCH** | `` | `(ram, 0x724061, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x72405b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x72405b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x72405b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x72405b` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x724061` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x724061` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x724061` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x724061` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x724061` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 109 | `0x724067` | **CBRANCH** | `` | `(ram, 0x724083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x724069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x724069` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x72406f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x72406f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x724077` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 115 | `0x724079` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 116 | `0x72407b` | **CBRANCH** | `` | `(ram, 0x724083, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x72407d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000104, 4), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x72407d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x72407d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x72407d` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x724083` | **LOAD** | `(unique, 0x100000e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x724083` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x724083` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x724083` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x724083` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 126 | `0x724089` | **CBRANCH** | `` | `(ram, 0x7240a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x72408b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x72408b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x724091` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x724091` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x724099` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x72409b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 133 | `0x72409d` | **CBRANCH** | `` | `(ram, 0x7240a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x72409f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x72409f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x72409f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x72409f` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7240a5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7240a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7240af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000010c, 4), (const, 0xc7ca28, 4)` | Signed integer less-than (<) |
| 141 | `0x7240af` | **CBRANCH** | `` | `(ram, 0x723fc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7240af` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7240b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x7240b8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |