# P-code Listing: `FUN_006c4650`

> **Function:** `FUN_006c4650` | **Entry:** `0x6c4650` | **Total ops:** 52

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
| 0 | `0x6c4659` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x6c4659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6c4659` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x6c4659` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6c4659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6c4666` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x6c4666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6c4666` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x6c4666` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6c4666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c4673` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x6c4673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6c4673` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x6c4673` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6c4673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6c467f` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x6c467f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6c467f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x6c467f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c467f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6c468c` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x6c468c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6c468c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x6c468c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c468c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6c4699` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x6c4699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6c4699` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x6c4699` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c4699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6c46a5` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x6c46a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6c46a5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x6c46a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c46a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6c46b2` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x6c46b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6c46b2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x6c46b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c46b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6c46c2` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x6c46c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6c46c2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x7, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x6c46c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c46c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6c46ce` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x6c46ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6c46ce` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x6c46ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c46ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6c46d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x6c46d4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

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