# P-code Listing: `FUN_004028a2`

> **Function:** `FUN_004028a2` | **Entry:** `0x4028a2` | **Total ops:** 310

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e61b, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e83d, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e862, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e532, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e541, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e84d, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4028a8` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4028af` | **CALLIND** | `` | `(ram, 0xc9e61b, 4), (unique, 0x100000e7, 4)` | Indirect (virtual/computed) function call |
| 2 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4028af` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4028af` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0xc9e1fb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4028bb` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xc9e1ff, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x4028bf` | **CBRANCH** | `` | `(ram, 0x4028c3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4028c9` | **COPY** | `(ram, 0xc9e28f, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4028d0` | **CALLIND** | `` | `(ram, 0xc9e61b, 4), (unique, 0x100000eb, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4028d0` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4028d0` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0xc9e28f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x4028dc` | **INT_AND** | `(unique, 0xa200, 2)` | `(ram, 0xc9e327, 2), (const, 0x10, 2)` | Bitwise AND |
| 37 | `0x4028dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4028e4` | **CBRANCH** | `` | `(ram, 0x402a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4028ea` | **BRANCH** | `` | `(ram, 0x402a2a, 1)` | Unconditional jump to target address |
| 40 | `0x4028ea` | **COPY** | `(unique, 0x100000c5, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4028ef` | **COPY** | `(ram, 0xc9e157, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x40290c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e83d, 4), (const, 0x80000002, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 43 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40290c` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x40290c` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0xc9e157, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x40290c` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0xc9e15b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x402912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x402915` | **CBRANCH** | `` | `(ram, 0x402926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x402917` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x402921` | **BRANCH** | `` | `(ram, 0x402a21, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x402945` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e862, 4), (ram, 0xc9e157, 4), (unique, 0x100000...` | Indirect (virtual/computed) function call |
| 64 | `0x402945` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x402945` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x402945` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x402945` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x402945` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x402945` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x402945` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x402945` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x402945` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x402945` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x402945` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x402945` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x402945` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x402945` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x402945` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0xc9e193, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x402945` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc9e197, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x402945` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xc9e19b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x40294b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x40294e` | **CBRANCH** | `` | `(ram, 0x40295f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x402950` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x40295a` | **BRANCH** | `` | `(ram, 0x402a0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x402967` | **CALLIND** | `(unique, 0x10000110, 4)` | `(ram, 0xc9e532, 4), (const, 0x40, 4), (ram, 0xc9e193, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x402967` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x402967` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x402967` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x402967` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x402967` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x402967` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x402967` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x402967` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x402967` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x402967` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x402967` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x402967` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x402967` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x402967` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x402967` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x402972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x402975` | **CBRANCH** | `` | `(ram, 0x402986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x402977` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x402981` | **BRANCH** | `` | `(ram, 0x402a0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x4029a9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e862, 4), (ram, 0xc9e157, 4), (unique, 0x100000...` | Indirect (virtual/computed) function call |
| 106 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(register, 0x0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4029a9` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4029a9` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xc9e193, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x4029a9` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0xc9e197, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x4029a9` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0xc9e19b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x4029af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x4029b2` | **CBRANCH** | `` | `(ram, 0x4029c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4029b2` | **COPY** | `(unique, 0x100000f4, 4)` | `(ram, 0xc9e1b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4029b4` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4029be` | **BRANCH** | `` | `(ram, 0x402a00, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x4029c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x4029c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x4029c8` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x4029cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 132 | `0x4029cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x4029cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4029cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x4029d0` | **CBRANCH** | `` | `(ram, 0x4029d6, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4029d0` | **BOOL_NEGATE** | `(unique, 0x100000c3, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 137 | `0x4029d2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x4029d3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x4029d4` | **BRANCH** | `` | `(ram, 0x4029cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x4029d6` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9e1a8, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x4029d6` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 142 | `0x4029d6` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x4029dc` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x4029dc` | **CBRANCH** | `` | `(ram, 0x4029de, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4029dc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 146 | `0x4029dc` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4029dc` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4029dc` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 149 | `0x4029dc` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 150 | `0x4029dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 151 | `0x4029dc` | **CBRANCH** | `` | `(ram, 0x4029dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4029dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4029dc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4029dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4029dc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4029dc` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 157 | `0x4029dc` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 158 | `0x4029dc` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4029de` | **CBRANCH** | `` | `(ram, 0x4029ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4029de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4029de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4029de` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x4029e2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000ef, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 164 | `0x4029e2` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 165 | `0x4029e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 166 | `0x4029e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x4029e6` | **CBRANCH** | `` | `(ram, 0x4029f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4029ea` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4029f4` | **BRANCH** | `` | `(ram, 0x402a00, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x4029f6` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x402a00` | **MULTIEQUAL** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x402a06` | **CALLIND** | `` | `(ram, 0xc9e541, 4), (ram, 0xc9e1b8, 4)` | Indirect (virtual/computed) function call |
| 173 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x402a06` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x402a0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e157, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (ram, 0xc9e157, 4), (ram, 0xc9e157, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (ram, 0xc9e193, 4), (ram, 0xc9e193, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (register, 0x0, 4), (ram, 0xc9e1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (ram, 0xc9e1ff, 4), (ram, 0xc9e1ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (ram, 0xc9e28f, 4), (ram, 0xc9e28f, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (ram, 0xc9e327, 2), (ram, 0xc9e327, 2)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (ram, 0xc9e532, 4), (ram, 0xc9e532, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (ram, 0xc9e541, 4), (ram, 0xc9e541, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (ram, 0xc9e83d, 4), (ram, 0xc9e83d, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (ram, 0xc9e84d, 4), (ram, 0xc9e84d, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x402a0c` | **MULTIEQUAL** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (ram, 0xc9e862, 4), (ram, 0xc9e862, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x402a13` | **CBRANCH** | `` | `(ram, 0x402a21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x402a1b` | **CALLIND** | `` | `(ram, 0xc9e84d, 4), (ram, 0xc9e157, 4)` | Indirect (virtual/computed) function call |
| 204 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x402a1b` | **INDIRECT** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x402a21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e1bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (ram, 0xc9e157, 4), (ram, 0xc9e157, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (ram, 0xc9e193, 4), (ram, 0xc9e193, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (ram, 0xc9e1b8, 4), (ram, 0xc9e1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (ram, 0xc9e1ff, 4), (ram, 0xc9e1ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (ram, 0xc9e28f, 4), (ram, 0xc9e28f, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (ram, 0xc9e327, 2), (ram, 0xc9e327, 2)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (ram, 0xc9e532, 4), (ram, 0xc9e532, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (ram, 0xc9e541, 4), (ram, 0xc9e541, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (ram, 0xc9e83d, 4), (ram, 0xc9e83d, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (ram, 0xc9e84d, 4), (ram, 0xc9e84d, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x402a21` | **MULTIEQUAL** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (ram, 0xc9e862, 4), (ram, 0xc9e862, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x402a28` | **CBRANCH** | `` | `(ram, 0x402a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x402a2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4), (ram, 0xc9e157, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4), (ram, 0xc9e193, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4), (ram, 0xc9e1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4), (ram, 0xc9e1bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4), (ram, 0xc9e1ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4), (ram, 0xc9e28f, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2), (unique, 0x100000c5, 2)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4), (ram, 0xc9e532, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4), (ram, 0xc9e541, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4), (ram, 0xc9e83d, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4), (ram, 0xc9e84d, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x402a2a` | **MULTIEQUAL** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4), (ram, 0xc9e862, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x402a2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x402a2f` | **COPY** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4)` | Direct copy/assignment of a value |
| 251 | `0x402a2f` | **COPY** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4)` | Direct copy/assignment of a value |
| 252 | `0x402a2f` | **COPY** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4)` | Direct copy/assignment of a value |
| 253 | `0x402a2f` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4)` | Direct copy/assignment of a value |
| 254 | `0x402a2f` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4)` | Direct copy/assignment of a value |
| 255 | `0x402a2f` | **COPY** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4)` | Direct copy/assignment of a value |
| 256 | `0x402a2f` | **COPY** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4)` | Direct copy/assignment of a value |
| 257 | `0x402a2f` | **COPY** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2)` | Direct copy/assignment of a value |
| 258 | `0x402a2f` | **COPY** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4)` | Direct copy/assignment of a value |
| 259 | `0x402a2f` | **COPY** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4)` | Direct copy/assignment of a value |
| 260 | `0x402a2f` | **COPY** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4)` | Direct copy/assignment of a value |
| 261 | `0x402a2f` | **COPY** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4)` | Direct copy/assignment of a value |
| 262 | `0x402a2f` | **COPY** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4)` | Direct copy/assignment of a value |
| 263 | `0x402a2f` | **COPY** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x402a30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 265 | `0x402a30` | **COPY** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4)` | Direct copy/assignment of a value |
| 266 | `0x402a30` | **COPY** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4)` | Direct copy/assignment of a value |
| 267 | `0x402a30` | **COPY** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4)` | Direct copy/assignment of a value |
| 268 | `0x402a30` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4)` | Direct copy/assignment of a value |
| 269 | `0x402a30` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4)` | Direct copy/assignment of a value |
| 270 | `0x402a30` | **COPY** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4)` | Direct copy/assignment of a value |
| 271 | `0x402a30` | **COPY** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4)` | Direct copy/assignment of a value |
| 272 | `0x402a30` | **COPY** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2)` | Direct copy/assignment of a value |
| 273 | `0x402a30` | **COPY** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4)` | Direct copy/assignment of a value |
| 274 | `0x402a30` | **COPY** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4)` | Direct copy/assignment of a value |
| 275 | `0x402a30` | **COPY** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4)` | Direct copy/assignment of a value |
| 276 | `0x402a30` | **COPY** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4)` | Direct copy/assignment of a value |
| 277 | `0x402a30` | **COPY** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4)` | Direct copy/assignment of a value |
| 278 | `0x402a30` | **COPY** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4)` | Direct copy/assignment of a value |
| 279 | `0x402a30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x402a35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x402a35` | **COPY** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4)` | Direct copy/assignment of a value |
| 282 | `0x402a35` | **COPY** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4)` | Direct copy/assignment of a value |
| 283 | `0x402a35` | **COPY** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4)` | Direct copy/assignment of a value |
| 284 | `0x402a35` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4)` | Direct copy/assignment of a value |
| 285 | `0x402a35` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4)` | Direct copy/assignment of a value |
| 286 | `0x402a35` | **COPY** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4)` | Direct copy/assignment of a value |
| 287 | `0x402a35` | **COPY** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4)` | Direct copy/assignment of a value |
| 288 | `0x402a35` | **COPY** | `(ram, 0xc9e327, 2)` | `(ram, 0xc9e327, 2)` | Direct copy/assignment of a value |
| 289 | `0x402a35` | **COPY** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4)` | Direct copy/assignment of a value |
| 290 | `0x402a35` | **COPY** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4)` | Direct copy/assignment of a value |
| 291 | `0x402a35` | **COPY** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4)` | Direct copy/assignment of a value |
| 292 | `0x402a35` | **COPY** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4)` | Direct copy/assignment of a value |
| 293 | `0x402a35` | **COPY** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4)` | Direct copy/assignment of a value |
| 294 | `0x402a35` | **COPY** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4)` | Direct copy/assignment of a value |
| 295 | `0x402a35` | **COPY** | `(ram, 0xc9e157, 4)` | `(ram, 0xc9e157, 4)` | Direct copy/assignment of a value |
| 296 | `0x402a35` | **COPY** | `(ram, 0xc9e193, 4)` | `(ram, 0xc9e193, 4)` | Direct copy/assignment of a value |
| 297 | `0x402a35` | **COPY** | `(ram, 0xc9e1b8, 4)` | `(ram, 0xc9e1b8, 4)` | Direct copy/assignment of a value |
| 298 | `0x402a35` | **COPY** | `(ram, 0xc9e1bc, 4)` | `(ram, 0xc9e1bc, 4)` | Direct copy/assignment of a value |
| 299 | `0x402a35` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4)` | Direct copy/assignment of a value |
| 300 | `0x402a35` | **COPY** | `(ram, 0xc9e1ff, 4)` | `(ram, 0xc9e1ff, 4)` | Direct copy/assignment of a value |
| 301 | `0x402a35` | **COPY** | `(ram, 0xc9e28f, 4)` | `(ram, 0xc9e28f, 4)` | Direct copy/assignment of a value |
| 302 | `0x402a35` | **COPY** | `(ram, 0xc9e327, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| 303 | `0x402a35` | **COPY** | `(ram, 0xc9e532, 4)` | `(ram, 0xc9e532, 4)` | Direct copy/assignment of a value |
| 304 | `0x402a35` | **COPY** | `(ram, 0xc9e541, 4)` | `(ram, 0xc9e541, 4)` | Direct copy/assignment of a value |
| 305 | `0x402a35` | **COPY** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4)` | Direct copy/assignment of a value |
| 306 | `0x402a35` | **COPY** | `(ram, 0xc9e83d, 4)` | `(ram, 0xc9e83d, 4)` | Direct copy/assignment of a value |
| 307 | `0x402a35` | **COPY** | `(ram, 0xc9e84d, 4)` | `(ram, 0xc9e84d, 4)` | Direct copy/assignment of a value |
| 308 | `0x402a35` | **COPY** | `(ram, 0xc9e862, 4)` | `(ram, 0xc9e862, 4)` | Direct copy/assignment of a value |
| 309 | `0x402a35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |