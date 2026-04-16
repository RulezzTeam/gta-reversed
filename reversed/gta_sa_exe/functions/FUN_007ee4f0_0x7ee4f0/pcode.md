# P-code Listing: `FUN_007ee4f0`

> **Function:** `FUN_007ee4f0` | **Entry:** `0x7ee4f0` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ee200` | `0x7ee200` | — | [method.md](../FUN_007ee200_0x7ee200/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee501` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(ram, 0xc97960, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x7ee501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x7ee501` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ee505` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x7ee505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7ee505` | **CALLIND** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 6 | `0x7ee505` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7ee505` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7ee505` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| 9 | `0x7ee505` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ee512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7ee514` | **CBRANCH** | `` | `(ram, 0x7ee51a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ee516` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7ee519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x7ee519` | **COPY** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4)` | Direct copy/assignment of a value |
| 15 | `0x7ee519` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7ee520` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x4, 1)` | Store value to memory address |
| 17 | `0x7ee520` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7ee520` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7ee523` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7ee523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x7ee523` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7ee523` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x7ee526` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7ee526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x7ee526` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7ee526` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7ee529` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7ee529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x7ee529` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7ee529` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7ee52c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7ee52c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7ee52c` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7ee52c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7ee52c` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7ee52f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7ee52f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (unique, 0x10...` | Store value to memory address |
| 38 | `0x7ee52f` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7ee52f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ee52f` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x7ee5a0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ee52f` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7ee536` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7ee536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (unique, 0x10...` | Store value to memory address |
| 44 | `0x7ee536` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7ee536` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7ee536` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x7ef370, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ee536` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7ee53d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7ee53d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (unique, 0x10...` | Store value to memory address |
| 50 | `0x7ee53d` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7ee53d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7ee53d` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x7ef340, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ee53d` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7ee544` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7ee544` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000064, 4), (const, 0x3f8...` | Store value to memory address |
| 56 | `0x7ee544` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7ee544` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7ee544` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7ee547` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7ee547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000068, 4), (const, 0x3f8...` | Store value to memory address |
| 61 | `0x7ee547` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7ee547` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7ee547` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7ee54a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x74, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7ee54a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (const, 0x3f8...` | Store value to memory address |
| 66 | `0x7ee54a` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7ee54a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7ee54a` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7ee54d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7ee54d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (const, 0x3f8...` | Store value to memory address |
| 71 | `0x7ee54d` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7ee54d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7ee54d` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7ee550` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ee550` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x7ee550` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7ee550` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7ee550` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7ee553` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7ee553` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x7ee553` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7ee553` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7ee553` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7ee556` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7ee556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (const, 0x3d4...` | Store value to memory address |
| 86 | `0x7ee556` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7ee556` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7ee556` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7ee560` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7ee560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (const, 0x412...` | Store value to memory address |
| 91 | `0x7ee560` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7ee560` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7ee560` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7ee56a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7ee56a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (const, 0x40a...` | Store value to memory address |
| 96 | `0x7ee56a` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7ee56a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7ee56a` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7ee574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7ee574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x7ee574` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7ee574` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7ee574` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7ee577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7ee577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x7ee577` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7ee577` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7ee577` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7ee57a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7ee57a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x7ee57a` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7ee57a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7ee57a` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7ee581` | **CALL** | `` | `(ram, 0x7ee200, 8), (register, 0x0, 4)` | Direct function call |
| 115 | `0x7ee581` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7ee581` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7ee581` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x7ee58c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7ee58c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (register, 0x...` | Store value to memory address |
| 120 | `0x7ee58c` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7ee58c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7ee58c` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7ee58f` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000044, 4), (register, 0...` | Direct function call |
| 124 | `0x7ee58f` | **INDIRECT** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7ee58f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7ee58f` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x8e222c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x7ee597` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7ee59a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x7ee59a` | **COPY** | `(ram, 0xc97960, 4)` | `(ram, 0xc97960, 4)` | Direct copy/assignment of a value |
| 130 | `0x7ee59a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |