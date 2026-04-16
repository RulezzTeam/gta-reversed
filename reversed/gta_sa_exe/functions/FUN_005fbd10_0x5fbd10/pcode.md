# P-code Listing: `FUN_005fbd10`

> **Function:** `FUN_005fbd10` | **Entry:** `0x5fbd10` | **Total ops:** 56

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
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_00601bc0` | `0x601bc0` | — | [method.md](../FUN_00601bc0_0x601bc0/method.md) | No |
| `FUN_005faa50` | `0x5faa50` | — | [method.md](../FUN_005faa50_0x5faa50/method.md) | No |
| `FUN_005fa130` | `0x5fa130` | — | [method.md](../FUN_005fa130_0x5fa130/method.md) | No |
| `FUN_005fb590` | `0x5fb590` | — | [method.md](../FUN_005fb590_0x5fb590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbd16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5fbd1f` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x5fbd1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5fbd1f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x5fbd1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5fbd24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5fbd26` | **CBRANCH** | `` | `(ram, 0x5fbde9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5fbd2c` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 8 | `0x5fbd2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5fbd2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5fbd2f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 11 | `0x5fbd32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5fbd35` | **CBRANCH** | `` | `(ram, 0x5fbde9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5fbd3f` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(stack, 0x8, 4), (const, 0x2d0, 4)` | Integer addition |
| 14 | `0x5fbd3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x5fbd3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5fbd45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5fbd47` | **CBRANCH** | `` | `(ram, 0x5fbd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5fbd4b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 19 | `0x5fbd50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5fbd52` | **CBRANCH** | `` | `(ram, 0x5fbd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5fbd54` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 22 | `0x5fbd54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5fbd54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5fbd57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5fbd59` | **CBRANCH** | `` | `(ram, 0x5fbd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5fbd6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 27 | `0x5fbd71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5fbd73` | **CBRANCH** | `` | `(ram, 0x5fbd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5fbd7e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601bc0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 30 | `0x5fbd83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5fbd85` | **CBRANCH** | `` | `(ram, 0x5fbd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5fbd87` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (const, 0xe, 4)` | Integer addition |
| 33 | `0x5fbd87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5de, 2)` | Store value to memory address |
| 34 | `0x5fbd87` | **CAST** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x5fbd87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5fbd8d` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (const, 0xe, 4)` | Integer addition |
| 37 | `0x5fbd8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5fbd8d` | **CAST** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 39 | `0x5fbd8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5fbd91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5de, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5fbd96` | **CBRANCH** | `` | `(ram, 0x5fbdcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5fbd98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5e1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5fbd9b` | **CBRANCH** | `` | `(ram, 0x5fbdb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5fbd9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5e6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5fbda0` | **CBRANCH** | `` | `(ram, 0x5fbde2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5fbda9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5faa50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 47 | `0x5fbdb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x5fbdbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fa130, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 49 | `0x5fbdcb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x5fbdd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb590, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 51 | `0x5fbde1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x5fbde5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5fbde8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x5fbde9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5fbdef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |