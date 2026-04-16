# P-code Listing: `FUN_00548320`

> **Function:** `FUN_00548320` | **Entry:** `0x548320` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00547b80` | `0x547b80` | — | [method.md](../FUN_00547b80_0x547b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548323` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1 | `0x548323` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x548323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x548326` | **FLOAT_MULT** | `(unique, 0x1000000d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x54832c` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 5 | `0x54832c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 6 | `0x54832c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x54832f` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 8 | `0x54832f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x54832f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x548332` | **FLOAT_MULT** | `(unique, 0x10000019, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x548338` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 12 | `0x548338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x548338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x54833b` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 15 | `0x54833b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x54833b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x54833e` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x548344` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 19 | `0x548344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 20 | `0x548344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x548347` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 22 | `0x548347` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x548347` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x54834a` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x548350` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 26 | `0x548350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x548350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x548353` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 29 | `0x548353` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x548353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x548356` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x54835c` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 33 | `0x54835c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x54835c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x54835f` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 36 | `0x54835f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x54835f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x548362` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x548368` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 40 | `0x548368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x548368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x54836b` | **CALL** | `` | `(ram, 0x547b80, 8)` | Direct function call |
| | | | | | |
| 43 | `0x548370` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 44 | `0x548370` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x548370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x548373` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x548379` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 48 | `0x548379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x548379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x54837c` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 51 | `0x54837c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x54837c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x54837f` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x548385` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 55 | `0x548385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x548385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x548388` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 58 | `0x548388` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x548388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x54838b` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x548391` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 62 | `0x548391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 63 | `0x548391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x548394` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 65 | `0x548394` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x548394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x548397` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x54839d` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 69 | `0x54839d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 70 | `0x54839d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5483a0` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 72 | `0x5483a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5483a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5483a3` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x5483a9` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 76 | `0x5483a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 77 | `0x5483a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5483ac` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 79 | `0x5483ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5483ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5483af` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x5483b5` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 83 | `0x5483b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x5483b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5483b8` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 86 | `0x5483b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5483b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5483bb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x5483be` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 90 | `0x5483be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 91 | `0x5483be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5483c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |