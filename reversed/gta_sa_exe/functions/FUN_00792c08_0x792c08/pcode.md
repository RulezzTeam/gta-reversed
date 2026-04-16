# P-code Listing: `FUN_00792c08`

> **Function:** `FUN_00792c08` | **Entry:** `0x792c08` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079280e` | `0x79280e` | — | [method.md](../FUN_0079280e_0x79280e/method.md) | No |
| `FUN_0079227b` | `0x79227b` | — | [method.md](../FUN_0079227b_0x79227b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792c10` | **INT_EQUAL** | `(unique, 0x10000083, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x792c15` | **CBRANCH** | `` | `(ram, 0x792c74, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 2 | `0x792c15` | **MULTIEQUAL** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, ...` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x792c15` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(stack, 0x8, 4), (unique, 0x10000088, 4), (register, 0x8,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x792c1b` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000084, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x792c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x792c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x792c1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x792c1f` | **CBRANCH** | `` | `(ram, 0x792c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x792c21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x792c24` | **CBRANCH** | `` | `(ram, 0x792c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x792c27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x792c28` | **CBRANCH** | `` | `(ram, 0x792c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x792c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x792c2b` | **CBRANCH** | `` | `(ram, 0x792c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x792c2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x792c2f` | **CBRANCH** | `` | `(ram, 0x792c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x792c31` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x10000084, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x792c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x792c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x792c34` | **BRANCH** | `` | `(ram, 0x792c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x792c36` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000084, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x792c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x792c36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x792c3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 25 | `0x792c43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x792c45` | **CBRANCH** | `` | `(ram, 0x792c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x792c4b` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 28 | `0x792c4f` | **BRANCH** | `` | `(ram, 0x792c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x792c51` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000084, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x792c51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x792c51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x792c54` | **BRANCH** | `` | `(ram, 0x792c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x792c56` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000084, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x792c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x792c56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x792c5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 37 | `0x792c60` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000088, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x792c62` | **CBRANCH** | `` | `(ram, 0x792c69, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x792c64` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000084, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x792c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x792c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x792c67` | **BRANCH** | `` | `(ram, 0x792c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x792c69` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000084, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x792c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x792c69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x792c6c` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x792c79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 48 | `0x792c79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x792c79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 50 | `0x792c79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x792c7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x792c7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x792c7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x792c7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x792c87` | **CALL** | `` | `(ram, 0x79227b, 8)` | Direct function call |
| | | | | | |
| 56 | `0x792c91` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000084, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x792c91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x792c91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x792c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x792c9a` | **CBRANCH** | `` | `(ram, 0x792cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x792c9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x792c9d` | **CBRANCH** | `` | `(ram, 0x792cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x792c9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x792ca0` | **CBRANCH** | `` | `(ram, 0x792cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x792ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x792ca3` | **CBRANCH** | `` | `(ram, 0x792cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x792ca5` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x792ca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 69 | `0x792ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x792cac` | **BRANCH** | `` | `(ram, 0x792cb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x792cae` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x792cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x792cae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x792cb1` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000084, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x792cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x792cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x792cb4` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x792cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 79 | `0x792cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x792cba` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x792cba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 82 | `0x792cba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x792cbd` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 84 | `0x792cbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 85 | `0x792cbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x792cc0` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000084, 4), (const, 0x20, 4)` | Integer addition |
| 87 | `0x792cc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x792cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x792cc3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x792cc9` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x792cc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 92 | `0x792cc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |