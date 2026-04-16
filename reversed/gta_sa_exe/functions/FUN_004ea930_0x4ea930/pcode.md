# P-code Listing: `FUN_004ea930`

> **Function:** `FUN_004ea930` | **Entry:** `0x4ea930` | **Total ops:** 317

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f3330` | `0x4f3330` | — | [method.md](../FUN_004f3330_0x4f3330/method.md) | No |
| `FUN_004f3340` | `0x4f3340` | — | [method.md](../FUN_004f3340_0x4f3340/method.md) | No |
| `FUN_004f3250` | `0x4f3250` | — | [method.md](../FUN_004f3250_0x4f3250/method.md) | No |
| `FUN_004d8f10` | `0x4d8f10` | — | [method.md](../FUN_004d8f10_0x4d8f10/method.md) | No |
| `FUN_004d8f80` | `0x4d8f80` | — | [method.md](../FUN_004d8f80_0x4d8f80/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004e9570` | `0x4e9570` | — | [method.md](../FUN_004e9570_0x4e9570/method.md) | No |
| `thunk_FUN_004020d0` | `0x4ea670` | — | [method.md](../thunk_FUN_004020d0_0x4ea670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea935` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 1 | `0x4ea935` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4ea935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 3 | `0x4ea935` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4ea93c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4ea943` | **CBRANCH** | `` | `(ram, 0x4eaa08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ea949` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x36c, 4)` | Integer addition |
| 7 | `0x4ea949` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4ea949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4ea958` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f3330, 8)` | Direct function call |
| 10 | `0x4ea958` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4ea961` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4ea963` | **CBRANCH** | `` | `(ram, 0x4eaa08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4ea969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4ea96c` | **CBRANCH** | `` | `(ram, 0x4ea97c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4ea973` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f3330, 8)` | Direct function call |
| 16 | `0x4ea973` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4ea978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4ea97a` | **CBRANCH** | `` | `(ram, 0x4ea9f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4ea97c` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 20 | `0x4ea97c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x4ea97c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4ea97c` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4ea97c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4ea983` | **CBRANCH** | `` | `(ram, 0x4ea9f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4ea985` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 26 | `0x4ea985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x4ea985` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4ea991` | **CALL** | `` | `(ram, 0x4f3340, 8), (unique, 0x17200, 4)` | Direct function call |
| 29 | `0x4ea991` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4ea99b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 31 | `0x4ea99b` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4ea9a0` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 33 | `0x4ea9a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x4ea9a0` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ea9a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4ea9a6` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0xf1, 4)` | Integer addition |
| 37 | `0x4ea9a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 38 | `0x4ea9a6` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ea9a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4ea9ad` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 41 | `0x4ea9ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4ea9ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4ea9b3` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 44 | `0x4ea9b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 45 | `0x4ea9b3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ea9b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4ea9b9` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0xf1, 4)` | Integer addition |
| 48 | `0x4ea9b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4ea9b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 50 | `0x4ea9b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4ea9c3` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4ea9ca` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 53 | `0x4ea9ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x4ea9ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 55 | `0x4ea9ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4ea9d1` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 57 | `0x4ea9d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x4ea9d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4ea9dc` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 60 | `0x4ea9dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x4ea9dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4ea9e3` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 63 | `0x4ea9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4ea9e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4ea9f3` | **CALL** | `` | `(ram, 0x4d8f10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 66 | `0x4ea9f3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4ea9f8` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4ea9f8` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x4ea9fd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f3330, 8)` | Direct function call |
| 70 | `0x4ea9fd` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x4eaa02` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x36c, 4)` | Integer addition |
| 72 | `0x4eaa02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 73 | `0x4eaa02` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4eaa02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4eaa08` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 76 | `0x4eaa08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x4eaa08` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4eaa08` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4eaa08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4eaa13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f80, 8)` | Direct function call |
| 81 | `0x4eaa13` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4eaa18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4eaa1a` | **CBRANCH** | `` | `(ram, 0x4eac26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4eaa20` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x4eaa22` | **CBRANCH** | `` | `(ram, 0x4eac26, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4eaa28` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 87 | `0x4eaa28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x4eaa28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4eaa2e` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 90 | `0x4eaa2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x4eaa2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4eaa34` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 93 | `0x4eaa34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4eaa3a` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 95 | `0x4eaa3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4eaa40` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 97 | `0x4eaa40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 98 | `0x4eaa40` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4eaa40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4eaa46` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0xf7, 4)` | Integer addition |
| 101 | `0x4eaa46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x4eaa46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4eaa4d` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0xf6, 4)` | Integer addition |
| 104 | `0x4eaa4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 105 | `0x4eaa4d` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4eaa4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4eaa53` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0xfd, 4)` | Integer addition |
| 108 | `0x4eaa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x4eaa53` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4eaa53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4eaa5b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 112 | `0x4eaa5b` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4eaa60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4eaa60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4eaa60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001c1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4eaa60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4eaa60` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4eaa60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x4eaa63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 120 | `0x4eaa63` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4eaa65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4eaa65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x4eaa68` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 124 | `0x4eaa68` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4eaa6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4eaa6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x4eaa6d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x4eaa70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4eaa70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 130 | `0x4eaa70` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4eaa73` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x4eaa74` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x4eaa74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x4eaa75` | **CBRANCH** | `` | `(ram, 0x4eaa60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4eaa77` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 136 | `0x4eaa77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x4eaa77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4eaa80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x4eaa82` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 140 | `0x4eaa82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 141 | `0x4eaa82` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4eaa82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4eaa88` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 144 | `0x4eaa88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| 145 | `0x4eaa88` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4eaa88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4eaa8f` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0xfb, 4)` | Integer addition |
| 148 | `0x4eaa8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 149 | `0x4eaa8f` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4eaa8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4eaa95` | **CBRANCH** | `` | `(ram, 0x4eabf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4eaa9b` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 153 | `0x4eaa9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x4eaa9b` | **PIECE** | `(register, 0x0, 4)` | `(const, 0xffffff, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 155 | `0x4eaa9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4eaaa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x4eaaa3` | **CBRANCH** | `` | `(ram, 0x4eab14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4eaaaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x4eaaac` | **CBRANCH** | `` | `(ram, 0x4eaad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4eaab3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3e2e147b, 4)` | Direct function call |
| 161 | `0x4eaab3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x4eaabb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x4eaabd` | **CBRANCH** | `` | `(ram, 0x4eaad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4eaac3` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 165 | `0x4eaac6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e9570, 8), (const, 0xc, 4)` | Direct function call |
| 166 | `0x4eaac6` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x4eaacb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 168 | `0x4eaacb` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4eaacb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x4eaace` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 171 | `0x4eaace` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 172 | `0x4eaace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 173 | `0x4eaace` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4eaace` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4eaad3` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 176 | `0x4eaad5` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4eaad5` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x4eaada` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 179 | `0x4eaadd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 180 | `0x4eaadd` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x4eaae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 182 | `0x4eaae2` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4eaae2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x4eaae5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 185 | `0x4eaae5` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 186 | `0x4eaae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 1)` | Store value to memory address |
| 187 | `0x4eaae5` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4eaae5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4eaaea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000255, 4)` | Load value from memory address |
| 190 | `0x4eaaea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4eaaea` | **CAST** | `(unique, 0x10000255, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4eaaed` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 193 | `0x4eaaef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xf7, 4)` | Integer addition |
| 194 | `0x4eaaef` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 195 | `0x4eaaef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 196 | `0x4eaaef` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4eaaef` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4eaaf8` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x1000025d, 1)` | Sign-extend integer to a larger bit-width |
| 199 | `0x4eaaf8` | **CAST** | `(unique, 0x1000025d, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4eaafb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f3250, 8)` | Direct function call |
| 201 | `0x4eaafb` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x4eab00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 203 | `0x4eab00` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4eab00` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x4eab03` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 206 | `0x4eab03` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 207 | `0x4eab03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 1)` | Store value to memory address |
| 208 | `0x4eab03` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4eab03` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4eab08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000262, 4)` | Load value from memory address |
| 211 | `0x4eab08` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4eab08` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4eab0b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xf7, 4)` | Integer addition |
| 214 | `0x4eab0b` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 215 | `0x4eab0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 216 | `0x4eab0b` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4eab0b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4eab0f` | **BRANCH** | `` | `(ram, 0x4eabf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x4eab14` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 220 | `0x4eab14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x4eab14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4eab1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x4eab1d` | **CBRANCH** | `` | `(ram, 0x4eab37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4eab1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x4eab22` | **CBRANCH** | `` | `(ram, 0x4eab37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x4eab24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x4eab27` | **CBRANCH** | `` | `(ram, 0x4eab37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4eab2a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4eab32` | **BRANCH** | `` | `(ram, 0x4eabe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x4eab37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x4eab39` | **CBRANCH** | `` | `(ram, 0x4eab4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4eab3c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x4eab43` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x4eab45` | **BRANCH** | `` | `(ram, 0x4eabe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x4eab4a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 236 | `0x4eab4d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x4eab4d` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 238 | `0x4eab4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 239 | `0x4eab4d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x4eab52` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 241 | `0x4eab52` | **CBRANCH** | `` | `(ram, 0x4eab93, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4eab59` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 243 | `0x4eab59` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x4eab61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x4eab63` | **CBRANCH** | `` | `(ram, 0x4eab93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4eab6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 247 | `0x4eab6a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4eab72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x4eab74` | **CBRANCH** | `` | `(ram, 0x4eab8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4eab78` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 251 | `0x4eab78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 252 | `0x4eab78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4eab81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x4eab89` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x17000, 1), (unique, 0x7600...` | Direct function call |
| 255 | `0x4eab89` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x4eab8e` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x4eab8f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x4eab91` | **BRANCH** | `` | `(ram, 0x4eabdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x4eab93` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x4eab98` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 261 | `0x4eab98` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x4eaba0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x4eaba2` | **CBRANCH** | `` | `(ram, 0x4eabbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4eaba6` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 265 | `0x4eaba6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x4eaba6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4eabaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x4eabb7` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x17000, 1), (unique, 0x7600...` | Direct function call |
| 269 | `0x4eabb7` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x4eabbc` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x4eabbe` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 272 | `0x4eabbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x4eabbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4eabc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x4eabcf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea670, 8), (unique, 0x17000, 1), (unique, 0x7600...` | Direct function call |
| 276 | `0x4eabcf` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x4eabd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x4eabd6` | **CBRANCH** | `` | `(ram, 0x4eabf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x4eabd9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x4eabdb` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4eabdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x4eabdd` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 283 | `0x4eabdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x4eabdd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x4eabdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4eabe9` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4eabe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4eabe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4eabe9` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x4eabeb` | **CALL** | `` | `(ram, 0x4ea670, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 291 | `0x4eabeb` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x4eabf0` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0xf1, 4)` | Integer addition |
| 293 | `0x4eabf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x4eabf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 295 | `0x4eabf0` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4eabf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4eabfb` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 298 | `0x4eabfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x4eabfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 300 | `0x4eabfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4eac02` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 302 | `0x4eac02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x4eac02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4eac0d` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 305 | `0x4eac0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x4eac0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4eac14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x4eac20` | **CALL** | `` | `(ram, 0x4d8f10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 309 | `0x4eac20` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x4eac26` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x4eac2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 312 | `0x4eac2a` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 313 | `0x4eac2a` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 314 | `0x4eac2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 315 | `0x4eac2a` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 316 | `0x4eac2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |