# P-code Listing: `FUN_0071ce20`

> **Function:** `FUN_0071ce20` | **Entry:** `0x71ce20` | **Total ops:** 269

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
| `FUN_0071b100` | `0x71b100` | — | [method.md](../FUN_0071b100_0x71b100/method.md) | No |
| `FUN_0071ada0` | `0x71ada0` | — | [method.md](../FUN_0071ada0_0x71ada0/method.md) | No |
| `FUN_0071ae30` | `0x71ae30` | — | [method.md](../FUN_0071ae30_0x71ae30/method.md) | No |
| `FUN_0071aed0` | `0x71aed0` | — | [method.md](../FUN_0071aed0_0x71aed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71ce2a` | **COPY** | `(ram, 0xc71b28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71ce34` | **COPY** | `(ram, 0xc71b2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x71ce3e` | **COPY** | `(ram, 0xc71b20, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x71ce48` | **COPY** | `(ram, 0xc71b24, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x71ce52` | **COPY** | `(ram, 0xc71b18, 4)` | `(const, 0x600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x71ce5c` | **COPY** | `(ram, 0xc71b1c, 4)` | `(const, 0xc00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x71ce66` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 7 | `0x71ce66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x71ce66` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x71ce66` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71ce66` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x71ce66` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x71ce66` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x71ce66` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71ce66` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71ce66` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71ce66` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71ce66` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71ce66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x71ce66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x71ce73` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x71ce73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x71ce73` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x71ce73` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71ce73` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71ce73` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71ce73` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x71ce73` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71ce73` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x71ce73` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71ce73` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71ce73` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71ce73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x71ce73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x71ce80` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x71ce80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x71ce80` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x71ce80` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71ce80` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71ce80` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71ce80` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71ce80` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71ce80` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71ce80` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71ce80` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71ce80` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71ce80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71ce80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x71ce83` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c4ca, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x71ce8a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7c4cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x71ce91` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7c4ce, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x71ce98` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 52 | `0x71ce9d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x71cea0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x71cea2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 55 | `0x71cea5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x71ceaf` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x71ceaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x71ceaf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xf, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x71ceaf` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71ceaf` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71ceaf` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71ceaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71ceaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x71cebc` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 71 | `0x71cebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x71cebc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x71cebc` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71cebc` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71cebc` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71cebc` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71cebc` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71cebc` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71cebc` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71cebc` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71cebc` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71cebc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71cebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x71cec9` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 85 | `0x71cec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x71cec9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x71cec9` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71cec9` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71cec9` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71cec9` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71cec9` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71cec9` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71cec9` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71cec9` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71cec9` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71cec9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71cec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x71ced5` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 99 | `0x71ced5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x71ced5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x71ced5` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71ced5` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71ced5` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71ced5` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71ced5` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71ced5` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71ced5` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71ced5` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x71ced5` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71ced5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71ced5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x71cedb` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc71bf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x71cee0` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000119, 4), (const, 0x6d, 4)` | Integer addition |
| 114 | `0x71cee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x71cee0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (ram, 0xc71b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (ram, 0xc71b1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (ram, 0xc71b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (ram, 0xc71b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x71cee0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x71cee0` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 127 | `0x71cee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x71cee3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x71cee5` | **CBRANCH** | `` | `(ram, 0x71ceee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x71cee9` | **CALL** | `` | `(ram, 0x71b100, 8)` | Direct function call |
| 131 | `0x71cee9` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x71cee9` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x71cee9` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x71cee9` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x71cee9` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x71cee9` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x71cee9` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71cee9` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x71cee9` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x71cee9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (ram, 0xc71b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (ram, 0xc71b1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (ram, 0xc71b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (ram, 0xc71b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x71ceee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x71ceee` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x71cef7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000121, 4), (const, 0xc72fa8, 4)` | Signed integer less-than (<) |
| 153 | `0x71cef7` | **CBRANCH** | `` | `(ram, 0x71cee0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 154 | `0x71cef7` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x71cef9` | **CALL** | `` | `(ram, 0x71ada0, 8)` | Direct function call |
| 156 | `0x71cef9` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71cef9` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71cef9` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71cef9` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71cef9` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71cef9` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x71cef9` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71cef9` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71cef9` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71cef9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x71cefe` | **CALL** | `` | `(ram, 0x71ae30, 8)` | Direct function call |
| 167 | `0x71cefe` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71cefe` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x71cefe` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x71cefe` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x71cefe` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x71cefe` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x71cefe` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x71cefe` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71cefe` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x71cefe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x71cf03` | **CALL** | `` | `(ram, 0x71aed0, 8)` | Direct function call |
| 178 | `0x71cf03` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71cf03` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71cf03` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71cf03` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71cf03` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71cf03` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71cf03` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71cf03` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71cf03` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71cf03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x71cf12` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 189 | `0x71cf12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x71cf12` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 191 | `0x71cf12` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x71cf12` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x71cf12` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71cf12` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71cf12` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x71cf12` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71cf12` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71cf12` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x71cf12` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71cf12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71cf12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x71cf1f` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 203 | `0x71cf1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x71cf1f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 205 | `0x71cf1f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71cf1f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71cf1f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x71cf1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71cf1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x71cf2b` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 217 | `0x71cf2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x71cf2b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 219 | `0x71cf2b` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71cf2b` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71cf2b` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71cf2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71cf2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x71cf38` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 231 | `0x71cf38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x71cf38` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 233 | `0x71cf38` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71cf38` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71cf38` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71cf38` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71cf38` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71cf38` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71cf38` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x71cf38` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x71cf38` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x71cf38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x71cf38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x71cf45` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 245 | `0x71cf45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x71cf45` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 247 | `0x71cf45` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71cf45` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71cf45` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71cf45` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71cf45` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71cf45` | **INDIRECT** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71cf45` | **INDIRECT** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71cf45` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x71cf45` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71cf45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71cf45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x71cf4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 259 | `0x71cf4c` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 260 | `0x71cf4c` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 261 | `0x71cf4c` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 262 | `0x71cf4c` | **COPY** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4)` | Direct copy/assignment of a value |
| 263 | `0x71cf4c` | **COPY** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4)` | Direct copy/assignment of a value |
| 264 | `0x71cf4c` | **COPY** | `(ram, 0xc71b20, 4)` | `(ram, 0xc71b20, 4)` | Direct copy/assignment of a value |
| 265 | `0x71cf4c` | **COPY** | `(ram, 0xc71b24, 4)` | `(ram, 0xc71b24, 4)` | Direct copy/assignment of a value |
| 266 | `0x71cf4c` | **COPY** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4)` | Direct copy/assignment of a value |
| 267 | `0x71cf4c` | **COPY** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4)` | Direct copy/assignment of a value |
| 268 | `0x71cf4c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |