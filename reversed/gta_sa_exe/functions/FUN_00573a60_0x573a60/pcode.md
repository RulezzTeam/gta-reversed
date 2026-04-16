# P-code Listing: `FUN_00573a60`

> **Function:** `FUN_00573a60` | **Entry:** `0x573a60` | **Total ops:** 47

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
| 0 | `0x573a69` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x573a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x573a69` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x573a69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x573a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x573a76` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x573a76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x573a76` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x573a76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x573a76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x573a83` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x573a83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x573a83` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x573a83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x573a83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x573a8f` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x573a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x573a8f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x573a8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x573a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x573a9c` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x573a9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x573a9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x573a9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x573a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x573aa9` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x573aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x573aa9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x573aa9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x573aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x573ab5` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x573ab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x573ab5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x573ab5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x573ab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x573ac2` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x573ac2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x573ac2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x573ac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x573ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x573ad2` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x573ad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x573ad2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x573ad2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x573ad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x573ad8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x573ad8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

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