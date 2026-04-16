# P-code Listing: `FUN_00705b60`

> **Function:** `FUN_00705b60` | **Entry:** `0x705b60` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee4f0` | `0x7ee4f0` | — | [method.md](../FUN_007ee4f0_0x7ee4f0/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_007f37c0` | `0x7f37c0` | — | [method.md](../FUN_007f37c0_0x7f37c0/method.md) | No |
| `FUN_007ee3a0` | `0x7ee3a0` | — | [method.md](../FUN_007ee3a0_0x7ee3a0/method.md) | No |
| `FUN_00705400` | `0x705400` | — | [method.md](../FUN_00705400_0x705400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705b6d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1 | `0x705b6d` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x705b6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee4f0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x705b74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x705b76` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x705b78` | **CBRANCH** | `` | `(ram, 0x705bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x705b7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| | | | | | |
| 7 | `0x705b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x705b83` | **CALL** | `` | `(ram, 0x804ef0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x705b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x705b8a` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x705b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x705b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x705b90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x705b92` | **CBRANCH** | `` | `(ram, 0x705bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x705b9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (register, 0x1c, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 16 | `0x705ba2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x705ba4` | **CBRANCH** | `` | `(ram, 0x705bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x705ba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x705ba9` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 20 | `0x705ba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x705ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x705bac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f37c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x705bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x705bb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x705bb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x705bb9` | **CBRANCH** | `` | `(ram, 0x705bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x705bbb` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 28 | `0x705bbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33, 1)` | Store value to memory address |
| 29 | `0x705bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x705bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x705bbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x705bc2` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 33 | `0x705bc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 34 | `0x705bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x705bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x705bcb` | **CALL** | `` | `(ram, 0x7ee3a0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 37 | `0x705bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 38 | `0x705bd0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x705bd7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x705bdc` | **CALL** | `` | `(ram, 0x705400, 8)` | Direct function call |
| | | | | | |
| 41 | `0x705be2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x705be5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |