# P-code Listing: `FUN_00611580`

> **Function:** `FUN_00611580` | **Entry:** `0x611580` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611580` | **CBRANCH** | `` | `(ram, 0x6115de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x611582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x611582` | **INT_AND** | `(unique, 0x10000000, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x611584` | **CBRANCH** | `` | `(ram, 0x611631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x61158a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x61158d` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 6 | `0x61158d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x61158d` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x61158d` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61158d` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x61158d` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x61158d` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61158d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x611593` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 14 | `0x611593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x611593` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6115ac` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 17 | `0x6115b3` | **INT_ADD** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x6115b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x6115b9` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 20 | `0x6115b9` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 21 | `0x6115b9` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 22 | `0x6115b9` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 23 | `0x6115b9` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6115ba` | **INT_ADD** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6115c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x6115c0` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 27 | `0x6115c0` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 28 | `0x6115c0` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 29 | `0x6115c0` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 30 | `0x6115c0` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6115c1` | **INT_ADD** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x6115c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x6115c7` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 34 | `0x6115c7` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 35 | `0x6115c7` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 36 | `0x6115c7` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 37 | `0x6115c7` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6115c8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x6115c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x6115c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 41 | `0x6115c8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x6115c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (unique, 0xa3...` | Store value to memory address |
| 43 | `0x6115c8` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6115c8` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6115c8` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6115c8` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6115c8` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6115c8` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc0ec20, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6115c8` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 50 | `0x6115c8` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6115cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x6115cf` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 53 | `0x6115cf` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 54 | `0x6115cf` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 55 | `0x6115cf` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 56 | `0x6115cf` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6115d0` | **INT_ADD** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x6115d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x6115d6` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 60 | `0x6115d6` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 61 | `0x6115d6` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 62 | `0x6115d6` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 63 | `0x6115d6` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6115d7` | **INT_ADD** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x6115dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x6115dd` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 67 | `0x6115dd` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 68 | `0x6115dd` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 69 | `0x6115dd` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 70 | `0x6115dd` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6115de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6115de` | **INT_AND** | `(unique, 0x10000008, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x6115e0` | **CBRANCH** | `` | `(ram, 0x611631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6115e2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x6115e5` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 76 | `0x6115e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 77 | `0x6115e5` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6115e5` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6115e5` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6115e5` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6115e5` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6115e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6115eb` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 84 | `0x6115eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x6115eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x611600` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 87 | `0x611607` | **INT_ADD** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 88 | `0x61160d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x61160d` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 90 | `0x61160d` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 91 | `0x61160d` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 92 | `0x61160d` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 93 | `0x61160d` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x61160e` | **INT_ADD** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 95 | `0x611614` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x611614` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 97 | `0x611614` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 98 | `0x611614` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 99 | `0x611614` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 100 | `0x611614` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x611615` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x611615` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x611615` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 104 | `0x611615` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x611615` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (unique, 0xa3...` | Store value to memory address |
| 106 | `0x611615` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x611615` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x611615` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x611615` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x611615` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x611615` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc0ec20, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x611615` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 113 | `0x611615` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x61161c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x61161c` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 116 | `0x61161c` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 117 | `0x61161c` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 118 | `0x61161c` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 119 | `0x61161c` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x61161d` | **INT_ADD** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 121 | `0x611623` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 122 | `0x611623` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 123 | `0x611623` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 124 | `0x611623` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 125 | `0x611623` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 126 | `0x611623` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x611624` | **INT_ADD** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 128 | `0x61162a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x61162a` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 130 | `0x61162a` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 131 | `0x61162a` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 132 | `0x61162a` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 133 | `0x61162a` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x61162b` | **INT_ADD** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 135 | `0x611631` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x611631` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 137 | `0x611631` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x611631` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 139 | `0x611631` | **MULTIEQUAL** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x611631` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 141 | `0x611631` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x611631` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 143 | `0x611631` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x611631` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 145 | `0x611631` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |