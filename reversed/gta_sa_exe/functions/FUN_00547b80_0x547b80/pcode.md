_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00547b80`

> **Function:** `FUN_00547b80` | **Entry:** `0x547b80` | **Total ops:** 959

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541f40` | `0x541f40` | — | [method.md](../FUN_00541f40_0x541f40/method.md) | No |
| `FUN_00542dd0` | `0x542dd0` | — | [method.md](../FUN_00542dd0_0x542dd0/method.md) | No |
| `FUN_00542e20` | `0x542e20` | — | [method.md](../FUN_00542e20_0x542e20/method.md) | No |
| `FUN_005454c0` | `0x5454c0` | — | [method.md](../FUN_005454c0_0x5454c0/method.md) | No |
| `FUN_00507350` | `0x507350` | — | [method.md](../FUN_00507350_0x507350/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547b80` | **COPY** | `(unique, 0x10000660, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x547b8f` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 2 | `0x547b8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x547b8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x547b92` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x547b92` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x547b94` | **CBRANCH** | `` | `(ram, 0x5480e2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x547b9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x547b9a` | **INT_AND** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x547ba2` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x547ba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x547ba2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x547ba5` | **CBRANCH** | `` | `(ram, 0x547c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x547bab` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 14 | `0x547bab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x547bab` | **FLOAT_MULT** | `(unique, 0x1000047e, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 16 | `0x547bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x547bae` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 18 | `0x547bae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x547bae` | **FLOAT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x1000047e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 20 | `0x547bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x547bb1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000482, 4), (ram, 0x8cdf08, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x547bbc` | **CBRANCH** | `` | `(ram, 0x5480ae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x547bc8` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 24 | `0x547bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8cdf08, 4)` | Store value to memory address |
| 25 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x547bc8` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x547bc8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x547bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x547bd7` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 35 | `0x547bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x547bda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x547bda` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x547bda` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x547bda` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x547bda` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x547bda` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x547bda` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x547bda` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x547bda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x547be8` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 46 | `0x547be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x547be8` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x547be8` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x547be8` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x547be8` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x547be8` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x547be8` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x547be8` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x547be8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x547be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x547bf7` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 57 | `0x547bf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x547bf7` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x547bf7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x547bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x547c06` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 68 | `0x547c06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x547c09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x547c09` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x547c09` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x547c09` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x547c09` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x547c09` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x547c09` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x547c09` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x547c09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x547c23` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 79 | `0x547c23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x547c23` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x547c23` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x547c23` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x547c23` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x547c23` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x547c23` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x547c23` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x547c23` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x547c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x547c26` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 90 | `0x547c26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x547c26` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x547c26` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x547c26` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x547c26` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x547c26` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x547c26` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x547c26` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x547c26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x547c26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x547c29` | **BRANCH** | `` | `(ram, 0x5480ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x547c2e` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 102 | `0x547c2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x547c2e` | **FLOAT_MULT** | `(unique, 0x1000047a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 104 | `0x547c2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x547c31` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x547c39` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x547c41` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x547c41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x547c41` | **FLOAT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x1000047a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 110 | `0x547c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x547c4c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cdef4, 4), (unique, 0x10000492, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x547c4f` | **CBRANCH** | `` | `(ram, 0x547c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x547c51` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 114 | `0x547c51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x547c51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x547c5c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 117 | `0x547c5f` | **CBRANCH** | `` | `(ram, 0x547c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x547c5f` | **COPY** | `(unique, 0x10000668, 4)` | `(ram, 0x8cdef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x547c6b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000492, 4), (ram, 0x8cdf00, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x547c76` | **CBRANCH** | `` | `(ram, 0x547c98, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x547c78` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 122 | `0x547c78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x547c78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x547c7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x547c86` | **CBRANCH** | `` | `(ram, 0x547c98, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x547c86` | **COPY** | `(unique, 0x1000066c, 4)` | `(ram, 0x8cdf00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x547c8e` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 128 | `0x547c8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x547c8e` | **MULTIEQUAL** | `(unique, 0x100004ab, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000668, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x547c8e` | **FLOAT_SUB** | `(unique, 0x100004af, 4)` | `(unique, 0x100004ab, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 131 | `0x547c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x547c91` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 133 | `0x547c91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x547c91` | **FLOAT_DIV** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (unique, 0xa900, 4)` | Floating-point division |
| 135 | `0x547c91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x547c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100004b3, 4), (stack, 0xffffffffffffffa8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x547c9e` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 138 | `0x547c9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x547c9e` | **FLOAT_MULT** | `(unique, 0x100004c9, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 140 | `0x547c9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x547ca1` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 142 | `0x547ca1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x547ca1` | **FLOAT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004c9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 144 | `0x547ca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x547cac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cdef8, 4), (unique, 0x100004cd, 4)` | Floating-point less-than |
| | | | | | |
| 146 | `0x547caf` | **CBRANCH** | `` | `(ram, 0x547ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x547cb1` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 148 | `0x547cb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x547cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x547cbc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x547cbf` | **CBRANCH** | `` | `(ram, 0x547ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 152 | `0x547cbf` | **COPY** | `(unique, 0x10000670, 4)` | `(ram, 0x8cdef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x547ccb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004cd, 4), (ram, 0x8cdf04, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x547cd6` | **CBRANCH** | `` | `(ram, 0x547cf8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x547cd8` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 156 | `0x547cd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x547cd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x547cdb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x547ce6` | **CBRANCH** | `` | `(ram, 0x547cf8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x547ce6` | **COPY** | `(unique, 0x10000674, 4)` | `(ram, 0x8cdf04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x547cee` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 162 | `0x547cee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x547cee` | **MULTIEQUAL** | `(unique, 0x100004e5, 4)` | `(unique, 0x10000674, 4), (unique, 0x10000670, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x547cee` | **FLOAT_SUB** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004e5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 165 | `0x547cee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x547cf1` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 167 | `0x547cf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x547cf1` | **FLOAT_DIV** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (unique, 0xa900, 4)` | Floating-point division |
| 169 | `0x547cf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x547cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100004ed, 4), (stack, 0xffffffffffffffa0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x547cff` | **FLOAT_SUB** | `(unique, 0x10000503, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdf04, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x547d0d` | **FLOAT_SUB** | `(unique, 0x10000507, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdf00, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x547d13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000507, 4), (unique, 0x10000503, 4)` | Floating-point less-than |
| | | | | | |
| 174 | `0x547d22` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x547d2a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point less-than-or-equal |
| | | | | | |
| 176 | `0x547d2e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x547d43` | **CBRANCH** | `` | `(ram, 0x547e90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x547d4d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x447a0000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 179 | `0x547d58` | **CBRANCH** | `` | `(ram, 0x547e90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x547d5e` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 181 | `0x547d5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x547d5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x547d61` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x547d69` | **FLOAT_ABS** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 185 | `0x547d6f` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 186 | `0x547d6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x547d6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x547d7a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 189 | `0x547d7d` | **CBRANCH** | `` | `(ram, 0x547d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x547d7f` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x547d87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x547d8c` | **CALL** | `` | `(ram, 0x541f40, 8), (stack, 0xffffffffffffffa8, 4)` | Direct function call |
| 193 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x547d8c` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x547d8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x547d8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x547d8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x547d8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x547d8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x547d8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x547d8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x547d96` | **CALL** | `` | `(ram, 0x542dd0, 8)` | Direct function call |
| 208 | `0x547d96` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x547d96` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x547d96` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x547d96` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x547d96` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x547d96` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x547d96` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x547d96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x547d96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x547d96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x547d96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x547d96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x547d96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x547d96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x547d9b` | **CALL** | `` | `(ram, 0x542e20, 8)` | Direct function call |
| 223 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x547d9b` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x547d9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x547d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x547d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x547d9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x547d9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x547d9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x547d9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x547da6` | **FLOAT_SUB** | `(unique, 0x1000051d, 4)` | `(ram, 0x8cdef8, 4), (const, 0x3d75c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x547dac` | **INT_ADD** | `(unique, 0x100006e8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x547dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x547dac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x547daf` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 242 | `0x547daf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x547daf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000051d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 244 | `0x547daf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x547db7` | **CBRANCH** | `` | `(ram, 0x547e0d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x547dbf` | **FLOAT_ADD** | `(unique, 0x1000052d, 4)` | `(ram, 0x8cdf04, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x547dc5` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 248 | `0x547dc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x547dc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x547dca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000052d, 4)` | Floating-point less-than |
| | | | | | |
| 251 | `0x547dcd` | **CBRANCH** | `` | `(ram, 0x547e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x547dd1` | **CBRANCH** | `` | `(ram, 0x547e48, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x547dd9` | **FLOAT_ADD** | `(unique, 0x1000053e, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdef8, 4)` | Floating-point addition |
| | | | | | |
| 254 | `0x547ddf` | **FLOAT_MULT** | `(unique, 0x10000542, 4)` | `(unique, 0x1000053e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x547deb` | **FLOAT_SUB** | `(unique, 0x10000546, 4)` | `(unique, 0x10000542, 4), (const, 0x3d75c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 256 | `0x547ded` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 257 | `0x547ded` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x547ded` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000546, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 259 | `0x547ded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x547df5` | **CBRANCH** | `` | `(ram, 0x547e46, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x547dfd` | **FLOAT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000542, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x547dff` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 263 | `0x547dff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x547dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x547e02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000054a, 4)` | Floating-point less-than |
| | | | | | |
| 266 | `0x547e0b` | **CBRANCH** | `` | `(ram, 0x547e48, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x547e11` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 268 | `0x547e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x547e11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x547e14` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 271 | `0x547e14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x547e14` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000660, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 273 | `0x547e14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x547e17` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 275 | `0x547e1a` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 276 | `0x547e1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 277 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x547e1a` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x547e1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x547e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x547e25` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e0, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 287 | `0x547e28` | **CBRANCH** | `` | `(ram, 0x547e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x547e32` | **FLOAT_DIV** | `(unique, 0x1000010c, 4)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000660, 4)` | Floating-point division |
| | | | | | |
| 289 | `0x547e36` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 290 | `0x547e36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 291 | `0x547e36` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x547e36` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x547e36` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x547e36` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x547e36` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x547e36` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x547e36` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x547e36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x547e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x547e3d` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0x10000660, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 301 | `0x547e41` | **BRANCH** | `` | `(ram, 0x547fb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x547e48` | **INT_ADD** | `(unique, 0x10000710, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 303 | `0x547e48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x547e48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x547e4b` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x547e51` | **INT_ADD** | `(unique, 0x10000714, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 307 | `0x547e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 308 | `0x547e51` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x547e51` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x547e51` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x547e51` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x547e51` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x547e51` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x547e51` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x547e51` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x547e51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x547e58` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000660, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 318 | `0x547e5c` | **BRANCH** | `` | `(ram, 0x547fb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x547e6b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e0, 4), (const, 0xbcf5c28f, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x547e72` | **CBRANCH** | `` | `(ram, 0x547e83, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x547e7a` | **FLOAT_DIV** | `(unique, 0x10000158, 4)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000660, 4)` | Floating-point division |
| | | | | | |
| 322 | `0x547e7e` | **FLOAT_NEG** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 323 | `0x547e80` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 324 | `0x547e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 325 | `0x547e80` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x547e80` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x547e80` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x547e80` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x547e80` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x547e80` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x547e80` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x547e80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x547e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x547e83` | **MULTIEQUAL** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x547e83` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x547e87` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x10000660, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x547e8b` | **BRANCH** | `` | `(ram, 0x547fb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x547e94` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x447a0000, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 345 | `0x547e9f` | **CBRANCH** | `` | `(ram, 0x5480ad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x547ea5` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 347 | `0x547ea5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x547ea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x547ea8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x547eb0` | **FLOAT_ABS** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 351 | `0x547eb6` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 352 | `0x547eb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x547eb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x547ec1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 355 | `0x547ec4` | **CBRANCH** | `` | `(ram, 0x547ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x547ec6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x547ece` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x547ed3` | **CALL** | `` | `(ram, 0x541f40, 8), (stack, 0xffffffffffffffa0, 4)` | Direct function call |
| 359 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x547ed3` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x547ed3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x547ed3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x547ed3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x547ed3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x547ed3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x547ed3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x547ed3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x547edd` | **CALL** | `` | `(ram, 0x542dd0, 8)` | Direct function call |
| 374 | `0x547edd` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x547edd` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x547edd` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x547edd` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x547edd` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x547edd` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x547edd` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x547edd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x547edd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x547edd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x547edd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x547edd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x547edd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x547edd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x547ee2` | **CALL** | `` | `(ram, 0x542e20, 8)` | Direct function call |
| 389 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x547ee2` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x547ee2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x547ee2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x547ee2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x547ee2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x547ee2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x547ee2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x547ee2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x547eed` | **FLOAT_SUB** | `(unique, 0x1000056e, 4)` | `(ram, 0x8cdef4, 4), (const, 0x3d75c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 404 | `0x547ef3` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 405 | `0x547ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x547ef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x547ef6` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 408 | `0x547ef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x547ef6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000056e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 410 | `0x547ef6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x547efe` | **CBRANCH** | `` | `(ram, 0x547f54, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x547f06` | **FLOAT_ADD** | `(unique, 0x1000057e, 4)` | `(ram, 0x8cdf00, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x547f0c` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 414 | `0x547f0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x547f0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x547f11` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000057e, 4)` | Floating-point less-than |
| | | | | | |
| 417 | `0x547f14` | **CBRANCH** | `` | `(ram, 0x547f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x547f18` | **CBRANCH** | `` | `(ram, 0x547f81, 1), (unique, 0x1000058a, 1)` | Conditional branch based on boolean condition |
| 419 | `0x547f18` | **BOOL_NEGATE** | `(unique, 0x1000058a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 420 | `0x547f20` | **FLOAT_ADD** | `(unique, 0x1000058f, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdef4, 4)` | Floating-point addition |
| | | | | | |
| 421 | `0x547f26` | **FLOAT_MULT** | `(unique, 0x10000593, 4)` | `(unique, 0x1000058f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x547f32` | **FLOAT_SUB** | `(unique, 0x10000597, 4)` | `(unique, 0x10000593, 4), (const, 0x3d75c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x547f34` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 424 | `0x547f34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x547f34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000597, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 426 | `0x547f34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x547f3c` | **CBRANCH** | `` | `(ram, 0x547f7f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x547f44` | **FLOAT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x10000593, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 429 | `0x547f46` | **INT_ADD** | `(unique, 0x100006c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 430 | `0x547f46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x547f46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x547f49` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000059b, 4)` | Floating-point less-than |
| | | | | | |
| 433 | `0x547f52` | **CBRANCH** | `` | `(ram, 0x547f81, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x547f58` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 435 | `0x547f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x547f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x547f5b` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 438 | `0x547f5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x547f5b` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000660, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 440 | `0x547f5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x547f5e` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 442 | `0x547f61` | **INT_ADD** | `(unique, 0x100006d4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 443 | `0x547f61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 444 | `0x547f61` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x547f61` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x547f61` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x547f61` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x547f61` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x547f61` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x547f61` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x547f61` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x547f61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x547f6c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000198, 4)` | Floating-point less-than |
| | | | | | |
| 454 | `0x547f6f` | **CBRANCH** | `` | `(ram, 0x547f8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x547f79` | **FLOAT_DIV** | `(unique, 0x100001c4, 4)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000660, 4)` | Floating-point division |
| | | | | | |
| 456 | `0x547f7d` | **BRANCH** | `` | `(ram, 0x547fab, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x547f81` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 458 | `0x547f81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x547f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x547f84` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x547f8a` | **BRANCH** | `` | `(ram, 0x547fab, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x547f96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000198, 4), (const, 0xbcf5c28f, 4)` | Floating-point less-than |
| | | | | | |
| 463 | `0x547f9d` | **CBRANCH** | `` | `(ram, 0x547fae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x547fa5` | **FLOAT_DIV** | `(unique, 0x100001dc, 4)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000660, 4)` | Floating-point division |
| | | | | | |
| 465 | `0x547fa9` | **FLOAT_NEG** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001dc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 466 | `0x547fab` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 467 | `0x547fab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 468 | `0x547fab` | **MULTIEQUAL** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001d8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x547fab` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x547fab` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x547fab` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x547fab` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x547fab` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x547fab` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x547fab` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x547fab` | **MULTIEQUAL** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x547fab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x547fab` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x547fab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x547fae` | **MULTIEQUAL** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x547fae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 494 | `0x547fb2` | **FLOAT_SUB** | `(unique, 0x10000120, 4)` | `(unique, 0x10000660, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 495 | `0x547fb6` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000138, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x547fb6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x547fb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x547fba` | **CALL** | `` | `(ram, 0x541f40, 8), (unique, 0x1000011c, 4)` | Direct function call |
| 514 | `0x547fba` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x547fba` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x547fba` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x547fba` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x547fba` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x547fba` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x547fba` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x547fba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x547fba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x547fba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x547fba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x547fba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x547fba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x547fba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x547fce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| | | | | | |
| 529 | `0x547fd1` | **CBRANCH** | `` | `(ram, 0x5480ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x547fd7` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 531 | `0x547fd7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x547fd7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 533 | `0x547fd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x547fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 535 | `0x547fdb` | **PTRSUB** | `(unique, 0x1000063d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x547fdb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x547fe2` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 538 | `0x547fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x547fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x547fe5` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 541 | `0x547fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x547fe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x547fe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 544 | `0x547fea` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 545 | `0x547fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x547fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x547ff1` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x547ffb` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 549 | `0x548001` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x548007` | **CBRANCH** | `` | `(ram, 0x54800e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x548009` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 552 | `0x548009` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x54800c` | **BRANCH** | `` | `(ram, 0x548011, 1)` | Unconditional jump to target address |
| | | | | | |
| 554 | `0x54800e` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 555 | `0x54800e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x548011` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 557 | `0x548011` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x548013` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000208, 4)` | Floating-point subtraction |
| | | | | | |
| 559 | `0x54801b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x54801b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x54801e` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(unique, 0xa900, 4), (unique, 0x10000214, 4)` | Floating-point subtraction |
| | | | | | |
| 562 | `0x548026` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x548026` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x548031` | **FLOAT_SUB** | `(unique, 0x10000234, 4)` | `(unique, 0xa900, 4), (unique, 0x1000021c, 4)` | Floating-point subtraction |
| | | | | | |
| 565 | `0x548045` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x548057` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x54805b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x548069` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x548072` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x548076` | **CALL** | `` | `(ram, 0x5454c0, 8), (unique, 0x10000264, 4), (unique, 0x7...` | Direct function call |
| 571 | `0x548076` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x548076` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x548076` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x548076` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x548076` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x548076` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x548076` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x548076` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x548076` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000024c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x548076` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000258, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x548076` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000234, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x548076` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x548076` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x548076` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x54807b` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 586 | `0x54807b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x54807b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x54807e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 589 | `0x548081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 590 | `0x548084` | **CBRANCH** | `` | `(ram, 0x5480ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x548091` | **CALL** | `` | `(ram, 0x507350, 8), (const, 0x3f8, 4), (register, 0x4, 4)` | Direct function call |
| 592 | `0x548091` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x548091` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x548091` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x548091` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x548091` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x548091` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x548091` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x548091` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x548091` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x548091` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x548091` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x548091` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x548091` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x548091` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x548096` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 607 | `0x548096` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 608 | `0x548096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 609 | `0x548096` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x5480a0` | **INT_MULT** | `(unique, 0x6d00, 1)` | `(register, 0x206, 1), (const, 0x4, 1)` | Integer multiplication |
| 611 | `0x5480a0` | **INT_ADD** | `(unique, 0x6f00, 1)` | `(unique, 0x6d00, 1), (const, 0x32, 1)` | Integer addition |
| | | | | | |
| 612 | `0x5480a7` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 613 | `0x5480a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6f00, 1)` | Store value to memory address |
| 614 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5480a7` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5480a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5480a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5480ae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5480ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5480ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5480ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5480ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5480ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5480ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x5480b0` | **CALL** | `` | `(ram, 0x542dd0, 8)` | Direct function call |
| 638 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5480b0` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5480b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5480b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5480b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5480b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5480b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5480b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5480b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x5480b5` | **CALL** | `` | `(ram, 0x542e20, 8)` | Direct function call |
| 653 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5480b5` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5480b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5480b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5480b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5480b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5480b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5480b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5480b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x5480c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000660, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 668 | `0x5480c2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000660, 4), (const, 0x3727c5ac, 4)` | Floating-point equality comparison |
| | | | | | |
| 669 | `0x5480ca` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 670 | `0x5480cd` | **CBRANCH** | `` | `(ram, 0x5480d7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 671 | `0x5480cd` | **COPY** | `(unique, 0x10000664, 4)` | `(unique, 0x10000660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x5480d1` | **COPY** | `(unique, 0x1000029e, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x5480dd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x10000664, 4), (unique, 0x1000029e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x5480e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 675 | `0x5480e1` | **COPY** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4)` | Direct copy/assignment of a value |
| 676 | `0x5480e1` | **COPY** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4)` | Direct copy/assignment of a value |
| 677 | `0x5480e1` | **COPY** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4)` | Direct copy/assignment of a value |
| 678 | `0x5480e1` | **COPY** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4)` | Direct copy/assignment of a value |
| 679 | `0x5480e1` | **COPY** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4)` | Direct copy/assignment of a value |
| 680 | `0x5480e1` | **COPY** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4)` | Direct copy/assignment of a value |
| 681 | `0x5480e1` | **COPY** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4)` | Direct copy/assignment of a value |
| 682 | `0x5480e1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 683 | `0x5480e1` | **COPY** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4)` | Direct copy/assignment of a value |
| 684 | `0x5480e1` | **COPY** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4)` | Direct copy/assignment of a value |
| 685 | `0x5480e1` | **COPY** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4)` | Direct copy/assignment of a value |
| 686 | `0x5480e1` | **COPY** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4)` | Direct copy/assignment of a value |
| 687 | `0x5480e1` | **COPY** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4)` | Direct copy/assignment of a value |
| 688 | `0x5480e1` | **COPY** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4)` | Direct copy/assignment of a value |
| 689 | `0x5480e1` | **COPY** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4)` | Direct copy/assignment of a value |
| 690 | `0x5480e1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 691 | `0x5480e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 692 | `0x5480e1` | **COPY** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4)` | Direct copy/assignment of a value |
| 693 | `0x5480e1` | **COPY** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4)` | Direct copy/assignment of a value |
| 694 | `0x5480e1` | **COPY** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4)` | Direct copy/assignment of a value |
| 695 | `0x5480e1` | **COPY** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4)` | Direct copy/assignment of a value |
| 696 | `0x5480e1` | **COPY** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4)` | Direct copy/assignment of a value |
| 697 | `0x5480e1` | **COPY** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4)` | Direct copy/assignment of a value |
| 698 | `0x5480e1` | **COPY** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4)` | Direct copy/assignment of a value |
| 699 | `0x5480e1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 700 | `0x5480e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 701 | `0x5480e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 702 | `0x5480e2` | **INT_AND** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 703 | `0x5480e4` | **CBRANCH** | `` | `(ram, 0x5480ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x5480e6` | **INT_ADD** | `(unique, 0x10000760, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 705 | `0x5480e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x5480e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x5480e9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 708 | `0x5480eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 709 | `0x5480ed` | **CBRANCH** | `` | `(ram, 0x5480ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x5480ef` | **INT_ADD** | `(unique, 0x10000764, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 711 | `0x5480ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 712 | `0x5480ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000764, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x5480fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc47a0000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 714 | `0x548100` | **CBRANCH** | `` | `(ram, 0x5480ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x548102` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 716 | `0x548102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x548102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x548105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 719 | `0x548107` | **INT_ADD** | `(unique, 0x1000076c, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 720 | `0x548107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 721 | `0x548107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x548111` | **CBRANCH** | `` | `(ram, 0x548123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x548113` | **INT_ADD** | `(unique, 0x10000774, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 724 | `0x548113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x548113` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 726 | `0x548113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x548116` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 728 | `0x548118` | **INT_ADD** | `(unique, 0x10000778, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 729 | `0x548118` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x548118` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 731 | `0x548118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x54811b` | **CALLOTHER** | `(unique, 0x1000077c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 733 | `0x54811b` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000077c, 10)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)