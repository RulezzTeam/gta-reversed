# P-code Listing: `FUN_00514d60`

> **Function:** `FUN_00514d60` | **Entry:** `0x514d60` | **Total ops:** 398

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `thunk_FUN_00408375` | `0x54eea0` | — | [method.md](../thunk_FUN_00408375_0x54eea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x514d63` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d5038, 4)` | P-code operation |
| | | | | | |
| 1 | `0x514d6a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0ef921, 4)` | P-code operation |
| 2 | `0x514d6a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x514d7d` | **CALLOTHER** | `(unique, 0x100002a3, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 4 | `0x514d7d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x514d7f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 6 | `0x514d87` | **CALLOTHER** | `(unique, 0x100002ad, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 7 | `0x514d87` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x514d91` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0xb24, 4)` | Integer addition |
| 9 | `0x514d91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x514d99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11 | `0x514d99` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x514d99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x514d99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x514d9c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 15 | `0x514da4` | **FLOAT_NEG** | `(unique, 0x1000001e, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 16 | `0x514db2` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0xb28, 4)` | Integer addition |
| 17 | `0x514db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x514db2` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x514db2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x514db2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x514db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x514db9` | **FLOAT_NEG** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 23 | `0x514dbb` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0xb2c, 4)` | Integer addition |
| 24 | `0x514dbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x514dbb` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x514dbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x514dbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x514dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x514dca` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0xb30, 4)` | Integer addition |
| 30 | `0x514dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x514dd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x514dd0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x514dd0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x514dd0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x514dd6` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0xb34, 4)` | Integer addition |
| 36 | `0x514dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x514dd6` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x514dd6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x514dd6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x514dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x514de5` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0xb38, 4)` | Integer addition |
| 42 | `0x514de5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x514de5` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x514de5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x514de5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x514de5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x514de8` | **INT2FLOAT** | `(unique, 0x1000025e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 48 | `0x514dfa` | **FLOAT_DIV** | `(unique, 0x1000024a, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000025a, 4)` | Floating-point division |
| 49 | `0x514dfa` | **INT2FLOAT** | `(unique, 0x1000025a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 50 | `0x514e00` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0xb3c, 4)` | Integer addition |
| 51 | `0x514e00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x514e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x514e06` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x514e06` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x514e06` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x514e14` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x514e1c` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000024a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x514e20` | **FLOAT_NEG** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x514e2a` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0xb40, 4)` | Integer addition |
| 60 | `0x514e2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x514e2a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x514e2a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x514e2a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x514e2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x514e2f` | **FLOAT_NEG** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 66 | `0x514e39` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0xb44, 4)` | Integer addition |
| 67 | `0x514e39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 68 | `0x514e39` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x514e39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x514e39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x514e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x514e44` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0xb48, 4)` | Integer addition |
| 73 | `0x514e44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x514e4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x514e4a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x514e4a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x514e4a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x514e54` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x4, 4), (const, 0xb4c, 4)` | Integer addition |
| 79 | `0x514e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x514e54` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x514e54` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x514e54` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x514e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x514e5b` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0xb50, 4)` | Integer addition |
| 85 | `0x514e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 86 | `0x514e5b` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x514e5b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x514e5b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x514e5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x514e62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x514e64` | **CBRANCH** | `` | `(ram, 0x514fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x514e6a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x974, 4)` | Integer addition |
| | | | | | |
| 93 | `0x514e71` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4), (const, 0xb54, 4)` | Integer addition |
| 94 | `0x514e71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x514e7a` | **CALL** | `` | `(ram, 0x54eea0, 8), (unique, 0x6800, 4), (const, 0x4, 4),...` | Direct function call |
| 96 | `0x514e7a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x514e7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x514e7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x514e7f` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x4, 4), (const, 0xb5c, 4)` | Integer addition |
| 100 | `0x514e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x514e7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x514e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x514e84` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x4, 4), (const, 0xb58, 4)` | Integer addition |
| 104 | `0x514e84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x514e84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x514e8b` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x514e8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x514e8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x514e91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x514e9b` | **CBRANCH** | `` | `(ram, 0x514ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x514e9d` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 112 | `0x514e9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x514ea0` | **BRANCH** | `` | `(ram, 0x514ea5, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x514ea2` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x514ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x514ea5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x514ea9` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0xb60, 4)` | Integer addition |
| 118 | `0x514ea9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x514eaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x514eaf` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 121 | `0x514eaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x514eb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x514eb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x514eb8` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 125 | `0x514eb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x514ebb` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000005e, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x514ec5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 128 | `0x514ec5` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x514ec7` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 130 | `0x514ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x514ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x514eca` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0xb68, 4)` | Integer addition |
| 133 | `0x514eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x514eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x514ed1` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000007a, 4), (unique, 0x10000066, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x514ed7` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x4, 4), (const, 0xbb4, 4)` | Integer addition |
| 137 | `0x514ed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 138 | `0x514ed7` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x514ed7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x514ed7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x514ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x514edd` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x514edd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x514edd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x514ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x514ee2` | **CBRANCH** | `` | `(ram, 0x514ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x514ee4` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 148 | `0x514ee4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x514ee7` | **BRANCH** | `` | `(ram, 0x514eec, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x514ee9` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x514ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x514eec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x514ef0` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0xb6c, 4)` | Integer addition |
| 154 | `0x514ef0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x514ef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x514ef6` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 157 | `0x514ef6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x514efd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x514efd` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 160 | `0x514efd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x514f00` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000c2, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x514f06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 163 | `0x514f06` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x514f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x514f0a` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x4, 4), (const, 0xb70, 4)` | Integer addition |
| 166 | `0x514f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x514f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x514f0d` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 169 | `0x514f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x514f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x514f10` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000a2, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x514f1e` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0xbb8, 4)` | Integer addition |
| 173 | `0x514f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 174 | `0x514f1e` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x514f1e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x514f1e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x514f1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x514f24` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x514f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x514f24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x514f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x514f29` | **CBRANCH** | `` | `(ram, 0x514f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x514f2b` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 184 | `0x514f2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x514f2e` | **BRANCH** | `` | `(ram, 0x514f33, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x514f30` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x514f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x514f33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x514f37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x514f37` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 191 | `0x514f37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x514f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x514f3e` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 194 | `0x514f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x514f41` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000d6, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x514f47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 197 | `0x514f47` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x514f49` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0xb78, 4)` | Integer addition |
| 199 | `0x514f49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x514f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x514f51` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0xb7c, 4)` | Integer addition |
| 202 | `0x514f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x514f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x514f54` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0xb80, 4)` | Integer addition |
| 205 | `0x514f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x514f54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x514f57` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000de, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x514f61` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(register, 0x4, 4), (const, 0xbbc, 4)` | Integer addition |
| 209 | `0x514f61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 210 | `0x514f61` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x514f61` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x514f61` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x514f61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x514f67` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 215 | `0x514f67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x514f67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x514f6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x514f70` | **CBRANCH** | `` | `(ram, 0x514f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x514f72` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 220 | `0x514f72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x514f75` | **BRANCH** | `` | `(ram, 0x514f7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x514f77` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x514f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x514f7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x514f7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x514f7f` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 227 | `0x514f7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x514f86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x514f86` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 230 | `0x514f86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x514f89` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000013a, 4), (unique, 0x10000112, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x514f8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 233 | `0x514f8f` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x514f91` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x1000012e, 4), (unique, 0x1000011a, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x514f93` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x4, 4), (const, 0xbc0, 4)` | Integer addition |
| 236 | `0x514f93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 237 | `0x514f93` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x514f93` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x514f93` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x514f93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x514f9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x514f9d` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 243 | `0x514f9d` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 244 | `0x514f9d` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x514fa0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x974, 4)` | Integer addition |
| | | | | | |
| 246 | `0x514fa7` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0xb84, 4)` | Integer addition |
| 247 | `0x514fa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x514fb0` | **CALL** | `` | `(ram, 0x54eea0, 8), (unique, 0x6800, 4), (const, 0x4, 4),...` | Direct function call |
| 249 | `0x514fb0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x514fb0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x514fb0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x514fb5` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0xb88, 4)` | Integer addition |
| 253 | `0x514fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x514fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x514fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x514fba` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (const, 0xb8c, 4)` | Integer addition |
| 257 | `0x514fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x514fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x514fc1` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x514fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x514fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x514fc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x514fd1` | **CBRANCH** | `` | `(ram, 0x514fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x514fd3` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 265 | `0x514fd3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x514fd6` | **BRANCH** | `` | `(ram, 0x514fdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x514fd8` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x514fd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x514fdb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x514fdf` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0xb90, 4)` | Integer addition |
| 271 | `0x514fdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x514fe5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x514fe5` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 274 | `0x514fe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x514fec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x514fec` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 277 | `0x514fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x514fef` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000015e, 4)` | Floating-point addition |
| | | | | | |
| 279 | `0x514ff5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 280 | `0x514ff5` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x514ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x514ff9` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0xb94, 4)` | Integer addition |
| 283 | `0x514ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x514ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x514ffc` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0xb98, 4)` | Integer addition |
| 286 | `0x514ffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x514ffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x514fff` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000017a, 4), (unique, 0x10000166, 4)` | Floating-point addition |
| | | | | | |
| 289 | `0x51500d` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0xbc4, 4)` | Integer addition |
| 290 | `0x51500d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 291 | `0x51500d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51500d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x51500d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51500d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x515013` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x515013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x515013` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x515016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x515018` | **CBRANCH** | `` | `(ram, 0x51501f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x51501a` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 301 | `0x51501a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x51501d` | **BRANCH** | `` | `(ram, 0x515022, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x51501f` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 304 | `0x51501f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x515022` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x515026` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x515026` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 308 | `0x515026` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x51502d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x51502d` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 311 | `0x51502d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x515030` | **FLOAT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x100001c2, 4), (unique, 0x1000019a, 4)` | Floating-point addition |
| | | | | | |
| 313 | `0x515036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 314 | `0x515036` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x515038` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0xb9c, 4)` | Integer addition |
| 316 | `0x515038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x51503e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x515040` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0x4, 4), (const, 0xba0, 4)` | Integer addition |
| 319 | `0x515040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x515040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x515043` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (const, 0xba4, 4)` | Integer addition |
| 322 | `0x515043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x515043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x515046` | **FLOAT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001b6, 4), (unique, 0x100001a2, 4)` | Floating-point addition |
| | | | | | |
| 325 | `0x515050` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (const, 0xbc8, 4)` | Integer addition |
| 326 | `0x515050` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 327 | `0x515050` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x515050` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x515050` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x515050` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x515056` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 332 | `0x515056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x515056` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x515059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x51505f` | **CBRANCH** | `` | `(ram, 0x515066, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x515061` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 337 | `0x515061` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x515064` | **BRANCH** | `` | `(ram, 0x515069, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x515066` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 340 | `0x515066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x515069` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x51506d` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x4, 4), (const, 0xba8, 4)` | Integer addition |
| 343 | `0x51506d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x515073` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x515073` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 346 | `0x515073` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x515076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 348 | `0x51507c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x51507c` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 350 | `0x51507c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x51507f` | **FLOAT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001d6, 4)` | Floating-point addition |
| | | | | | |
| 352 | `0x515089` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 353 | `0x515089` | **FLOAT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x51508b` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0xbac, 4)` | Integer addition |
| 355 | `0x51508b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x51508b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x51508e` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0xbb0, 4)` | Integer addition |
| 358 | `0x51508e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x51508e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x515095` | **FLOAT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001de, 4)` | Floating-point addition |
| | | | | | |
| 361 | `0x51509b` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x4, 4), (const, 0xbcc, 4)` | Integer addition |
| 362 | `0x51509b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 363 | `0x51509b` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51509b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51509b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51509b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x5150a1` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 368 | `0x5150a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x5150a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x5150a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x5150a6` | **CBRANCH** | `` | `(ram, 0x5150ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x5150a8` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 373 | `0x5150a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x5150ab` | **BRANCH** | `` | `(ram, 0x5150b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 375 | `0x5150ad` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 376 | `0x5150ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x5150b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x5150b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x5150b5` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 380 | `0x5150b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x5150bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x5150bc` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 383 | `0x5150bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x5150bf` | **FLOAT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x1000023a, 4), (unique, 0x10000212, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x5150c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 386 | `0x5150c5` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x5150c7` | **FLOAT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000021a, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x5150c9` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0xbd0, 4)` | Integer addition |
| 389 | `0x5150c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 390 | `0x5150c9` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5150c9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5150c9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5150c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x5150d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 395 | `0x5150d3` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 396 | `0x5150d3` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 397 | `0x5150d3` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |