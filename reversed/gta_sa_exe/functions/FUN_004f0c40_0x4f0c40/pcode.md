# P-code Listing: `FUN_004f0c40`

> **Function:** `FUN_004f0c40` | **Entry:** `0x4f0c40` | **Total ops:** 632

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
| `FUN_004d79d0` | `0x4d79d0` | — | [method.md](../FUN_004d79d0_0x4d79d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| int * | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f0c55` | **CBRANCH** | `` | `(ram, 0x4f0df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4f0c5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4f0c60` | **CBRANCH** | `` | `(ram, 0x4f0df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4f0c66` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x4f0c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4f0c66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f0c69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4f0c6b` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x4f0c6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f0c6e` | **CBRANCH** | `` | `(ram, 0x4f0c76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f0c70` | **INT_ADD** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4f0c76` | **LOAD** | `(unique, 0x10000261, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4f0c76` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4f0c76` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f0c78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4f0c7a` | **CBRANCH** | `` | `(ram, 0x4f0c82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f0c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x4f0c7f` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x4f0c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4f0c7f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x4f0c7f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4f0c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4f0c82` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x4f0c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4f0c82` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4f0c82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4f0c85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4f0c87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x4f0c87` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4f0c89` | **CBRANCH** | `` | `(ram, 0x4f0c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4f0c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x4f0c8e` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x4f0c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4f0c8e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x4f0c8e` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f0c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f0c91` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4f0c9f` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 39 | `0x4f0c9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 40 | `0x4f0c9f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f0c9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4f0caa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4f0cae` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x4f0cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x4f0cae` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f0cae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f0cb1` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 48 | `0x4f0cb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x4f0cb1` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f0cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f0cb4` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 52 | `0x4f0cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x4f0cb4` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f0cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4f0cb7` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 56 | `0x4f0cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x4f0cb7` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f0cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f0cbb` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 60 | `0x4f0cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x4f0cbb` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f0cbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4f0cbf` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 64 | `0x4f0cbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x4f0cbf` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4f0cbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4f0cc3` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 68 | `0x4f0cc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x4f0cc3` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4f0cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4f0cc6` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 72 | `0x4f0cc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 73 | `0x4f0cc6` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f0cc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4f0cc9` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 76 | `0x4f0cc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 2)` | Store value to memory address |
| 77 | `0x4f0cc9` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f0cc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4f0cd0` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 80 | `0x4f0cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 2)` | Store value to memory address |
| 81 | `0x4f0cd0` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4f0cd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4f0cd7` | **CBRANCH** | `` | `(ram, 0x4f0cec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4f0cd9` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x4f0cdc` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 86 | `0x4f0cdf` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 87 | `0x4f0ce2` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 88 | `0x4f0ce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 89 | `0x4f0ce2` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4f0ce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4f0ce6` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 92 | `0x4f0ce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x4f0ce6` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f0ce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4f0ce9` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 96 | `0x4f0ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 97 | `0x4f0ce9` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f0ce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4f0cec` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 100 | `0x4f0cec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4f0cec` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4f0cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4f0cef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x4f0cf1` | **CBRANCH** | `` | `(ram, 0x4f0d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4f0cf3` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 106 | `0x4f0cf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4f0cf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4f0cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4f0cf8` | **CBRANCH** | `` | `(ram, 0x4f0d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4f0cfa` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 111 | `0x4f0cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4f0cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4f0cff` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 114 | `0x4f0d01` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x5dc0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 115 | `0x4f0d06` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 116 | `0x4f0d06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 117 | `0x4f0d06` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4f0d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4f0d09` | **CBRANCH** | `` | `(ram, 0x4f0d10, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4f0d0b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5dc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x4f0d10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x4f0d12` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 123 | `0x4f0d14` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 124 | `0x4f0d15` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 125 | `0x4f0d15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 126 | `0x4f0d15` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f0d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4f0d18` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 129 | `0x4f0d1f` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 130 | `0x4f0d1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 131 | `0x4f0d1f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f0d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4f0d22` | **BRANCH** | `` | `(ram, 0x4f0d2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x4f0d24` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4f0d28` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 136 | `0x4f0d28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 137 | `0x4f0d28` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f0d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4f0d2b` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4f0d2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x4f0d31` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0x8a, 4)` | Integer addition |
| 142 | `0x4f0d31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x4f0d31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4f0d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x4f0d40` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x4f0d43` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x4f0d4d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4f0d51` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 149 | `0x4f0d56` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x4f0d56` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x80b4, 4)` | Integer addition |
| | | | | | |
| 151 | `0x4f0d5d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x4f0d6b` | **INT_MULT** | `(unique, 0x10000196, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x4f0d6f` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 154 | `0x4f0d6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 155 | `0x4f0d6f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4f0d6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4f0d72` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4f0d77` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x47, 4)` | Integer addition |
| 159 | `0x4f0d77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4f0d7a` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0x4b, 4)` | Integer addition |
| 161 | `0x4f0d7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 162 | `0x4f0d7a` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4f0d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4f0d7d` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 165 | `0x4f0d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 166 | `0x4f0d7d` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4f0d7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4f0d80` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 169 | `0x4f0d80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 170 | `0x4f0d80` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4f0d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4f0d83` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x4f0d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4f0d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4f0d86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x4f0d8b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4f0d8f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4f0d9b` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x57, 4)` | Integer addition |
| 179 | `0x4f0d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 180 | `0x4f0d9b` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4f0d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4f0d9f` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 183 | `0x4f0d9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 184 | `0x4f0d9f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4f0d9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4f0da5` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x55, 4)` | Integer addition |
| 187 | `0x4f0da5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 2)` | Store value to memory address |
| 188 | `0x4f0da5` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4f0da5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4f0dab` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x53, 4)` | Integer addition |
| 191 | `0x4f0dab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 192 | `0x4f0dab` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f0dab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4f0db1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 195 | `0x4f0db1` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x4f0db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x4f0db9` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 198 | `0x4f0db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x4f0db9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 200 | `0x4f0db9` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4f0db9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f0db9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6f00, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f0db9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4f0db9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4f0db9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4f0db9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4f0db9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4f0db9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4f0db9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4f0db9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4f0dbc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 212 | `0x4f0dbe` | **CBRANCH** | `` | `(ram, 0x4f0df8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x4f0dc7` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x4f0dc9` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x4f0dc9` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4f0dce` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb5f898, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 217 | `0x4f0dd4` | **LOAD** | `(unique, 0x100002f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x4f0dd4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4f0dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x4f0dd8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x4f0ddd` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 222 | `0x4f0ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x4f0ddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4f0de3` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 225 | `0x4f0de3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x4f0de3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 227 | `0x4f0de3` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(register, 0x0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4f0de3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4f0de3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4f0de3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4f0de3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4f0de3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4f0de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4f0de6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 242 | `0x4f0de8` | **CBRANCH** | `` | `(ram, 0x4f0e04, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4f0dea` | **LOAD** | `(unique, 0x100003e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4f0dea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4f0dec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x4f0dee` | **CBRANCH** | `` | `(ram, 0x4f0df6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4f0df0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x4f0df3` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x4f0df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4f0df3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 251 | `0x4f0df3` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4f0df3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4f0df3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4f0df3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4f0df3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4f0df3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4f0df3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4f0df3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4f0df3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4f0df3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4f0df3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4f0df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x4f0df6` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f0df6` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x4f0df8` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4), (ram, 0xb5f898, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4f0dfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x4f0e01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 268 | `0x4f0e01` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x4f0e04` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 270 | `0x4f0e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x4f0e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x4f0e07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x4f0e09` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 274 | `0x4f0e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x4f0e09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4f0e0f` | **CBRANCH** | `` | `(ram, 0x4f0e52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x4f0e19` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x4f0e19` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 279 | `0x4f0e19` | **COPY** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x4f0e1c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x4f0e1c` | **CBRANCH** | `` | `(ram, 0x4f0e1e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4f0e1c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 283 | `0x4f0e1c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 284 | `0x4f0e1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 285 | `0x4f0e1c` | **BRANCH** | `` | `(ram, 0x4f0e1c, 1)` | Unconditional jump to target address |
| 286 | `0x4f0e1c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4f0e1c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4f0e1c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4f0e1c` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4f0e1c` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4f0e1c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4f0e1c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4f0e1c` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 294 | `0x4f0e1c` | **COPY** | `(unique, 0x10000255, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x4f0e24` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| 296 | `0x4f0e24` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 297 | `0x4f0e24` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x4f0e27` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x4f0e27` | **CBRANCH** | `` | `(ram, 0x4f0e29, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x4f0e27` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 301 | `0x4f0e27` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (const, 0x1, 4)` | Integer addition |
| 302 | `0x4f0e27` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (const, 0x1, 4)` | Integer addition |
| 303 | `0x4f0e27` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003e1, 4)` | Load value from memory address |
| 304 | `0x4f0e27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e5, 4), (unique, 0x12...` | Store value to memory address |
| 305 | `0x4f0e27` | **BRANCH** | `` | `(ram, 0x4f0e27, 1)` | Unconditional jump to target address |
| 306 | `0x4f0e27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4f0e27` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4f0e27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4f0e27` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4f0e27` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4f0e27` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 312 | `0x4f0e27` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 313 | `0x4f0e27` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 314 | `0x4f0e27` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| 315 | `0x4f0e27` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 316 | `0x4f0e27` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| 317 | `0x4f0e27` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 318 | `0x4f0e27` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x4f0e29` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 320 | `0x4f0e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x4f0e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x4f0e2c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 323 | `0x4f0e2e` | **CBRANCH** | `` | `(ram, 0x4f0e49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x4f0e34` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Integer subtraction |
| | | | | | |
| 325 | `0x4f0e36` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 326 | `0x4f0e36` | **CAST** | `(unique, 0x10000391, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 327 | `0x4f0e36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x4f0e3b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 329 | `0x4f0e3e` | **COPY** | `(unique, 0x10000231, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x4f0e40` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 331 | `0x4f0e40` | **CBRANCH** | `` | `(ram, 0x4f0e42, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4f0e40` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 333 | `0x4f0e40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x4f0e40` | **BRANCH** | `` | `(ram, 0x4f0e40, 1)` | Unconditional jump to target address |
| 335 | `0x4f0e40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4f0e40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000235, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4f0e40` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4f0e40` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4f0e40` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4f0e40` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x4f0e44` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 342 | `0x4f0e44` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4f0e47` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x4f0e47` | **CBRANCH** | `` | `(ram, 0x4f0e49, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 345 | `0x4f0e47` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 346 | `0x4f0e47` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003c5, 4), (const, 0x1, 4)` | Integer addition |
| 347 | `0x4f0e47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cd, 4), (const, 0x0, 1)` | Store value to memory address |
| 348 | `0x4f0e47` | **BRANCH** | `` | `(ram, 0x4f0e47, 1)` | Unconditional jump to target address |
| 349 | `0x4f0e47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4f0e47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000225, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4f0e47` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4f0e47` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4f0e47` | **COPY** | `(unique, 0x10000225, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 354 | `0x4f0e47` | **CAST** | `(unique, 0x100003c5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 355 | `0x4f0e47` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| 356 | `0x4f0e47` | **CAST** | `(unique, 0x100003cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x4f0e49` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 358 | `0x4f0e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 359 | `0x4f0e49` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4f0e49` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4f0e49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4f0e4d` | **BRANCH** | `` | `(ram, 0x4f0eec, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x4f0e52` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 364 | `0x4f0e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x4f0e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4f0e59` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 367 | `0x4f0e5b` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000311, 4), (register, 0x0, 4)` | Integer addition |
| 368 | `0x4f0e5b` | **CAST** | `(unique, 0x10000311, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 369 | `0x4f0e5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x4f0e64` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x4f0e64` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 372 | `0x4f0e64` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x4f0e67` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 374 | `0x4f0e67` | **CBRANCH** | `` | `(ram, 0x4f0e69, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 375 | `0x4f0e67` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 376 | `0x4f0e67` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 377 | `0x4f0e67` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 378 | `0x4f0e67` | **BRANCH** | `` | `(ram, 0x4f0e67, 1)` | Unconditional jump to target address |
| 379 | `0x4f0e67` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4f0e67` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4f0e67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4f0e67` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4f0e67` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4f0e67` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x4f0e67` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x4f0e67` | **COPY** | `(unique, 0x1000020d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 387 | `0x4f0e67` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x4f0e6b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 389 | `0x4f0e6b` | **COPY** | `(unique, 0x100001f9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 390 | `0x4f0e6b` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x4f0e6e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 392 | `0x4f0e6e` | **CBRANCH** | `` | `(ram, 0x4f0e70, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 393 | `0x4f0e6e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 394 | `0x4f0e6e` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x10000375, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x4f0e6e` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x1000037d, 4), (const, 0x1, 4)` | Integer addition |
| 396 | `0x4f0e6e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000385, 4)` | Load value from memory address |
| 397 | `0x4f0e6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000389, 4), (unique, 0x12...` | Store value to memory address |
| 398 | `0x4f0e6e` | **BRANCH** | `` | `(ram, 0x4f0e6e, 1)` | Unconditional jump to target address |
| 399 | `0x4f0e6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4f0e6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100001fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4f0e6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4f0e6e` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4f0e6e` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4f0e6e` | **COPY** | `(unique, 0x100001fd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 405 | `0x4f0e6e` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 406 | `0x4f0e6e` | **CAST** | `(unique, 0x10000375, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 407 | `0x4f0e6e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| 408 | `0x4f0e6e` | **CAST** | `(unique, 0x1000037d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 409 | `0x4f0e6e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| 410 | `0x4f0e6e` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 411 | `0x4f0e6e` | **CAST** | `(unique, 0x10000389, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4f0e70` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 413 | `0x4f0e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x4f0e70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4f0e73` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 416 | `0x4f0e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x4f0e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x4f0e78` | **INT_DIV** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| | | | | | |
| 419 | `0x4f0e7a` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000116, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 420 | `0x4f0e7b` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 421 | `0x4f0e7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 422 | `0x4f0e7b` | **SUBPIECE** | `(unique, 0x10000116, 2)` | `(unique, 0x100001a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 423 | `0x4f0e7b` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4f0e7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x4f0e82` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 426 | `0x4f0e87` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 427 | `0x4f0e8a` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 428 | `0x4f0e8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x4f0e8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x4f0e8d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 431 | `0x4f0e8f` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 432 | `0x4f0e8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 433 | `0x4f0e8f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4f0e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x4f0e92` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 436 | `0x4f0e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x4f0e92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x4f0e95` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x4f0e97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 440 | `0x4f0e99` | **CBRANCH** | `` | `(ram, 0x4f0ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x4f0e9b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x4f0ea0` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 443 | `0x4f0ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x4f0ea0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4f0ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4f0ea0` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4f0ea0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x4f0ea3` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 449 | `0x4f0ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x4f0ea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x4f0ea6` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 452 | `0x4f0ea9` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 453 | `0x4f0ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x4f0ea9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4f0eaf` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 456 | `0x4f0eaf` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x4f0eb1` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x1c, 4), (unique, 0x10000341, 4)` | Integer addition |
| 458 | `0x4f0eb1` | **CAST** | `(unique, 0x10000341, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 459 | `0x4f0eb1` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x4f0eb7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x4f0eb7` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 462 | `0x4f0eb7` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x4f0eba` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 464 | `0x4f0eba` | **CBRANCH** | `` | `(ram, 0x4f0ebc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 465 | `0x4f0eba` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 466 | `0x4f0eba` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 467 | `0x4f0eba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 468 | `0x4f0eba` | **BRANCH** | `` | `(ram, 0x4f0eba, 1)` | Unconditional jump to target address |
| 469 | `0x4f0eba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4f0eba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4f0eba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000229, 4), (unique, 0x1000022d, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4f0eba` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4f0eba` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4f0eba` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4f0eba` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4f0eba` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 477 | `0x4f0eba` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4f0ebe` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 479 | `0x4f0ebe` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 480 | `0x4f0ebe` | **COPY** | `(unique, 0x10000219, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x4f0ec1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 482 | `0x4f0ec1` | **CBRANCH** | `` | `(ram, 0x4f0ec3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 483 | `0x4f0ec1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 484 | `0x4f0ec1` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x1000035d, 4), (const, 0x1, 4)` | Integer addition |
| 485 | `0x4f0ec1` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x10000365, 4), (const, 0x1, 4)` | Integer addition |
| 486 | `0x4f0ec1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000036d, 4)` | Load value from memory address |
| 487 | `0x4f0ec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000371, 4), (unique, 0x12...` | Store value to memory address |
| 488 | `0x4f0ec1` | **BRANCH** | `` | `(ram, 0x4f0ec1, 1)` | Unconditional jump to target address |
| 489 | `0x4f0ec1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4f0ec1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4f0ec1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000021d, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4f0ec1` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4f0ec1` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4f0ec1` | **COPY** | `(unique, 0x100001ed, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 495 | `0x4f0ec1` | **COPY** | `(unique, 0x1000021d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 496 | `0x4f0ec1` | **CAST** | `(unique, 0x1000035d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 497 | `0x4f0ec1` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| 498 | `0x4f0ec1` | **CAST** | `(unique, 0x10000365, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 499 | `0x4f0ec1` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| 500 | `0x4f0ec1` | **CAST** | `(unique, 0x1000036d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 501 | `0x4f0ec1` | **CAST** | `(unique, 0x10000371, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x4f0ec3` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 503 | `0x4f0ec3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 504 | `0x4f0ec3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 505 | `0x4f0ec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x4f0eca` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 507 | `0x4f0eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x4f0eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x4f0ecd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 510 | `0x4f0ece` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 511 | `0x4f0ed1` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 512 | `0x4f0ed3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 513 | `0x4f0ed5` | **CBRANCH** | `` | `(ram, 0x4f0ea0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x4f0ed7` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 515 | `0x4f0ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x4f0ed7` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4f0ed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x4f0edd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d79d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 519 | `0x4f0edd` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4f0edd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4f0edd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4f0edd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4f0edd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4f0edd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x4f0ee2` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 533 | `0x4f0ee5` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 534 | `0x4f0ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 535 | `0x4f0ee5` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4f0ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x4f0ee8` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 538 | `0x4f0ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 539 | `0x4f0ee8` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4f0ee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x4f0eec` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4f0eec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x4f0ef0` | **LOAD** | `(unique, 0x1000039d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x4f0ef0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x4f0ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 557 | `0x4f0eff` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 558 | `0x4f0eff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x4f0eff` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | Indirect (virtual/computed) function call |
| 560 | `0x4f0eff` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4f0eff` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4f0eff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4f0eff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4f0eff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4f0eff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4f0eff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4f0eff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4f0eff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4f0eff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4f0eff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4f0eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x4f0f06` | **LOAD** | `(unique, 0x100003a5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x4f0f06` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x4f0f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 575 | `0x4f0f0c` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 576 | `0x4f0f0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x4f0f0c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | Indirect (virtual/computed) function call |
| 578 | `0x4f0f0c` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4f0f0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4f0f0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x4f0f0f` | **LOAD** | `(unique, 0x100003ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x4f0f0f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x4f0f11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b1, 4)` | Load value from memory address |
| 592 | `0x4f0f11` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x4f0f13` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 594 | `0x4f0f1d` | **LOAD** | `(unique, 0x100003b5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 595 | `0x4f0f1d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 596 | `0x4f0f1d` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4f0f1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4f0f1d` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0x859390, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x4f0f1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x4f0f1f` | **LOAD** | `(unique, 0x100003b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x4f0f1f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x4f0f26` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 611 | `0x4f0f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc2c8000...` | Store value to memory address |
| 612 | `0x4f0f26` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4f0f26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x4f0f2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 615 | `0x4f0f30` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 616 | `0x4f0f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x4f0f30` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0xfff...` | Indirect (virtual/computed) function call |
| 618 | `0x4f0f30` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4f0f30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4f0f30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4f0f30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4f0f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4f0f30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4f0f30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4f0f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4f0f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4f0f30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4f0f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x4f0f36` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x4f0f3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 631 | `0x4f0f3c` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_DIV** | Unsigned integer division |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |