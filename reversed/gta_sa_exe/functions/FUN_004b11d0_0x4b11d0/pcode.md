# P-code Listing: `FUN_004b11d0`

> **Function:** `FUN_004b11d0` | **Entry:** `0x4b11d0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_004b8cc0` | `0x4b8cc0` | — | [method.md](../FUN_004b8cc0_0x4b8cc0/method.md) | No |
| `FUN_004b8ca0` | `0x4b8ca0` | — | [method.md](../FUN_004b8ca0_0x4b8ca0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b11da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4b11df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4b11df` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4b11e1` | **CBRANCH** | `` | `(ram, 0x4b1279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4b11e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 5 | `0x4b11ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x4b11ee` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x4b11f0` | **CBRANCH** | `` | `(ram, 0x4b1279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4b11f6` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 9 | `0x4b11f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4b11f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b11fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4b11fe` | **CBRANCH** | `` | `(ram, 0x4b1279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4b1200` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0xe, 4)` | Integer addition |
| 14 | `0x4b1200` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4b1200` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 16 | `0x4b1200` | **CAST** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x4b1200` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4b1205` | **CBRANCH** | `` | `(ram, 0x4b1279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4b1210` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| | | | | | |
| 20 | `0x4b1215` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4b1218` | **CBRANCH** | `` | `(ram, 0x4b1230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4b1223` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| | | | | | |
| 23 | `0x4b1228` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x4b1228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4b1228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4b122b` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x4b122b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4b122b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 29 | `0x4b122b` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 30 | `0x4b122b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4b122e` | **CBRANCH** | `` | `(ram, 0x4b1279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4b1239` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| | | | | | |
| 33 | `0x4b123e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x4b1241` | **CBRANCH** | `` | `(ram, 0x4b1259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4b124c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| | | | | | |
| 36 | `0x4b1251` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x4b1251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4b1251` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4b1254` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x4b1254` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4b1254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 42 | `0x4b1254` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x4b1254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4b1257` | **CBRANCH** | `` | `(ram, 0x4b1279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4b1262` | **CALL** | `(unique, 0x100000a2, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 46 | `0x4b1262` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4b1267` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x4b1269` | **CBRANCH** | `` | `(ram, 0x4b1280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4b1269` | **COPY** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4b126b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x4b126f` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x4b126f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4b126f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x4b126f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4b1272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4b1277` | **CBRANCH** | `` | `(ram, 0x4b1280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4b1279` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x4b127a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x4b127d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x4b1280` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000076, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4b1281` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000007a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x4b1281` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 63 | `0x4b1281` | **INT_RIGHT** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x4b1284` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |