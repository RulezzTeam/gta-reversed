_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e1a60`

> **Function:** `FUN_006e1a60` | **Entry:** `0x6e1a60` | **Total ops:** 2461

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d55c0` | `0x6d55c0` | — | [method.md](../FUN_006d55c0_0x6d55c0/method.md) | No |
| `FUN_004f4ce0` | `0x4f4ce0` | — | [method.md](../FUN_004f4ce0_0x4f4ce0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_006c2130` | `0x6c2130` | — | [method.md](../FUN_006c2130_0x6c2130/method.md) | No |
| `FUN_006e1780` | `0x6e1780` | — | [method.md](../FUN_006e1780_0x6e1780/method.md) | No |
| `FUN_006e0a50` | `0x6e0a50` | — | [method.md](../FUN_006e0a50_0x6e0a50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006e1720` | `0x6e1720` | — | [method.md](../FUN_006e1720_0x6e1720/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float * | float | — |
| uint3 | uint3 | — |
| char | char | — |
| int | int | — |
| byte | byte | — |
| bool | bool | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1a68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6e1a70` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e1a76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d55c0, 8)` | Direct function call |
| 3 | `0x6e1a76` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e1a76` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e1a76` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e1a76` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e1a76` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e1a76` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e1a76` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e1a76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e1a76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e1a76` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e1a76` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e1a76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e1a76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e1a76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e1a76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e1a76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e1a76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e1a76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e1a76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6e1a7b` | **INT_ADD** | `(unique, 0x10000b83, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 23 | `0x6e1a7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6e1a7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6e1a83` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x6e1a86` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x6e1a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x6e1a8b` | **CBRANCH** | `` | `(ram, 0x6e1bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6e1a91` | **INT_ADD** | `(unique, 0x10000b87, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 30 | `0x6e1a91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6e1a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6e1a94` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x6e1a97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x6e1a9a` | **CBRANCH** | `` | `(ram, 0x6e1bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6e1aa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6e1aa3` | **CBRANCH** | `` | `(ram, 0x6e1ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6e1aa9` | **INT_ADD** | `(unique, 0x10000b8b, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 38 | `0x6e1aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x6e1aa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 40 | `0x6e1aa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e1ab0` | **CBRANCH** | `` | `(ram, 0x6e1ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6e1ab6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x6e1ab8` | **CBRANCH** | `` | `(ram, 0x6e1bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6e1ac4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6e1ac6` | **INT_ADD** | `(unique, 0x10000b93, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x6e1ac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6e1ac9` | **CBRANCH** | `` | `(ram, 0x6e1ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6e1acb` | **PTRSUB** | `(unique, 0x10000b97, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e1acb` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000b97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6e1ad0` | **INT_ADD** | `(unique, 0x10000b9b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x6e1ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6e1ad0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6e1ad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6e1ad3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x6e1ad5` | **INT_ADD** | `(unique, 0x10000b9f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x6e1ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6e1ad8` | **CBRANCH** | `` | `(ram, 0x6e1add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6e1ada` | **INT_ADD** | `(unique, 0x10000ba3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x6e1ada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6e1add` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 61 | `0x6e1add` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x6e1adf` | **INT_ADD** | `(unique, 0x10000ba7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 63 | `0x6e1adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6e1ae2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 65 | `0x6e1ae2` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x6e1ae4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000d7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 67 | `0x6e1aef` | **CBRANCH** | `` | `(ram, 0x6e1b0c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6e1af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6e1af3` | **CBRANCH** | `` | `(ram, 0x6e1afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6e1af5` | **PTRSUB** | `(unique, 0x10000bb7, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e1af5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6e1afa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x6e1afa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x6e1afc` | **INT_ADD** | `(unique, 0x10000bbb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 75 | `0x6e1afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6e1aff` | **CBRANCH** | `` | `(ram, 0x6e1b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6e1b01` | **INT_ADD** | `(unique, 0x10000bbf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x6e1b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6e1b04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 80 | `0x6e1b04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x6e1b06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x6e1b06` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x6e1b08` | **FLOAT_NEG** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 84 | `0x6e1b0a` | **BRANCH** | `` | `(ram, 0x6e1b23, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x6e1b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x6e1b0e` | **CBRANCH** | `` | `(ram, 0x6e1b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6e1b10` | **PTRSUB** | `(unique, 0x10000bab, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e1b10` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000bab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6e1b15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x6e1b15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x6e1b17` | **INT_ADD** | `(unique, 0x10000baf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 92 | `0x6e1b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000baf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6e1b1a` | **CBRANCH** | `` | `(ram, 0x6e1b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6e1b1c` | **INT_ADD** | `(unique, 0x10000bb3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 95 | `0x6e1b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6e1b1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 97 | `0x6e1b1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x6e1b21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x6e1b21` | **FLOAT_SUB** | `(unique, 0x1000012f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x6e1b23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x6e1b23` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x6e1b25` | **INT_ADD** | `(unique, 0x10000bc3, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 103 | `0x6e1b25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6e1b28` | **CBRANCH** | `` | `(ram, 0x6e1b2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x6e1b2a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x6e1b2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x6e1b2f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x6e1b31` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 109 | `0x6e1b34` | **CBRANCH** | `` | `(ram, 0x6e1b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6e1b36` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 111 | `0x6e1b39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x6e1b39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6e1b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x6e1b3c` | **INT_ADD** | `(unique, 0x10000bc7, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x6e1b3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6e1b3c` | **FLOAT_SUB** | `(unique, 0x10000143, 4)` | `(unique, 0x10000bcb, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x6e1b3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| 118 | `0x6e1b3c` | **CAST** | `(unique, 0x10000bcb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6e1b3f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000143, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 120 | `0x6e1b4a` | **CBRANCH** | `` | `(ram, 0x6e1b6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6e1b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x6e1b4e` | **CBRANCH** | `` | `(ram, 0x6e1b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6e1b50` | **INT_ADD** | `(unique, 0x10000bdb, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 124 | `0x6e1b50` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000bdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6e1b53` | **BRANCH** | `` | `(ram, 0x6e1b5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x6e1b55` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x6e1b5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x6e1b5a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x6e1b5c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 130 | `0x6e1b5f` | **CBRANCH** | `` | `(ram, 0x6e1b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6e1b61` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 132 | `0x6e1b64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6e1b64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6e1b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6e1b67` | **INT_ADD** | `(unique, 0x10000bdf, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x6e1b67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6e1b67` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0x10000be3, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 138 | `0x6e1b67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdf, 4)` | Type cast without changing bit representation |
| 139 | `0x6e1b67` | **CAST** | `(unique, 0x10000be3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6e1b6a` | **FLOAT_NEG** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000123, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 141 | `0x6e1b6c` | **BRANCH** | `` | `(ram, 0x6e1b8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x6e1b6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x6e1b70` | **CBRANCH** | `` | `(ram, 0x6e1b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6e1b72` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x6e1b72` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6e1b75` | **BRANCH** | `` | `(ram, 0x6e1b7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x6e1b77` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x6e1b7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x6e1b7c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x6e1b7e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 151 | `0x6e1b81` | **CBRANCH** | `` | `(ram, 0x6e1b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6e1b83` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 153 | `0x6e1b86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6e1b86` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6e1b86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x6e1b89` | **INT_ADD** | `(unique, 0x10000bd3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x6e1b89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x6e1b89` | **FLOAT_SUB** | `(unique, 0x10000113, 4)` | `(unique, 0x10000bd7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 159 | `0x6e1b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd3, 4)` | Type cast without changing bit representation |
| 160 | `0x6e1b89` | **CAST** | `(unique, 0x10000bd7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6e1b8c` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x1000010f, 4), (unique, 0x100000ef, 4)` | Floating-point addition |
| 162 | `0x6e1b8c` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x6e1b98` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 164 | `0x6e1b9b` | **CBRANCH** | `` | `(ram, 0x6e1bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x6e1b9d` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 166 | `0x6e1ba0` | **INT_ADD** | `(unique, 0x10000be7, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 167 | `0x6e1ba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 168 | `0x6e1ba0` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e1ba0` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e1ba0` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e1ba0` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e1ba0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6e1ba0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6e1ba0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e1ba0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6e1ba0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e1ba0` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e1ba0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000be7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6e1ba6` | **BRANCH** | `` | `(ram, 0x6e1bb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x6e1ba8` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 181 | `0x6e1bab` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 182 | `0x6e1bad` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Bitwise AND |
| | | | | | |
| 183 | `0x6e1baf` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 184 | `0x6e1bb1` | **INT_ADD** | `(unique, 0x10000b8f, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 185 | `0x6e1bb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 186 | `0x6e1bb1` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e1bb1` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6e1bb1` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e1bb1` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e1bb1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e1bb1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e1bb1` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e1bb1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e1bb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e1bb1` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e1bb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6e1bb7` | **INT_ADD** | `(unique, 0x10000beb, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 198 | `0x6e1bb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6e1bb7` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6e1bb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000beb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6e1bbd` | **COPY** | `(unique, 0x10000996, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x6e1bbf` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 212 | `0x6e1bc2` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 213 | `0x6e1bc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x6e1bc4` | **COPY** | `(unique, 0x10000a8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x6e1bc8` | **COPY** | `(unique, 0x10000a8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x6e1bcc` | **CBRANCH** | `` | `(ram, 0x6e1be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6e1bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x6e1bd0` | **CBRANCH** | `` | `(ram, 0x6e1bd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6e1bd2` | **INT_ADD** | `(unique, 0x10000bef, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 220 | `0x6e1bd2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x6e1bd2` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 222 | `0x6e1bd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 223 | `0x6e1bd2` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e1bd2` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e1bd2` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e1bd2` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e1bd2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e1bd2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e1bd2` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e1bd2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e1bd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e1bd2` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e1bd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6e1bd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 235 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6e1bd9` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x6e1bdb` | **CBRANCH** | `` | `(ram, 0x6e1be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6e1bdd` | **COPY** | `(unique, 0x10000995, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x6e1bdf` | **COPY** | `(unique, 0x10000a8a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x6e1be3` | **INT_ADD** | `(unique, 0x10000bf3, 4)` | `(register, 0x4, 4), (const, 0x45c, 4)` | Integer addition |
| 249 | `0x6e1be3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6e1be3` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6e1be3` | **MULTIEQUAL** | `(unique, 0x10000994, 1)` | `(unique, 0x10000996, 1), (unique, 0x10000996, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6e1be3` | **MULTIEQUAL** | `(unique, 0x10000a89, 1)` | `(unique, 0x10000a8b, 1), (unique, 0x10000a8b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6e1be3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6e1bea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x6e1bed` | **CBRANCH** | `` | `(ram, 0x6e1c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6e1bed` | **COPY** | `(unique, 0x10000b7f, 1)` | `(unique, 0x10000a89, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x6e1bef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x6e1bf3` | **CBRANCH** | `` | `(ram, 0x6e1c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6e1bf3` | **COPY** | `(unique, 0x10000b80, 1)` | `(unique, 0x10000a89, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x6e1bf5` | **INT_ADD** | `(unique, 0x10000bf7, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 270 | `0x6e1bf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x6e1bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6e1bf8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 273 | `0x6e1bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x6e1bfc` | **CBRANCH** | `` | `(ram, 0x6e1c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6e1bfc` | **COPY** | `(unique, 0x10000b81, 1)` | `(unique, 0x10000a89, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x6e1c03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 277 | `0x6e1c03` | **INT_AND** | `(unique, 0x1000015c, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x6e1c13` | **BOOL_NEGATE** | `(register, 0x4, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 279 | `0x6e1c13` | **COPY** | `(unique, 0x10000b82, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x6e1c17` | **INT_ADD** | `(unique, 0x10000bfb, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 281 | `0x6e1c17` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x6e1c17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1dd, 2)` | Integer equality comparison (==) |
| 283 | `0x6e1c17` | **MULTIEQUAL** | `(unique, 0x10000993, 1)` | `(unique, 0x10000994, 1), (unique, 0x10000994, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6e1c17` | **MULTIEQUAL** | `(unique, 0x10000a88, 1)` | `(unique, 0x10000b7f, 1), (unique, 0x10000b80, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6e1c17` | **MULTIEQUAL** | `(unique, 0x10000a8d, 1)` | `(unique, 0x10000a8f, 1), (unique, 0x10000a8f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6e1c17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6e1c1d` | **CBRANCH** | `` | `(ram, 0x6e1cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x6e1c23` | **INT_ADD** | `(unique, 0x10000bff, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 289 | `0x6e1c23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6e1c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6e1c26` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 292 | `0x6e1c29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x6e1c2c` | **CBRANCH** | `` | `(ram, 0x6e1cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x6e1c32` | **INT_ADD** | `(unique, 0x10000c03, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 295 | `0x6e1c32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x6e1c32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6e1c38` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 298 | `0x6e1c38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x6e1c3a` | **CBRANCH** | `` | `(ram, 0x6e1cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x6e1c40` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 301 | `0x6e1c40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x6e1c42` | **CBRANCH** | `` | `(ram, 0x6e1c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x6e1c46` | **CBRANCH** | `` | `(ram, 0x6e1c8e, 1), (unique, 0x10000993, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x6e1c4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ce0, 8)` | Direct function call |
| 305 | `0x6e1c4a` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e1c4a` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6e1c4a` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6e1c4a` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6e1c4a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6e1c4a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6e1c4a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e1c4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6e1c4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6e1c4a` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e1c4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x6e1c4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x6e1c51` | **CBRANCH** | `` | `(ram, 0x6e1c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6e1c53` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 327 | `0x6e1c53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x6e1c53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x6e1c61` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 330 | `0x6e1c64` | **CBRANCH** | `` | `(ram, 0x6e1cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x6e1c6d` | **FLOAT_MULT** | `(unique, 0x1000099e, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x6e1c73` | **INT_ADD** | `(unique, 0x10000c13, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 333 | `0x6e1c73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 334 | `0x6e1c73` | **FLOAT_SUB** | `(unique, 0x100009a2, 4)` | `(unique, 0xa900, 4), (unique, 0x1000099e, 4)` | Floating-point subtraction |
| 335 | `0x6e1c73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x6e1c7e` | **CALL** | `(unique, 0x10000c17, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x100009a2, 4)` | Direct function call |
| 337 | `0x6e1c7e` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6e1c7e` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6e1c7e` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6e1c7e` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6e1c7e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6e1c7e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e1c7e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e1c7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e1c7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e1c7e` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e1c7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e1c7e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c17, 10)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6e1c83` | **INT_ADD** | `(unique, 0x10000c21, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 358 | `0x6e1c83` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 359 | `0x6e1c83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 360 | `0x6e1c83` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6e1c83` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e1c83` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e1c83` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e1c83` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e1c83` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e1c83` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6e1c83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6e1c83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6e1c83` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6e1c83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x6e1c8c` | **BRANCH** | `` | `(ram, 0x6e1cce, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6e1c8e` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6e1c8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x6e1c94` | **FLOAT_MULT** | `(unique, 0x100009b2, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x6e1c9a` | **INT_ADD** | `(unique, 0x10000c07, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 393 | `0x6e1c9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x6e1c9a` | **FLOAT_ADD** | `(unique, 0x100009b6, 4)` | `(unique, 0x100009b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 395 | `0x6e1c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6e1ca6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f32b8c3, 4), (unique, 0x100009b6, 4)` | Floating-point less-than |
| | | | | | |
| 397 | `0x6e1cad` | **CBRANCH** | `` | `(ram, 0x6e1cb7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x6e1cb1` | **COPY** | `(unique, 0x100009c2, 4)` | `(const, 0x3f32b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x6e1cb7` | **INT_ADD** | `(unique, 0x10000c0b, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 400 | `0x6e1cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 401 | `0x6e1cb7` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e1cb7` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e1cb7` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e1cb7` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e1cb7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e1cb7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e1cb7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e1cb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e1cb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e1cb7` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e1cb7` | **MULTIEQUAL** | `(unique, 0x100009ba, 4)` | `(unique, 0x100009b6, 4), (unique, 0x100009c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6e1cb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6e1cbd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100009ba, 4), (const, 0x3f32b8c3, 4)` | Floating-point less-than |
| | | | | | |
| 414 | `0x6e1cc8` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x6e1cce` | **INT_ADD** | `(unique, 0x10000c25, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 416 | `0x6e1cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6e1cce` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6e1cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6e1cce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6e1cd4` | **INT_ADD** | `(unique, 0x10000c29, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 438 | `0x6e1cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x6e1cd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x6e1cda` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 441 | `0x6e1cdd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x6e1cdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x6e1ce1` | **INT_ADD** | `(unique, 0x10000c2d, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 444 | `0x6e1ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 445 | `0x6e1ce1` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e1ce1` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e1ce1` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6e1ce1` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6e1ce1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e1ce1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6e1ce1` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6e1ce1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6e1ce1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6e1ce1` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e1ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x6e1ce7` | **CBRANCH** | `` | `(ram, 0x6e1ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 457 | `0x6e1ce7` | **COPY** | `(unique, 0x10000b6b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x6e1ce9` | **COPY** | `(unique, 0x10000b6f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x6e1ceb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000b6b, 4), (unique, 0x10000b6f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x6e1cf1` | **INT_AND** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| 461 | `0x6e1cf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x6e1cf4` | **CBRANCH** | `` | `(ram, 0x6e1d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x6e1cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 464 | `0x6e1cf8` | **CBRANCH** | `` | `(ram, 0x6e1d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x6e1d02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2130, 8), (const, 0x1, 4)` | Direct function call |
| 466 | `0x6e1d02` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e1d02` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e1d02` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e1d02` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6e1d02` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6e1d02` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6e1d02` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6e1d02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6e1d02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6e1d02` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6e1d02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6e1d02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6e1d02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6e1d02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6e1d02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e1d02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e1d02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e1d02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e1d02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x6e1d07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x6e1d09` | **CBRANCH** | `` | `(ram, 0x6e1d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6e1d0b` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6e1d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x6e1d0b` | **COPY** | `(unique, 0x10000a9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x6e1d10` | **BRANCH** | `` | `(ram, 0x6e1d17, 1)` | Unconditional jump to target address |
| | | | | | |
| 508 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6e1d12` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6e1d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6e1d12` | **COPY** | `(unique, 0x10000a9c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6e1d17` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6e1d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6e1d17` | **MULTIEQUAL** | `(unique, 0x10000a9b, 1)` | `(unique, 0x10000a9d, 1), (unique, 0x10000a9c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x6e1d19` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| 549 | `0x6e1d19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 550 | `0x6e1d20` | **CBRANCH** | `` | `(ram, 0x6e1d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x6e1d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 552 | `0x6e1d24` | **CBRANCH** | `` | `(ram, 0x6e1d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x6e1d26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x6e1d28` | **CBRANCH** | `` | `(ram, 0x6e1d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x6e1d31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2130, 8), (const, 0x0, 4)` | Direct function call |
| 556 | `0x6e1d31` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6e1d31` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6e1d31` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6e1d31` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6e1d31` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6e1d31` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6e1d31` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6e1d31` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6e1d31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6e1d31` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6e1d31` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6e1d31` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6e1d31` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6e1d31` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6e1d31` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6e1d31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6e1d31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6e1d31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6e1d31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x6e1d36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x6e1d38` | **CBRANCH** | `` | `(ram, 0x6e1d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6e1d3a` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6e1d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6e1d3a` | **COPY** | `(unique, 0x10000aa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x6e1d3f` | **BRANCH** | `` | `(ram, 0x6e1d46, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6e1d41` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6e1d41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x6e1d41` | **COPY** | `(unique, 0x10000aa3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x6e1d46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 619 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6e1d46` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6e1d46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6e1d46` | **MULTIEQUAL** | `(unique, 0x10000aa2, 1)` | `(unique, 0x10000aa4, 1), (unique, 0x10000aa3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x6e1d48` | **CBRANCH** | `` | `(ram, 0x6e1d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x6e1d4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 641 | `0x6e1d4c` | **CBRANCH** | `` | `(ram, 0x6e1d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x6e1d56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2130, 8), (const, 0x3, 4)` | Direct function call |
| 643 | `0x6e1d56` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6e1d56` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6e1d56` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6e1d56` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6e1d56` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6e1d56` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6e1d56` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e1d56` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e1d56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6e1d56` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6e1d56` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6e1d56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6e1d56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6e1d56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6e1d56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6e1d56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e1d56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e1d56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e1d56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x6e1d5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 663 | `0x6e1d5d` | **CBRANCH** | `` | `(ram, 0x6e1d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x6e1d5f` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6e1d5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6e1d5f` | **COPY** | `(unique, 0x10000a96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x6e1d64` | **BRANCH** | `` | `(ram, 0x6e1d6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 685 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6e1d66` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6e1d66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6e1d66` | **COPY** | `(unique, 0x10000a95, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x6e1d6b` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x6e1d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x6e1d6b` | **MULTIEQUAL** | `(unique, 0x10000a94, 1)` | `(unique, 0x10000a96, 1), (unique, 0x10000a95, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x6e1d6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 726 | `0x6e1d71` | **CBRANCH** | `` | `(ram, 0x6e1d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x6e1d73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 728 | `0x6e1d75` | **CBRANCH** | `` | `(ram, 0x6e1d8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x6e1d77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 730 | `0x6e1d79` | **CBRANCH** | `` | `(ram, 0x6e1d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x6e1d83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2130, 8), (const, 0x3, 4)` | Direct function call |
| 732 | `0x6e1d83` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6e1d83` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6e1d83` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6e1d83` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6e1d83` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6e1d83` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6e1d83` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6e1d83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e1d83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e1d83` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e1d83` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)