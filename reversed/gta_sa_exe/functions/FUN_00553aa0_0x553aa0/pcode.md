# P-code Listing: `FUN_00553aa0`

> **Function:** `FUN_00553aa0` | **Entry:** `0x553aa0` | **Total ops:** 491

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
| `FUN_00732b20` | `0x732b20` | — | [method.md](../FUN_00732b20_0x732b20/method.md) | No |
| `FUN_0050ae90` | `0x50ae90` | — | [method.md](../FUN_0050ae90_0x50ae90/method.md) | No |
| `FUN_00733d90` | `0x733d90` | — | [method.md](../FUN_00733d90_0x733d90/method.md) | No |
| `FUN_00734570` | `0x734570` | — | [method.md](../FUN_00734570_0x734570/method.md) | No |
| `FUN_00553260` | `0x553260` | — | [method.md](../FUN_00553260_0x553260/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553aaa` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x553aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x553aaa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x553aaa` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x553aaa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x553aaa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x553aaa` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x553aaa` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x553aaa` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x553aaa` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x553aaa` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x553aaa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x553aaa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x553aaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x553ab7` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x553ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x553ab7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x553ab7` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x553ab7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x553ab7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x553ab7` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x553ab7` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x553ab7` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x553ab7` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x553ab7` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x553ab7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x553ab7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x553ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x553ac4` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 29 | `0x553ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x553ac4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x553ac4` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x553ac4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x553ac4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x553ac4` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x553ac4` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x553ac4` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x553ac4` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x553ac4` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x553ac4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x553ac4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x553ac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x553acf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x553ad1` | **CBRANCH** | `` | `(ram, 0x553ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x553adf` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x553adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x553adf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x8c, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x553adf` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x553adf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x553adf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x553adf` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x553adf` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x553adf` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x553adf` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x553adf` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x553adf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x553adf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x553adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x553ae5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x553aec` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x553af0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb76844, 4)` | Signed integer less-than (<) |
| 70 | `0x553af0` | **CBRANCH** | `` | `(ram, 0x553c68, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x553b00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x553b00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x553b00` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x553b00` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x553b00` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0xb75898, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x553b00` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b2, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x553b07` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 86 | `0x553b07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x553b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x553b0a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 89 | `0x553b0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x553b0e` | **CBRANCH** | `` | `(ram, 0x553b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x553b10` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 92 | `0x553b10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x553b10` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x553b10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x553b14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 96 | `0x553b14` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x553b14` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a6, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x553b1b` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer addition |
| 99 | `0x553b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x553b1b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x553b1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x553b1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x553b1e` | **CBRANCH** | `` | `(ram, 0x553c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x553b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x553b26` | **CBRANCH** | `` | `(ram, 0x553b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x553b28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x553b2a` | **CBRANCH** | `` | `(ram, 0x553c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x553b30` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 109 | `0x553b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x553b30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x553b34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 112 | `0x553b34` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x553b34` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x553b34` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x553b34` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x553b34` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x553b34` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x553b34` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x553b34` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x553b34` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x553b34` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x553b3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x553b41` | **CBRANCH** | `` | `(ram, 0x553c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x553b47` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 125 | `0x553b47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x553b47` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x553b47` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x553b47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x553b4a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 138 | `0x553b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x553b4e` | **CBRANCH** | `` | `(ram, 0x553ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x553b50` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 141 | `0x553b50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x553b50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 143 | `0x553b50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x553b57` | **CBRANCH** | `` | `(ram, 0x553bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x553b59` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x553b66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x553b66` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x553b66` | **INT_MULT** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 149 | `0x553b66` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x553b6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xe, 2)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x553b71` | **CBRANCH** | `` | `(ram, 0x553ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x553b73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x553b77` | **CBRANCH** | `` | `(ram, 0x553b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x553b7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 155 | `0x553b7e` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x553b7e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x553b7e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x553b7e` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x553b7e` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x553b7e` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x553b7e` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x553b7e` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x553b7e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x553b7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x553b83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x553b86` | **CBRANCH** | `` | `(ram, 0x553b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x553b8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 168 | `0x553b8d` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x553b8d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x553b8d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x553b8d` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x553b8d` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x553b8d` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x553b8d` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x553b8d` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x553b8d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x553b8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x553b92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x553b94` | **CBRANCH** | `` | `(ram, 0x553ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x553b96` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 181 | `0x553b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x553b96` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x553b96` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x553b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x553b9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 194 | `0x553b9a` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x553b9a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x553b9a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x553b9a` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x553b9a` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x553b9a` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x553b9a` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x553b9a` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x553b9a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x553b9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x553ba2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x553ba7` | **CBRANCH** | `` | `(ram, 0x553bbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x553ba9` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 207 | `0x553ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4), (ram, 0x8cd814, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x553ba9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x553ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x553bac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x553bae` | **CBRANCH** | `` | `(ram, 0x553c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x553bb0` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 222 | `0x553bb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x553bb3` | **BRANCH** | `` | `(ram, 0x553c0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x553bb5` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 225 | `0x553bb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x553bb5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 227 | `0x553bb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 228 | `0x553bb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x553bbc` | **CBRANCH** | `` | `(ram, 0x553ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x553bbe` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x553bbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x553bbe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x553bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x553bc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x553bc3` | **CBRANCH** | `` | `(ram, 0x553bca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x553bc5` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 246 | `0x553bc5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x553bc8` | **BRANCH** | `` | `(ram, 0x553bcd, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x553bca` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 249 | `0x553bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x553bcd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x553bd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 252 | `0x553bd4` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(ram, 0xb76870, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x553bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x553bdc` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(ram, 0xb76874, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 255 | `0x553bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x553be5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x553be5` | **FLOAT_SUB** | `(unique, 0x1000014d, 4)` | `(ram, 0xb76878, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 258 | `0x553be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x553bea` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x1000014d, 4), (unique, 0x1000014d, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x553bee` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x553bf0` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000149, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x553bf4` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x553bf6` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000012d, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x553bf8` | **FLOAT_SQRT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4)` | Floating-point square root |
| | | | | | |
| 265 | `0x553c04` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x733d90, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 266 | `0x553c04` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x553c04` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x553c04` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x553c04` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x553c04` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x553c04` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x553c04` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x553c04` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x553c04` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x553c04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x553c09` | **BRANCH** | `` | `(ram, 0x553c4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x553c0b` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 278 | `0x553c0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x553c0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x553c15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 281 | `0x553c15` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(ram, 0xb76870, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 282 | `0x553c1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x553c1d` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(ram, 0xb76874, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 284 | `0x553c1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x553c26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x553c26` | **FLOAT_SUB** | `(unique, 0x10000179, 4)` | `(ram, 0xb76878, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 287 | `0x553c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x553c2b` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000179, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x553c2f` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x553c31` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000175, 4)` | Floating-point addition |
| | | | | | |
| 291 | `0x553c35` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000161, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x553c37` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000171, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x553c39` | **FLOAT_SQRT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4)` | Floating-point square root |
| | | | | | |
| 294 | `0x553c45` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x734570, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 295 | `0x553c45` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x553c45` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x553c45` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x553c45` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x553c45` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x553c45` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x553c45` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x553c45` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x553c45` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x553c45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x553c4a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x553c4a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x553c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x553c4f` | **CBRANCH** | `` | `(ram, 0x553c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x553c51` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x553c51` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x553c52` | **CALL** | `` | `(ram, 0x553260, 8), (unique, 0x17200, 4)` | Direct function call |
| 329 | `0x553c52` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x553c52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x553c52` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x553c52` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x553c52` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x553c52` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x553c52` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x553c52` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x553c52` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x553c52` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x553c5a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x553c5f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 350 | `0x553c62` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb76844, 4)` | Signed integer less-than (<) |
| 351 | `0x553c62` | **CBRANCH** | `` | `(ram, 0x553b00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x553c68` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x553c68` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x553c6d` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(ram, 0xc1703c, 4), (const, 0x90, 4)` | Integer addition |
| 363 | `0x553c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x553c6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x553c78` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 366 | `0x553c78` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x553c78` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x553c78` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x553c78` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x553c78` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x553c78` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x553c78` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x553c78` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x553c78` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x553c78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x553c88` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(ram, 0xc1703c, 4), (const, 0x90, 4)` | Integer addition |
| 377 | `0x553c88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x553c88` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(ram, 0x8cd814, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 379 | `0x553c88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x553c8e` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(ram, 0xc1703c, 4), (const, 0x90, 4)` | Integer addition |
| 381 | `0x553c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 382 | `0x553c8e` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x553c8e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x553c8e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x553c8e` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x553c8e` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x553c8e` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x553c8e` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x553c8e` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x553c8e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x553c8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x553c8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x553c9a` | **CALL** | `` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 394 | `0x553c9a` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x553c9a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x553c9a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x553c9a` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x553c9a` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x553c9a` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x553c9a` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x553c9a` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x553c9a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x553c9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x553ca7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x553cab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb76840, 4)` | Signed integer less-than (<) |
| 406 | `0x553cab` | **CBRANCH** | `` | `(ram, 0x553cca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x553cb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 408 | `0x553cb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x553cb0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x553cb0` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xb748f8, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x553cb0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ae, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x553cb8` | **CALL** | `` | `(ram, 0x553260, 8), (unique, 0x17200, 4)` | Direct function call |
| 422 | `0x553cb8` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x553cb8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x553cb8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x553cb8` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x553cb8` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x553cb8` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x553cb8` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x553cb8` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x553cb8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x553cb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x553cc5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 433 | `0x553cc8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb76840, 4)` | Signed integer less-than (<) |
| 434 | `0x553cc8` | **CBRANCH** | `` | `(ram, 0x553cb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x553cca` | **MULTIEQUAL** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (ram, 0x8cd814, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x553cca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x553cd1` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 446 | `0x553cd1` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x553cd1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x553cd1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x553cd1` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x553cd1` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x553cd1` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x553cd1` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x553cd1` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x553cd1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x553cd1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x553cdf` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(ram, 0xc1703c, 4), (const, 0x90, 4)` | Integer addition |
| 457 | `0x553cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 458 | `0x553cdf` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x553cdf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x553cdf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x553cdf` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x553cdf` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x553cdf` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x553cdf` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x553cdf` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x553cdf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x553cdf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x553cdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x553cec` | **CALL** | `` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 470 | `0x553cec` | **INDIRECT** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x553cec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x553cec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x553cec` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x553cec` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x553cec` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x553cec` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x553cec` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x553cec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x553cec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x553cf7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 481 | `0x553cf7` | **COPY** | `(ram, 0x8cd814, 4)` | `(ram, 0x8cd814, 4)` | Direct copy/assignment of a value |
| 482 | `0x553cf7` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 483 | `0x553cf7` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 484 | `0x553cf7` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 485 | `0x553cf7` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| 486 | `0x553cf7` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 487 | `0x553cf7` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 488 | `0x553cf7` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 489 | `0x553cf7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 490 | `0x553cf7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |