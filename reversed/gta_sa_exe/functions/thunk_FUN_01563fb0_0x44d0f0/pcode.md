# P-code Listing: `thunk_FUN_01563fb0`

> **Function:** `thunk_FUN_01563fb0` | **Entry:** `0x44d0f0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563fb9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 1 | `0x1563fb9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x1563fb9` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x1563fb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x1563fb9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1563fc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1563fc4` | **CBRANCH** | `` | `(ram, 0x1563fcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1563fc7` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0x1563fc7` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 9 | `0x1563fcf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 10 | `0x1563fcf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x1563fcf` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 12 | `0x1563fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x1563fcf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1563fd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1563fd8` | **CBRANCH** | `` | `(ram, 0x1563fe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1563fdb` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x1563fdb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 18 | `0x1563fe3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 19 | `0x1563fe3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x1563fe3` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 21 | `0x1563fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x1563fe3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1563fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1563fec` | **CBRANCH** | `` | `(ram, 0x1563ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1563fef` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x1563fef` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 27 | `0x1563ff7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xda4, 4)` | Integer addition |
| 28 | `0x1563ff7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x1563ff7` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 30 | `0x1563ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 31 | `0x1563ff7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1563ffe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1564000` | **CBRANCH** | `` | `(ram, 0x156400b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1564003` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x1564003` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 36 | `0x156400b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 37 | `0x156400b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x156400b` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x156400b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x156400b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1564012` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1564014` | **CBRANCH** | `` | `(ram, 0x156401f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1564017` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x1564017` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 45 | `0x156401f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc84, 4)` | Integer addition |
| 46 | `0x156401f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 47 | `0x156401f` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 48 | `0x156401f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 49 | `0x156401f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1564026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x1564028` | **CBRANCH** | `` | `(ram, 0x1564033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x156402b` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 53 | `0x156402b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 54 | `0x1564033` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 55 | `0x1564033` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 56 | `0x1564033` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 57 | `0x1564033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x1564033` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x156403a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 60 | `0x156403a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 61 | `0x156403a` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 62 | `0x156403a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x156403a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1564041` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 65 | `0x1564041` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 66 | `0x1564041` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 67 | `0x1564041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x1564041` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1564048` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xda4, 4)` | Integer addition |
| 70 | `0x1564048` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x1564048` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 72 | `0x1564048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x1564048` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x156404f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 75 | `0x156404f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 76 | `0x156404f` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 77 | `0x156404f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x156404f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1564056` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc84, 4)` | Integer addition |
| 80 | `0x1564056` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x1564056` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 82 | `0x1564056` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x1564056` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x1564060` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |