# P-code Listing: `FUN_00700e00`

> **Function:** `FUN_00700e00` | **Entry:** `0x700e00` | **Total ops:** 162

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
| 0 | `0x700e0e` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x700e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x700e0e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (ram, 0xc40280, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x700e0e` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x700e0e` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x700e0e` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x700e0e` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x700e0e` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x700e0e` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x700e0e` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x700e0e` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x700e0e` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x700e0e` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x700e0e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x700e0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x700e1f` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x700e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x700e1f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (ram, 0xc40284, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x700e1f` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x700e1f` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x700e1f` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x700e1f` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x700e1f` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x700e1f` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x700e1f` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x700e1f` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x700e1f` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x700e1f` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x700e1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x700e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x700e31` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x700e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x700e31` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (ram, 0xc40288, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x700e31` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x700e31` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x700e31` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x700e31` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x700e31` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x700e31` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x700e31` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x700e31` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x700e31` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x700e31` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x700e31` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x700e31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x700e42` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x700e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x700e42` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (ram, 0xc4028c, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x700e42` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x700e42` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x700e42` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x700e42` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x700e42` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x700e42` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x700e42` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x700e42` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x700e42` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x700e42` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x700e42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x700e42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x700e53` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x700e53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x700e53` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (ram, 0xc40290, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x700e53` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x700e53` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x700e53` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x700e53` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x700e53` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x700e53` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x700e53` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x700e53` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x700e53` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x700e53` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x700e53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x700e53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x700e65` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 76 | `0x700e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x700e65` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (ram, 0xc40294, 4)` | Indirect (virtual/computed) function call |
| 78 | `0x700e65` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x700e65` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x700e65` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x700e65` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x700e65` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x700e65` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x700e65` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x700e65` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x700e65` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x700e65` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x700e65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x700e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x700e76` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x700e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x700e76` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (ram, 0xc40298, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x700e76` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x700e76` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x700e76` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x700e76` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x700e76` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x700e76` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x700e76` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x700e76` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x700e76` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x700e76` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x700e76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x700e76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x700e87` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 106 | `0x700e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x700e87` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (ram, 0xc4029c, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x700e87` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x700e87` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x700e87` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x700e87` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x700e87` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x700e87` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x700e87` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x700e87` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x700e87` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x700e87` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x700e87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x700e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x700e9c` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x700e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x700e9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (ram, 0xc402a0, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x700e9c` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x700e9c` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x700e9c` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x700e9c` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x700e9c` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x700e9c` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x700e9c` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x700e9c` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x700e9c` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x700e9c` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x700e9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x700e9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x700ead` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 136 | `0x700ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x700ead` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (ram, 0xc402a4, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x700ead` | **INDIRECT** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x700ead` | **INDIRECT** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x700ead` | **INDIRECT** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x700ead` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x700ead` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x700ead` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x700ead` | **INDIRECT** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x700ead` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x700ead` | **INDIRECT** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x700ead` | **INDIRECT** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x700ead` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x700ead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x700eb3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x700eb3` | **COPY** | `(ram, 0xc40280, 4)` | `(ram, 0xc40280, 4)` | Direct copy/assignment of a value |
| 152 | `0x700eb3` | **COPY** | `(ram, 0xc40284, 4)` | `(ram, 0xc40284, 4)` | Direct copy/assignment of a value |
| 153 | `0x700eb3` | **COPY** | `(ram, 0xc40288, 4)` | `(ram, 0xc40288, 4)` | Direct copy/assignment of a value |
| 154 | `0x700eb3` | **COPY** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4)` | Direct copy/assignment of a value |
| 155 | `0x700eb3` | **COPY** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4)` | Direct copy/assignment of a value |
| 156 | `0x700eb3` | **COPY** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4)` | Direct copy/assignment of a value |
| 157 | `0x700eb3` | **COPY** | `(ram, 0xc40298, 4)` | `(ram, 0xc40298, 4)` | Direct copy/assignment of a value |
| 158 | `0x700eb3` | **COPY** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4)` | Direct copy/assignment of a value |
| 159 | `0x700eb3` | **COPY** | `(ram, 0xc402a0, 4)` | `(ram, 0xc402a0, 4)` | Direct copy/assignment of a value |
| 160 | `0x700eb3` | **COPY** | `(ram, 0xc402a4, 4)` | `(ram, 0xc402a4, 4)` | Direct copy/assignment of a value |
| 161 | `0x700eb3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |