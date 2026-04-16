# P-code Listing: `FUN_00d3ee1b`

> **Function:** `FUN_00d3ee1b` | **Entry:** `0xd3ee1b` | **Total ops:** 281

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a540` | `0x108a540` | — | [method.md](../FUN_0108a540_0x108a540/method.md) | No |
| `?` | `0x17244746` | — | — | No |
| `?` | `0x1724475e` | — | — | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd3ee45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a540, 8)` | Direct function call |
| 1 | `0xd3ee45` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xd3ee45` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xd3ee45` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xd3ee45` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xd3ee45` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xd3ee45` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xd3ee5b` | **INT_SUB** | `(unique, 0x1000023f, 4)` | `(register, 0x14, 4), (const, 0x5a00, 4)` | Integer subtraction |
| 8 | `0xd3ee5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0xd3ee5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xd3ee66` | **INT_SUB** | `(unique, 0x7d00, 4)` | `(register, 0x14, 4), (const, 0x4ecc, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0xd3ee75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0xd3ee7d` | **CBRANCH** | `` | `(ram, 0xd3ee8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xd3ee89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0xd3ee89` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xd3ee92` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0xd3ee92` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0xd3ee92` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0xd3ee92` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0xd3ee92` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0xd3ee92` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0xd3eea4` | **CALL** | `` | `(ram, 0x17244746, 8)` | Direct function call |
| 22 | `0xd3eea4` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd3eea4` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd3eea4` | **INDIRECT** | `(register, 0x202, 1)` | `(unique, 0x10000111, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd3eea4` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000107, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd3eea4` | **INDIRECT** | `(register, 0x206, 1)` | `(unique, 0x100000fd, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xd3eea4` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd3eea4` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x100000f3, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd3eea4` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x100000e9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd3eea4` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd3eea4` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x100000df, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xd3eea4` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000126, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xd3eea4` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xd3eea4` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xd3eea4` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000011b, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xd3eea4` | **PTRSUB** | `(unique, 0x10000243, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0xd3eea4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0xd3eea5` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0xd3eea5` | **COPY** | `(register, 0x207, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0xd3eea5` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0xd3eea5` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0xd3eea5` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0xd3eea5` | **INT_NOTEQUAL** | `(unique, 0x100000df, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0xd3eea5` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0xd3eea5` | **INT_NOTEQUAL** | `(unique, 0x100000f3, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0xd3eea5` | **COPY** | `(unique, 0x100000fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0xd3eea5` | **INT_NOTEQUAL** | `(unique, 0x10000107, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0xd3eea5` | **COPY** | `(unique, 0x10000111, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0xd3eea5` | **INT_NOTEQUAL** | `(unique, 0x1000011b, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0xd3eea5` | **INT_NOTEQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0xd3eea9` | **LOAD** | `(unique, 0x10000233, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 52 | `0xd3eea9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0xd3eea9` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x10000233, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0xd3eeaa` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 57 | `0xd3eeaa` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 60 | `0xd3eeaa` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 61 | `0xd3eeaa` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 64 | `0xd3eeaa` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 65 | `0xd3eeaa` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 68 | `0xd3eeaa` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 69 | `0xd3eeaa` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 72 | `0xd3eeaa` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 73 | `0xd3eeaa` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 76 | `0xd3eeaa` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 77 | `0xd3eeaa` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 80 | `0xd3eeaa` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 81 | `0xd3eeaa` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0xd3eeaa` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 85 | `0xd3eeaa` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0xd3eeaa` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 88 | `0xd3eeaa` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 91 | `0xd3eeaa` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 92 | `0xd3eeaa` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 93 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 95 | `0xd3eeaa` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 96 | `0xd3eeaa` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 99 | `0xd3eeaa` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 100 | `0xd3eeaa` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0xd3eeaa` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0xd3eeaa` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 103 | `0xd3eeaa` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 104 | `0xd3eeaa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 105 | `0xd3eebc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xd3eec1, 4)` | Store value to memory address |
| 106 | `0xd3eebc` | **CALL** | `` | `(ram, 0x1724475e, 8)` | Direct function call |
| 107 | `0xd3eebc` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xd3eebc` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xd3eebc` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xd3eebc` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xd3eebc` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xd3eebc` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0xd3eebc` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0xd3eebc` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xd3eebc` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xd3eebc` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xd3eebc` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xd3eebc` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xd3eebc` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xd3eebc` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xd3eebc` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xd3eebc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0xd3eebc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0xd3eebd` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 125 | `0xd3eebd` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 126 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0xd3eebd` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 128 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0xd3eebd` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 130 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0xd3eebd` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 132 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0xd3eebd` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 134 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0xd3eebd` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 136 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0xd3eebd` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 138 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0xd3eebd` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 140 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0xd3eebd` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 142 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0xd3eebd` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 144 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0xd3eebd` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 146 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0xd3eebd` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 148 | `0xd3eebd` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0xd3eebd` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0xd3eebd` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0xd3eebe` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0xd3eebf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 153 | `0xd3eebf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0xd3eec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000247, 4), (register, 0x...` | Store value to memory address |
| 155 | `0xd3eec0` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0xd3eec1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0xd3eec2` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0xd3eec2` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 160 | `0xd3eec2` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 161 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0xd3eec2` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 163 | `0xd3eec2` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 164 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0xd3eec2` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 166 | `0xd3eec2` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 167 | `0xd3eec2` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 168 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0xd3eec2` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 170 | `0xd3eec2` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 171 | `0xd3eec2` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0xd3eec2` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 174 | `0xd3eec2` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 175 | `0xd3eec2` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 176 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0xd3eec2` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 178 | `0xd3eec2` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 179 | `0xd3eec2` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 180 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0xd3eec2` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 182 | `0xd3eec2` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 183 | `0xd3eec2` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 184 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0xd3eec2` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 186 | `0xd3eec2` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 187 | `0xd3eec2` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0xd3eec2` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 190 | `0xd3eec2` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 191 | `0xd3eec2` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0xd3eec2` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 194 | `0xd3eec2` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 195 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0xd3eec2` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 197 | `0xd3eec2` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 198 | `0xd3eec2` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0xd3eec2` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 201 | `0xd3eec2` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 202 | `0xd3eec2` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0xd3eec2` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 205 | `0xd3eec2` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 206 | `0xd3eec2` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 207 | `0xd3eec2` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0xd3eec2` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 209 | `0xd3eec2` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 210 | `0xd3eec2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 211 | `0xd3eed6` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0xd3eed7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0xd3eeda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xb9c73ef...` | Store value to memory address |
| 214 | `0xd3eeda` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0xd3eee2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2003a, 4)` | Store value to memory address |
| | | | | | |
| 216 | `0xd3eeea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 217 | `0xd3eeea` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0xd3eef3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x14, 4)` | Store value to memory address |
| 219 | `0xd3eef3` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0xd3eef8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xd3ee5c, 4)` | Store value to memory address |
| 221 | `0xd3eef8` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0xd3eefd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0xd3ef00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0xd3ef02` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 225 | `0xd3ef02` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0xd3ef02` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0xd3ef08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0xd3ef0c` | **INT_XOR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 229 | `0xd3ef0e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 230 | `0xd3ef0e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 231 | `0xd3ef0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 232 | `0xd3ef0e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0xd3ef13` | **LOAD** | `(unique, 0x10000237, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 234 | `0xd3ef13` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 235 | `0xd3ef13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024f, 4), (unique, 0xa2...` | Store value to memory address |
| 236 | `0xd3ef13` | **LOAD** | `(unique, 0x1000023b, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 237 | `0xd3ef13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 238 | `0xd3ef13` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000237, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 239 | `0xd3ef13` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000023b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0xd3ef13` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0xd3ef18` | **CBRANCH** | `` | `(ram, 0xd3ef00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0xd3ef1b` | **INT_XOR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc489f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 243 | `0xd3ef29` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xc4ad2, 4), (unique, 0x10000253, 4)` | Signed integer less-than (<) |
| 244 | `0xd3ef29` | **CBRANCH** | `` | `(ram, 0xd3ef36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0xd3ef29` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0xd3ef2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0xd3ef2f` | **CBRANCH** | `` | `(ram, 0xd3ef30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0xd3ef30` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (const, 0xffffffe7, 4)` | Integer addition |
| 249 | `0xd3ef30` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 250 | `0xd3ef30` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0xd3ef31` | **CALLOTHER** | `(unique, 0x10000257, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 252 | `0xd3ef31` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 253 | `0xd3ef31` | **RETURN** | `` | `(const, 0x0, 1), (register, 0x0, 4)` | Return from current function |
| 254 | `0xd3ef31` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0xd3ef32` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 256 | `0xd3ef32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 257 | `0xd3ef32` | **CAST** | `(unique, 0x10000263, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 258 | `0xd3ef32` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0xd3ef36` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0xd3ef36` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0xd3ef3e` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (const, 0x20, 4)` | Integer addition |
| 262 | `0xd3ef3e` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x10000273, 4), (const, 0x20, 4)` | Integer addition |
| 263 | `0xd3ef3e` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (const, 0x20, 4)` | Integer addition |
| 264 | `0xd3ef3e` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x10000283, 4), (const, 0x20, 4)` | Integer addition |
| 265 | `0xd3ef3e` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 266 | `0xd3ef3e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| 267 | `0xd3ef3e` | **CAST** | `(unique, 0x10000273, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 268 | `0xd3ef3e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| 269 | `0xd3ef3e` | **CAST** | `(unique, 0x1000027b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 270 | `0xd3ef3e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| 271 | `0xd3ef3e` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 272 | `0xd3ef3e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0xd3ef41` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 274 | `0xd3ef41` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xd28489, 4)` | Integer addition |
| 275 | `0xd3ef41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 276 | `0xd3ef48` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 277 | `0xd3ef48` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x15fc3, 4)` | Integer addition |
| 278 | `0xd3ef48` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 279 | `0xd3ef4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 280 | `0xd3ef4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |