# P-code Listing: `FUN_007f09c0`

> **Function:** `FUN_007f09c0` | **Entry:** `0x7f09c0` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0210` | `0x7f0210` | — | [method.md](../FUN_007f0210_0x7f0210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f09c5` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7f09c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f09c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f09c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7f09ca` | **CBRANCH** | `` | `(ram, 0x7f0ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7f09d0` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 6 | `0x7f09d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7f09d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7f09d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7f09d8` | **CBRANCH** | `` | `(ram, 0x7f09e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7f09da` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 11 | `0x7f09da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7f09da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7f09e0` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 14 | `0x7f09e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x7f09e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f09e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7f09e6` | **BRANCH** | `` | `(ram, 0x7f0a0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7f09e8` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 19 | `0x7f09e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7f09e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f09ee` | **INT_NOTEQUAL** | `(unique, 0x1000003f, 1)` | `(unique, 0x1000003b, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7f09f0` | **CBRANCH** | `` | `(ram, 0x7f09fe, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f09f0` | **MULTIEQUAL** | `(unique, 0x10000037, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f09f0` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f09f0` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f09f0` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7f09f4` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000003b, 4), (const, 0x9c, 4)` | Integer addition |
| 28 | `0x7f09f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7f09f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f09fc` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000003b, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f09fc` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f09fe` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 33 | `0x7f09fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7f09fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f0a04` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000037, 4), (const, 0x9c, 4)` | Integer addition |
| 36 | `0x7f0a04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 37 | `0x7f0a04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f0a04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7f0a0a` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 40 | `0x7f0a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7f0a0a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f0a0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7f0a10` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x7f0a10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x7f0a10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f0a10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7f0a17` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7f0a19` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 49 | `0x7f0a19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x7f0a19` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f0a19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7f0a23` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 53 | `0x7f0a23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 54 | `0x7f0a23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f0a23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f0a29` | **CBRANCH** | `` | `(ram, 0x7f0a3f, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7f0a29` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7f0a29` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7f0a29` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(stack, 0x8, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7f0a2d` | **CALL** | `` | `(ram, 0x7f0210, 8), (unique, 0x10000040, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x7f0a2d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f0a2d` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f0a2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000045, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7f0a32` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 65 | `0x7f0a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7f0a32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7f0a3d` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7f0a3f` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000049, 4), (const, 0xa0, 4)` | Integer addition |
| 69 | `0x7f0a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7f0a3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7f0a47` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 72 | `0x7f0a47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7f0a47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7f0a4a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 75 | `0x7f0a4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7f0a4c` | **CBRANCH** | `` | `(ram, 0x7f0a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f0a54` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000045, 4), (const, 0xbc, 4)` | Integer addition |
| 78 | `0x7f0a54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7f0a54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7f0a5a` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 81 | `0x7f0a5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x7f0a5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000045, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f0a5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7f0a63` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000049, 4), (const, 0xa0, 4)` | Integer addition |
| 85 | `0x7f0a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7f0a63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7f0a69` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7f0a6f` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 89 | `0x7f0a6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 90 | `0x7f0a6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f0a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f0a78` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x10000049, 4), (const, 0xa0, 4)` | Integer addition |
| 93 | `0x7f0a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7f0a78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7f0a7e` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 96 | `0x7f0a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x7f0a7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7f0a84` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 99 | `0x7f0a87` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x7f0a87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 101 | `0x7f0a87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f0a87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7f0a8a` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000049, 4), (const, 0xa0, 4)` | Integer addition |
| 104 | `0x7f0a8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7f0a8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7f0a96` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7f0a99` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 108 | `0x7f0a99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 109 | `0x7f0a99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f0a99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7f0a9f` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000049, 4), (const, 0xa0, 4)` | Integer addition |
| 112 | `0x7f0a9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x7f0a9f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000045, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f0a9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7f0aa5` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 116 | `0x7f0aa7` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 117 | `0x7f0aa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 118 | `0x7f0aa7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f0aa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7f0aaa` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x10000049, 4), (const, 0x3, 4)` | Integer addition |
| 121 | `0x7f0aaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7f0aaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7f0aad` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 124 | `0x7f0aaf` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x10000049, 4), (const, 0x3, 4)` | Integer addition |
| 125 | `0x7f0aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 126 | `0x7f0aaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f0aaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7f0ab2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7f0ab2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x7f0ab6` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 131 | `0x7f0ab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7f0ab6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7f0abc` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 134 | `0x7f0abc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 135 | `0x7f0abc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f0abc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7f0ac2` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 138 | `0x7f0ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 139 | `0x7f0ac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f0ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7f0ac8` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 142 | `0x7f0ac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 143 | `0x7f0ac8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f0ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7f0acb` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 146 | `0x7f0acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x7f0acb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7f0ad1` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 149 | `0x7f0ad1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x7f0ad1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f0ad1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7f0ad7` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 153 | `0x7f0ad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x7f0ad7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7f0add` | **INT_NOTEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x1000004d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x7f0adf` | **CBRANCH** | `` | `(ram, 0x7f0af5, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7f0adf` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7f0adf` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7f0adf` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7f0ae3` | **CALL** | `` | `(ram, 0x7f0210, 8), (unique, 0x1000004d, 4), (unique, 0x1...` | Direct function call |
| 161 | `0x7f0ae3` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f0ae3` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f0ae3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000052, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x7f0ae8` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 165 | `0x7f0ae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x7f0ae8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7f0af3` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7f0af5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4)` | Direct copy/assignment of a value |
| 169 | `0x7f0af5` | **COPY** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000052, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x7f0af8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x7f0af8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |