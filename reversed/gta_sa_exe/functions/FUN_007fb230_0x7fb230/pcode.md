# P-code Listing: `FUN_007fb230`

> **Function:** `FUN_007fb230` | **Entry:** `0x7fb230` | **Total ops:** 93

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
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb241` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x7fb241` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7fb241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7fb241` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7fb246` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 5 | `0x7fb246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7fb246` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x304...` | Indirect (virtual/computed) function call |
| 7 | `0x7fb246` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fb246` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fb246` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7fb253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7fb255` | **CBRANCH** | `` | `(ram, 0x7fb2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7fb261` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Integer addition |
| 13 | `0x7fb261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7fb261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7fb264` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x7fb264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x7fb264` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fb264` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fb264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7fb26b` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 21 | `0x7fb26b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x7fb26b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fb26b` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fb26b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7fb26e` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x7fb26e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 27 | `0x7fb26e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7fb26e` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7fb26e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7fb275` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x7fb275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 32 | `0x7fb275` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7fb275` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7fb275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7fb27f` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer addition |
| 36 | `0x7fb27f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x7fb27f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fb27f` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fb27f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7fb282` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 41 | `0x7fb282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x7fb282` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fb282` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fb282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7fb286` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 46 | `0x7fb286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x7fb286` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7fb286` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fb286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7fb28a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000079, 4), (register, 0x...` | Store value to memory address |
| 51 | `0x7fb28a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7fb28a` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7fb28a` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7fb28c` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x7fb28c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x7fb28c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7fb28c` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7fb28c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7fb28f` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x7fb28f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7fb28f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7fb28f` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7fb28f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7fb292` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4), (register, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 65 | `0x7fb292` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7fb292` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7fb297` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7fb29a` | **CBRANCH** | `` | `(ram, 0x7fb2b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7fb2a7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x60, 4)` | Integer addition |
| 70 | `0x7fb2a7` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 71 | `0x7fb2a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 72 | `0x7fb2a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7fb2ac` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 74 | `0x7fb2ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x7fb2ac` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 76 | `0x7fb2ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7fb2ac` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7fb2ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7fb2b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7fb2b5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7fb2b5` | **MULTIEQUAL** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (ram, 0xc980d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7fb2b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x7fb2b8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 84 | `0x7fb2b8` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7fb2be` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x1000004d, 4), (register, 0...` | Direct function call |
| 86 | `0x7fb2be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7fb2be` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7fb2be` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x8e2518, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x7fb2c6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7fb2c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x7fb2c9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 92 | `0x7fb2c9` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |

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
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |