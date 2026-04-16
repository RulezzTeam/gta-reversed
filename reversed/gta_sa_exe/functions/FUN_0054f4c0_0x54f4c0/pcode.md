# P-code Listing: `FUN_0054f4c0`

> **Function:** `FUN_0054f4c0` | **Entry:** `0x54f4c0` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `0x54f3b0` | — | [method.md](../FUN_0054f3b0_0x54f3b0/method.md) | No |
| `FUN_0054ea10` | `0x54ea10` | — | [method.md](../FUN_0054ea10_0x54ea10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54f4c0` | **COPY** | `(unique, 0x10000028, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x54f4c3` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x54f4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x54f4c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x54f4c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x54f4c8` | **CBRANCH** | `` | `(ram, 0x54f4fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x54f4ca` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 7 | `0x54f4ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x54f4ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x54f4cd` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 10 | `0x54f4cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x54f4cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54f4d0` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 13 | `0x54f4d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x54f4d0` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x54f4d0` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x54f4d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x54f4d3` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 18 | `0x54f4d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x54f4d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x54f4d6` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 21 | `0x54f4d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x54f4d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x54f4d9` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 24 | `0x54f4d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x54f4d9` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x54f4d9` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x54f4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x54f4e2` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 29 | `0x54f4e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb74380, 4)` | Store value to memory address |
| 30 | `0x54f4e2` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x54f4e2` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x54f4e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x54f4eb` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x4c, 4)` | Integer addition |
| 34 | `0x54f4eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x54f4eb` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x54f4eb` | **CAST** | `(unique, 0x10000084, 4)` | `(ram, 0xb74380, 4)` | Type cast without changing bit representation |
| 37 | `0x54f4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x54f4ee` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 39 | `0x54f4ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 40 | `0x54f4ee` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x54f4ee` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xb74330, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x54f4ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x54f4f5` | **COPY** | `(ram, 0xb74380, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| 44 | `0x54f4f5` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x54f4fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x54f4fb` | **COPY** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4)` | Direct copy/assignment of a value |
| 47 | `0x54f4fb` | **COPY** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x54f501` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb74428, 4), (unique, 0x10000024, 4)` | Integer inequality comparison (!=) |
| 49 | `0x54f501` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xb7442c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x54f506` | **CBRANCH** | `` | `(ram, 0x54f540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x54f508` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74428, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x54f508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 53 | `0x54f508` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x54f50b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74428, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x54f50b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 56 | `0x54f50b` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x54f50e` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 58 | `0x54f50e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x54f50e` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x54f50e` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x54f50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x54f511` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x54f511` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 64 | `0x54f511` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x54f514` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x54f514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 67 | `0x54f514` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x54f517` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 69 | `0x54f517` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x54f517` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x54f517` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x54f517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x54f520` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x54f520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (ram, 0xb7438...` | Store value to memory address |
| 75 | `0x54f520` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x54f520` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x54f520` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x54f529` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x4c, 4)` | Integer addition |
| 79 | `0x54f529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x54f529` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x54f529` | **CAST** | `(unique, 0x10000054, 4)` | `(ram, 0xb74380, 4)` | Type cast without changing bit representation |
| 82 | `0x54f529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x54f52c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x54f52c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (unique, 0x10...` | Store value to memory address |
| 85 | `0x54f52c` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x54f52c` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xb74330, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x54f52c` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x54f533` | **COPY** | `(ram, 0xb74380, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x54f538` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54f538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (register, 0x...` | Store value to memory address |
| 91 | `0x54f538` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x54f538` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x54f538` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x54f53b` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x54f53b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 96 | `0x54f53b` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x54f53b` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x54f53b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x54f53f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x54f53f` | **COPY** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4)` | Direct copy/assignment of a value |
| 101 | `0x54f53f` | **COPY** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x54f548` | **CALL** | `` | `(ram, 0x54f3b0, 8)` | Direct function call |
| 103 | `0x54f548` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x54f548` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x54f552` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x54ea10, 8)` | Direct function call |
| 106 | `0x54f552` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x54f552` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x54f557` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 109 | `0x54f557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 110 | `0x54f557` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x54f557` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x54f557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x54f55a` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x54f55a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 115 | `0x54f55a` | **INDIRECT** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x54f55a` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x54f55a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x54f55e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x54f55e` | **COPY** | `(ram, 0xb74380, 4)` | `(ram, 0xb74380, 4)` | Direct copy/assignment of a value |
| 120 | `0x54f55e` | **COPY** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |