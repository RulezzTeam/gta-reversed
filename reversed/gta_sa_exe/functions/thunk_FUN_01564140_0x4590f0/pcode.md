# P-code Listing: `thunk_FUN_01564140`

> **Function:** `thunk_FUN_01564140` | **Entry:** `0x4590f0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056d2b0` | `0x56d2b0` | — | [method.md](../FUN_0056d2b0_0x56d2b0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564143` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d2b0, 8)` | Direct function call |
| 1 | `0x1564143` | **INDIRECT** | `(ram, 0x64e4b7, 4)` | `(ram, 0x64e4b7, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1564143` | **INDIRECT** | `(ram, 0x15604e4, 4)` | `(ram, 0x15604e4, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1564148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156414a` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1564150` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 6 | `0x1564150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x1564150` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1564156` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x1564159` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156415f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x1564162` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1564168` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x156416b` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1564171` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 15 | `0x1564171` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x1564171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 17 | `0x1564171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1564178` | **CBRANCH** | `` | `(ram, 0x1564186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156417a` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 20 | `0x156417a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x156417a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 22 | `0x156417a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x156417a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1564184` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1564186` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 26 | `0x1564186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x1564186` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156418c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x156418c` | **INT_AND** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x156418f` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1564191` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 32 | `0x1564191` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x1564191` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1564198` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 35 | `0x156419c` | **CBRANCH** | `` | `(ram, 0x15641f2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x15641da` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 37 | `0x15641da` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x15641e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x15641e5` | **COPY** | `(ram, 0x64e4b7, 4)` | `(ram, 0x64e4b7, 4)` | Direct copy/assignment of a value |
| 40 | `0x15641e5` | **COPY** | `(ram, 0x15604e4, 4)` | `(ram, 0x15604e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x15641f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x15641f3` | **COPY** | `(ram, 0x64e4b7, 4)` | `(ram, 0x64e4b7, 4)` | Direct copy/assignment of a value |
| 43 | `0x15641f3` | **COPY** | `(ram, 0x15604e4, 4)` | `(ram, 0x15604e4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |