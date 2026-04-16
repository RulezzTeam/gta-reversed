# P-code Listing: `FUN_004b4709`

> **Function:** `FUN_004b4709` | **Entry:** `0x4b4709` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4709` | **SUBPIECE** | `(stack, 0x13, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x4b470c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| | | | | | |
| 2 | `0x4b4711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4b4713` | **CBRANCH** | `` | `(ram, 0x4b4748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4b471e` | **CALL** | `(unique, 0x10000095, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 5 | `0x4b471e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4b4723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4b472b` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x4b472b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4b472b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x4b472b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b472e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4b4730` | **CBRANCH** | `` | `(ram, 0x4b4748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4b4732` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 14 | `0x4b4732` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4b4732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4b4735` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x4b4737` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 18 | `0x4b4737` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4b4737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4b473e` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 21 | `0x4b473e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc0, 4)` | Store value to memory address |
| 22 | `0x4b473e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4b4745` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 24 | `0x4b4745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 25 | `0x4b4745` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4b4748` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 27 | `0x4b4748` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4b4748` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 29 | `0x4b4748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x4b4748` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4b474c` | **CBRANCH** | `` | `(ram, 0x4b481f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4b4756` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4b4758` | **CBRANCH** | `` | `(ram, 0x4b481f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4b475e` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 35 | `0x4b475e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4b475e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4b475e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4b476c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4b476f` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 40 | `0x4b476f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x4b476f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4b4774` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x4b4777` | **CBRANCH** | `` | `(ram, 0x4b481f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4b477d` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4b477d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4b477d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4b4780` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x4b4780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4b4780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4b4783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x4b4785` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 52 | `0x4b4788` | **CBRANCH** | `` | `(ram, 0x4b478d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4b478a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4b478d` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x4b478d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4b478d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4b478d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4b4790` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4b4792` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 60 | `0x4b4795` | **CBRANCH** | `` | `(ram, 0x4b479a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4b4797` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 62 | `0x4b479a` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x4b479a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4b479a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4b479a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4b479d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4b479f` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x4b479f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4b47a2` | **CBRANCH** | `` | `(ram, 0x4b47a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4b47a4` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x4b47a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4b47a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x4b47a7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x4b47a9` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 75 | `0x4b47a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4b47ac` | **CBRANCH** | `` | `(ram, 0x4b47b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4b47ae` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x4b47ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4b47b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 80 | `0x4b47b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4b47b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x4b47b7` | **FLOAT_SUB** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x4b47bd` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x4b47bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4b47bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4b47c0` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x4b47c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4b47c0` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 89 | `0x4b47c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4b47c7` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| | | | | | |
| 91 | `0x4b47d0` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000041, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x4b47d4` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x14, 4), (const, 0x46c, 4)` | Integer addition |
| 93 | `0x4b47d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x4b47d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4b47da` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x4b47dd` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x14, 4), (const, 0x46c, 4)` | Integer addition |
| 97 | `0x4b47dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 98 | `0x4b47dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4b47e3` | **FLOAT_NEG** | `(unique, 0x10000061, 4)` | `(unique, 0x1000005d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 100 | `0x4b47f6` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000004d, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x4b4808` | **FLOAT_NEG** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 102 | `0x4b481a` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000061, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 103 | `0x4b4826` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |