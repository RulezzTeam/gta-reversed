# P-code Listing: `FUN_005c0500`

> **Function:** `FUN_005c0500` | **Entry:** `0x5c0500` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005984b0` | `0x5984b0` | — | [method.md](../FUN_005984b0_0x5984b0/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_005910a0` | `0x5910a0` | — | [method.md](../FUN_005910a0_0x5910a0/method.md) | No |
| `FUN_005c0280` | `0x5c0280` | — | [method.md](../FUN_005c0280_0x5c0280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0506` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x4750, 4)` | Integer addition |
| 1 | `0x5c0506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x5c0506` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5c0506` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5c0506` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5c050d` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x4751, 4)` | Integer addition |
| 6 | `0x5c050d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x5c050d` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5c050d` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5c050d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c0514` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x4752, 4)` | Integer addition |
| 11 | `0x5c0514` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x5c0514` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5c0514` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5c0514` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5c051d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 16 | `0x5c051d` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5c0522` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5c0522` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000069, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5c0522` | **MULTIEQUAL** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (ram, 0xbab378, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5c0522` | **MULTIEQUAL** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (ram, 0xbab37c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5c0528` | **CALL** | `` | `(ram, 0x5984b0, 8), (register, 0x1c, 4)` | Direct function call |
| 22 | `0x5c0528` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5c0528` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5c052d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x794, 4)` | Integer addition |
| | | | | | |
| 25 | `0x5c0533` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x5c0533` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5c0534` | **CBRANCH** | `` | `(ram, 0x5c0522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5c0536` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5c053e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3cac, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5c0544` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5c0544` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5c0544` | **MULTIEQUAL** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (ram, 0xbab378, 2)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5c0544` | **MULTIEQUAL** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (ram, 0xbab37c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5c0547` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x5c0547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 36 | `0x5c0547` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x5c0547` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5c0547` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5c0547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5c054a` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x1c, 4)` | Direct function call |
| 41 | `0x5c054a` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5c054a` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5c054f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5c0550` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5c0559` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 46 | `0x5c0559` | **CBRANCH** | `` | `(ram, 0x5c0544, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5c055d` | **COPY** | `(ram, 0xbab37c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5c0564` | **COPY** | `(ram, 0xbab378, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5c056b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbab3ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5c0570` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5c0570` | **MULTIEQUAL** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (ram, 0xbab378, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5c0570` | **MULTIEQUAL** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (ram, 0xbab37c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x5c0576` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x1c, 4)` | Direct function call |
| 54 | `0x5c0576` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5c0576` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5c057b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5c0584` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000007d, 4), (const, 0xbad3ec, 4)` | Signed integer less-than (<) |
| 58 | `0x5c0584` | **CBRANCH** | `` | `(ram, 0x5c0570, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5c0584` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5c058b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5c0590` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5c0590` | **MULTIEQUAL** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (ram, 0xbab378, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5c0590` | **MULTIEQUAL** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (ram, 0xbab37c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5c0592` | **CALL** | `` | `(ram, 0x5910a0, 8)` | Direct function call |
| 65 | `0x5c0592` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5c0592` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x5c059a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x5c059a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x5c059b` | **CBRANCH** | `` | `(ram, 0x5c0590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5c05a2` | **CALL** | `` | `(ram, 0x5c0280, 8)` | Direct function call |
| 71 | `0x5c05a2` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5c05a2` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5c05a7` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x473c, 4)` | Integer addition |
| 74 | `0x5c05a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x5c05a7` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5c05a7` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5c05a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5c05ad` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x42a4, 4)` | Integer addition |
| 79 | `0x5c05ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x5c05ad` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5c05ad` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5c05ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5c05b3` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0x43a8, 4)` | Integer addition |
| 84 | `0x5c05b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5c05b3` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5c05b3` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5c05b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5c05be` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x472c, 4)` | Integer addition |
| 89 | `0x5c05be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 90 | `0x5c05be` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5c05be` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5c05be` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x5c05be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5c05c4` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x4730, 4)` | Integer addition |
| 95 | `0x5c05c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 96 | `0x5c05c4` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5c05c4` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5c05c4` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c05c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5c05ca` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x4734, 4)` | Integer addition |
| 101 | `0x5c05ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 102 | `0x5c05ca` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5c05ca` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5c05ca` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c05ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5c05d0` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x4738, 4)` | Integer addition |
| 107 | `0x5c05d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 108 | `0x5c05d0` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5c05d0` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5c05d0` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x5c05d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5c05d7` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4), (const, 0x4754, 4)` | Integer addition |
| 113 | `0x5c05d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffd40e...` | Store value to memory address |
| 114 | `0x5c05d7` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5c05d7` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5c05d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5c05e3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5c05e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x5c05e6` | **COPY** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2)` | Direct copy/assignment of a value |
| 120 | `0x5c05e6` | **COPY** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |