# P-code Listing: `FUN_0066dba0`

> **Function:** `FUN_0066dba0` | **Entry:** `0x66dba0` | **Total ops:** 46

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
| `FUN_006682d0` | `0x6682d0` | — | [method.md](../FUN_006682d0_0x6682d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66dba3` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x66dba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x66dba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66dba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x66dbab` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x66dbab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x66dbab` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x66dbab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66dbae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x66dbb3` | **CBRANCH** | `` | `(ram, 0x66dc1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x66dbb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x66dbba` | **CBRANCH** | `` | `(ram, 0x66dbef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x66dbbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x66dbc1` | **CBRANCH** | `` | `(ram, 0x66dc35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x66dbc3` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x66dbc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x66dbc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x66dbc6` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x66dbc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x66dbc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x66dbc9` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 21 | `0x66dbc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x66dbc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x66dbcc` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 24 | `0x66dbcf` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 25 | `0x66dbd1` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 26 | `0x66dbd4` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x66dbd6` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 28 | `0x66dbd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 29 | `0x66dbd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x66dbe5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6682d0, 8), (const, 0xcb, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 31 | `0x66dbec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x66dbf3` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 33 | `0x66dbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x66dbf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x66dbf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x66dbf9` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x66dbff` | **CBRANCH** | `` | `(ram, 0x66dc10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x66dc06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6682d0, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 39 | `0x66dc0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x66dc15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6682d0, 8), (const, 0x384, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 41 | `0x66dc1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x66dc2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6682d0, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 43 | `0x66dc32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x66dc35` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x66dc39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |