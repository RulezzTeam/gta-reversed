# P-code Listing: `FUN_00752110`

> **Function:** `FUN_00752110` | **Entry:** `0x752110` | **Total ops:** 113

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
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752121` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(ram, 0xc925d8, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x752121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x752121` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x752125` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x752125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x752125` | **CALLIND** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 6 | `0x752125` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x752125` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x752125` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 9 | `0x752125` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x752132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x752134` | **CBRANCH** | `` | `(ram, 0x75213a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x752136` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x752139` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x752139` | **COPY** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4)` | Direct copy/assignment of a value |
| 15 | `0x752139` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x75213e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3, 1)` | Store value to memory address |
| 17 | `0x75213e` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x75213e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x752141` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x752141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 21 | `0x752141` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x752141` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x752149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x752149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (const, 0x3f8...` | Store value to memory address |
| 25 | `0x752149` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x752149` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x752149` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x75214c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x75214c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (const, 0x3f8...` | Store value to memory address |
| 30 | `0x75214c` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x75214c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x75214c` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x75214f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x75214f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x3f8...` | Store value to memory address |
| 35 | `0x75214f` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x75214f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x75214f` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x752152` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x752152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x3f8...` | Store value to memory address |
| 40 | `0x752152` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x752152` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x752152` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x752155` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x752158` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x752158` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x752158` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x752158` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x75215b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x75215b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x75215b` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x75215b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x75215b` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x75215e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x75215e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (unique, 0x10...` | Store value to memory address |
| 55 | `0x75215e` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x75215e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x75215e` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x7521a0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x75215e` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x752165` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x752165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x752165` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x752165` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x752165` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x752168` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x752168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x752168` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x752168` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x752168` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x75216b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x75216b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x75216b` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x75216b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x75216f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000061, 4), (unique, 0x66...` | Store value to memory address |
| 74 | `0x75216f` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x75216f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x75216f` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x752171` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x752171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000065, 4), (unique, 0x66...` | Store value to memory address |
| 79 | `0x752171` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x752171` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x752171` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x752174` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x752174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x752174` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x752174` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x752174` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x752177` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x752177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006d, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x752177` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x752177` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x752177` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x752186` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(ram, 0xc97b24, 4), (const, 0xa, 4)` | Integer addition |
| 93 | `0x752186` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x752186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x75218a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x75218a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 97 | `0x75218a` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x75218a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x75218e` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 100 | `0x752190` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x752190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000075, 4), (register, 0x...` | Store value to memory address |
| 102 | `0x752190` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x752190` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x752190` | **CAST** | `(unique, 0x10000075, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x752194` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000031, 4), (register, 0...` | Direct function call |
| 106 | `0x752194` | **INDIRECT** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x752194` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x752194` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x8d62f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x75219c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x75219f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x75219f` | **COPY** | `(ram, 0xc925d8, 4)` | `(ram, 0xc925d8, 4)` | Direct copy/assignment of a value |
| 112 | `0x75219f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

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