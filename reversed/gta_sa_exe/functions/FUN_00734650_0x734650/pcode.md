# P-code Listing: `FUN_00734650`

> **Function:** `FUN_00734650` | **Entry:** `0x734650` | **Total ops:** 141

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734659` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x734659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x734659` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x734659` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x734659` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x734659` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x734659` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x734659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x734666` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x734666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x734666` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x734666` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x734666` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x734666` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x734666` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x734666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x734673` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x734673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x734673` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x734673` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x734673` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x734673` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x734673` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x734673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x73467f` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 25 | `0x73467f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x73467f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x73467f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73467f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73467f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x73467f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x73467f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x73468c` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 33 | `0x73468c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x73468c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x73468c` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x73468c` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73468c` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73468c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73468c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x734699` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x734699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x734699` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x734699` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x734699` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x734699` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x734699` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x734699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7346a5` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 49 | `0x7346a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7346a5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x7346a5` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7346a5` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7346a5` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7346a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7346a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7346b2` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x7346b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7346b2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x7346b2` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7346b2` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7346b2` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7346b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7346b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7346c2` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x7346c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7346c2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x7346c2` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7346c2` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7346c2` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7346c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7346c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7346d1` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 73 | `0x7346d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7346d1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0xff000000...` | Indirect (virtual/computed) function call |
| 75 | `0x7346d1` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7346d1` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7346d1` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7346d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7346d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7346de` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 81 | `0x7346de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7346de` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 83 | `0x7346de` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7346de` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7346de` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7346de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7346de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7346e1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7c4ca, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 89 | `0x7346e8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c4cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x7346ef` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7c4ce, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x7346f6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x7346fc` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 93 | `0x7346ff` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x734701` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 95 | `0x734704` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x73470f` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x73470f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x73470f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xf, 4), (register, 0x8, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x73470f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73470f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73470f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73470f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73470f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x73471b` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 105 | `0x73471b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x73471b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 107 | `0x73471b` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73471b` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73471b` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73471b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73471b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x734728` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 113 | `0x734728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x734728` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x734728` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x734728` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x734728` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x734728` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x734728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x734735` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x734735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x734735` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x734735` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x734735` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x734735` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x734735` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x734735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x734741` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 129 | `0x734741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x734741` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x734741` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x734741` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x734741` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x734741` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x734741` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x734747` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x734747` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 138 | `0x734747` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 139 | `0x734747` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 140 | `0x734747` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |