# P-code Listing: `FUN_005744d0`

> **Function:** `FUN_005744d0` | **Entry:** `0x5744d0` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f8a90` | `0x7f8a90` | — | [method.md](../FUN_007f8a90_0x7f8a90/method.md) | No |
| `FUN_00745c70` | `0x745c70` | — | [method.md](../FUN_00745c70_0x745c70/method.md) | No |
| `FUN_0057c520` | `0x57c520` | — | [method.md](../FUN_0057c520_0x57c520/method.md) | No |
| `FUN_00585b20` | `0x585b20` | — | [method.md](../FUN_00585b20_0x585b20/method.md) | No |
| `FUN_00541d70` | `0x541d70` | — | [method.md](../FUN_00541d70_0x541d70/method.md) | No |
| `FUN_00507040` | `0x507040` | — | [method.md](../FUN_00507040_0x507040/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `FUN_00619140` | `0x619140` | — | [method.md](../FUN_00619140_0x619140/method.md) | No |
| `FUN_00561af0` | `0x561af0` | — | [method.md](../FUN_00561af0_0x561af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5744d9` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x1ade, 4)` | Integer addition |
| 1 | `0x5744d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5744d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5744d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5744df` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 5 | `0x5744df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x5744df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5744e5` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x1b1c, 4)` | Integer addition |
| 8 | `0x5744e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x5744e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5744eb` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 11 | `0x5744eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5744eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5744ee` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x15f, 4)` | Integer addition |
| 14 | `0x5744ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5744ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5744f4` | **CBRANCH** | `` | `(ram, 0x574517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5744f6` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 18 | `0x5744f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x5744f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5744fd` | **CALL** | `` | `(ram, 0x7f8a90, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 21 | `0x574502` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 22 | `0x574502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x574502` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x574509` | **CALL** | `` | `(ram, 0x745c70, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 25 | `0x574511` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x1ade, 4)` | Integer addition |
| 26 | `0x574511` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x574511` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x574519` | **CALL** | `` | `(ram, 0x57c520, 8)` | Direct function call |
| | | | | | |
| 29 | `0x57451e` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 30 | `0x57451e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x57451e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x574521` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0xa900, 4), (const, 0x44898000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x574527` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 34 | `0x574527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x574527` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x57452d` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 37 | `0x57452d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x57452d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x574530` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x574530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 41 | `0x574530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x574534` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (const, 0x44898000, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x57453a` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 44 | `0x57453a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4489800...` | Store value to memory address |
| 45 | `0x57453a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x574545` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 47 | `0x574545` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x574545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x574548` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (const, 0x44898000, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x57454e` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 51 | `0x57454e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x57454e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x574551` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (const, 0x44898000, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x574563` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000b2, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x574566` | **CBRANCH** | `` | `(ram, 0x574570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x574568` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 57 | `0x574568` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x574568` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x57456b` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x57456d` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 61 | `0x57456d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x57456d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x574576` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d6, 4), (const, 0x44200000, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x574581` | **CBRANCH** | `` | `(ram, 0x574593, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x574589` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(const, 0x44200000, 4), (unique, 0x100000d6, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x57458d` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 67 | `0x57458d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x57458d` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 69 | `0x57458d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x574590` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 71 | `0x574590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x574590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x57459b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000052, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x57459e` | **CBRANCH** | `` | `(ram, 0x5745a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5745a0` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 76 | `0x5745a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5745a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5745a3` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (unique, 0x10000052, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x5745a5` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 80 | `0x5745a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 81 | `0x5745a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5745ae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a6, 4), (const, 0x43e00000, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x5745b9` | **CBRANCH** | `` | `(ram, 0x5745cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5745c1` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(const, 0x43e00000, 4), (unique, 0x100000a6, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x5745c5` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 86 | `0x5745c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5745c5` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 88 | `0x5745c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5745c8` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 90 | `0x5745c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 91 | `0x5745c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5745cb` | **CALL** | `` | `(ram, 0x585b20, 8)` | Direct function call |
| | | | | | |
| 93 | `0x5745d0` | **CALL** | `` | `(ram, 0x541d70, 8)` | Direct function call |
| | | | | | |
| 94 | `0x5745d5` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 95 | `0x5745d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x5745d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x5745d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5745db` | **CBRANCH** | `` | `(ram, 0x5745fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5745dd` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 100 | `0x5745dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 101 | `0x5745dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5745e4` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 103 | `0x5745e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x5745e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5745e8` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x1af8, 4)` | Integer addition |
| 106 | `0x5745e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x5745e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5745ee` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x1afc, 4)` | Integer addition |
| 109 | `0x5745ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x5745ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5745f4` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 112 | `0x5745f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x5745f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5745ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507040, 8)` | Direct function call |
| | | | | | |
| 115 | `0x574609` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 116 | `0x574609` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 117 | `0x574609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x57460c` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 119 | `0x57460c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9d, 1)` | Store value to memory address |
| 120 | `0x57460c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x574610` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000159, 4)` | Direct function call |
| 122 | `0x574610` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x57461d` | **CALL** | `` | `(ram, 0x619140, 8)` | Direct function call |
| | | | | | |
| 124 | `0x574627` | **CALL** | `` | `(ram, 0x561af0, 8)` | Direct function call |
| 125 | `0x574627` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |