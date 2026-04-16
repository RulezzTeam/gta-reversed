# P-code Listing: `FUN_00749c50`

> **Function:** `FUN_00749c50` | **Entry:** `0x749c50` | **Total ops:** 176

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
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749c5d` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x749c5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x749c5d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x749c66` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x749c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x749c66` | **CALLIND** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 6 | `0x749c66` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x749c66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x749c66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| 9 | `0x749c66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x749c73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x749c75` | **CBRANCH** | `` | `(ram, 0x749c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x749c78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x749c7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x749c7b` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 15 | `0x749c7b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x749c7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x749c7e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x749c7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x749c81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x749c81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x749c81` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x749c81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x749c84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x749c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x749c84` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x749c84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x749c84` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x749c87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x749c87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4), (unique, 0x10...` | Store value to memory address |
| 30 | `0x749c87` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x749c87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x749c87` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x749d20, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x749c87` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x749c8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x749c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000061, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x749c8e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x749c8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x749c8e` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x749c91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x749c91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 41 | `0x749c91` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x749c91` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x749c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x749c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x749c95` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x749c95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x749c99` | **CALL** | `` | `(ram, 0x804ef0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 48 | `0x749c99` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x749c99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x749c9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x749c9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x749ca4` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 53 | `0x749ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x749ca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000065, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x749ca6` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x749ca6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x749ca6` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x749ca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x749ca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 60 | `0x749ca9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x749ca9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x749cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x749cb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x749cb3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x749cb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x749cb3` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x749cb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x749cb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006d, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x749cb8` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x749cb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x749cb8` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x749cbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x749cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000071, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x749cbb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x749cbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x749cbb` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x749cbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x749cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000075, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x749cbe` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x749cbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x749cbe` | **CAST** | `(unique, 0x10000075, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x749cc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x749cc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000079, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x749cc1` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x749cc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x749cc1` | **CAST** | `(unique, 0x10000079, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x749cc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x749cc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007d, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x749cc4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x749cc4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x749cc4` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x749cc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x749cc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000081, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x749cc7` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x749cc7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x749cc7` | **CAST** | `(unique, 0x10000081, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x749cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x749cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000085, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x749cca` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x749cca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x749cca` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x749ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x749ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000089, 4), (unique, 0x10...` | Store value to memory address |
| 104 | `0x749ccd` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x749ccd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x749ccd` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x7491c0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x749ccd` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x749cdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x749cdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008d, 4), (const, 0x3f8...` | Store value to memory address |
| 110 | `0x749cdb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x749cdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x749cdb` | **CAST** | `(unique, 0x1000008d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x749cde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x749cde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (const, 0x3f8...` | Store value to memory address |
| 115 | `0x749cde` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x749cde` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x749cde` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x749ce1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x749ce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x749ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000095, 4), (const, 0x0, 2)` | Store value to memory address |
| 121 | `0x749ce9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x749ce9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x749ce9` | **CAST** | `(unique, 0x10000095, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x749ced` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x52, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x749ced` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000099, 4), (const, 0x0, 2)` | Store value to memory address |
| 126 | `0x749ced` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x749ced` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x749ced` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x749cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x749cf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x749cf1` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x749cf1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x749cf1` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x749cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x749cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a1, 4), (const, 0x3, 4)` | Store value to memory address |
| 136 | `0x749cf4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x749cf4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x749cf4` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x749cfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x749cfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x749cfb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x749cfb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x749cfb` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x749cfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x749cfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x749cfe` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x749cfe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x749cfe` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x749d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x749d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x749d01` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x749d01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x749d01` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x749d04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x749d04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x749d04` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x749d04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x749d04` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x749d07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4), (unique, 0x66...` | Store value to memory address |
| 160 | `0x749d07` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x749d07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x749d07` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x749d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x749d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b9, 4), (unique, 0x66...` | Store value to memory address |
| 165 | `0x749d09` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x749d09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x749d09` | **CAST** | `(unique, 0x100000b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x749d0c` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000049, 4), (register, 0...` | Direct function call |
| 169 | `0x749d0c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x749d0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x749d0c` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x749d14` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x749d18` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x749d18` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 175 | `0x749d18` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |