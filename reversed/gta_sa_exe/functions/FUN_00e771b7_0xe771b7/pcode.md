# P-code Listing: `FUN_00e771b7`

> **Function:** `FUN_00e771b7` | **Entry:** `0xe771b7` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x1000002f, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe771bf` | **CALLIND** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002f, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xe771bf` | **INDIRECT** | `(ram, 0x14267cc, 4)` | `(ram, 0x14267cc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xe771bf` | **CAST** | `(unique, 0x1000002f, 4)` | `(ram, 0x14267cc, 4)` | Type cast without changing bit representation |
| 3 | `0xe771bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xe771c5` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 5 | `0xe771c5` | **INDIRECT** | `(ram, 0x14267cc, 4)` | `(ram, 0x14267cc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xe771d8` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x14, 4), (const, 0xffffe47c, 4)` | Integer addition |
| 7 | `0xe771d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 8 | `0xe771d8` | **INDIRECT** | `(ram, 0x14267cc, 4)` | `(ram, 0x14267cc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xe771d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xe771e4` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x14, 4), (const, 0xffffe47c, 4)` | Integer addition |
| 11 | `0xe771e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0xe771e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0xe771ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0xe771f3` | **CBRANCH** | `` | `(ram, 0xe77205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0xe771ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0xe771ff` | **COPY** | `(ram, 0x14267cc, 4)` | `(ram, 0x14267cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0xe7720f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0xe7720f` | **COPY** | `(ram, 0x14267cc, 4)` | `(ram, 0x14267cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |