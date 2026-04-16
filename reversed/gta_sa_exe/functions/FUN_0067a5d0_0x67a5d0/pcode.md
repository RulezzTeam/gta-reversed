# P-code Listing: `FUN_0067a5d0`

> **Function:** `FUN_0067a5d0` | **Entry:** `0x67a5d0` | **Total ops:** 294

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a5d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x67a5d6` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x67a5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x67a5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x67a5d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x67a5db` | **CBRANCH** | `` | `(ram, 0x67a82d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x67a5e1` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 7 | `0x67a5e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x67a5e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 9 | `0x67a5e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x67a5e7` | **CBRANCH** | `` | `(ram, 0x67a76b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x67a5ed` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x67a5ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x67a5ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x67a5f0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x67a5f2` | **CBRANCH** | `` | `(ram, 0x67a719, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x67a5f8` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x67a5f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x67a5f8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001b0, 4)` | P-code operation |
| 19 | `0x67a5f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 20 | `0x67a5f8` | **CAST** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x67a5fb` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x67a5fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x67a5fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x67a604` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x67a604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x67a604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x67a607` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x67a607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x67a607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x67a60e` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 31 | `0x67a60e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x67a60e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x67a619` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 34 | `0x67a619` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x67a619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x67a61c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 37 | `0x67a620` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 38 | `0x67a620` | **CBRANCH** | `` | `(ram, 0x67a671, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x67a622` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x67a624` | **CBRANCH** | `` | `(ram, 0x67a671, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x67a62d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8), (register, 0x10, 4)` | Direct function call |
| 42 | `0x67a62d` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67a62d` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x67a62d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x67a62d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x67a62d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x67a62d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x67a62d` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0xa900, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x67a62d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x67a62d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x67a62d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x67a633` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x67a638` | **CALL** | `(unique, 0x100001c8, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 54 | `0x67a638` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x67a638` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x67a638` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x67a638` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x67a638` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x67a638` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x67a638` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x67a638` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x67a638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x67a638` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x67a638` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x67a63d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x67a643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x67a643` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x67a646` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 69 | `0x67a646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x67a646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x67a64d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x67a64d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x67a654` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x67a654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x67a654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x67a65a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x67a65c` | **CBRANCH** | `` | `(ram, 0x67a66a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x67a65e` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 79 | `0x67a65e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x67a65e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 81 | `0x67a65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x67a661` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 83 | `0x67a663` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x67a663` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x67a663` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 86 | `0x67a663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x67a666` | **CALLOTHER** | `(unique, 0x100001e0, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 88 | `0x67a666` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100001e0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x67a668` | **BRANCH** | `` | `(ram, 0x67a66d, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x67a66a` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x67a66a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x67a66a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 93 | `0x67a66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x67a66d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x100001ea, 4)` | P-code operation |
| 95 | `0x67a66d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 96 | `0x67a66d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x67a66d` | **CAST** | `(unique, 0x100001ea, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x67a671` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x67a671` | **MULTIEQUAL** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x67a671` | **MULTIEQUAL** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x67a671` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x67a671` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x67a671` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x67a671` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x67a671` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x67a671` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x67a671` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x67a675` | **CALLOTHER** | `(unique, 0x100001ee, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 109 | `0x67a675` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x67a683` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x67a688` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x67a68e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x67a692` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x67a69a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f30, 4)` | P-code operation |
| 115 | `0x67a69a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x67a6a0` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 117 | `0x67a6a0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x67a6a4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 119 | `0x67a6a8` | **CALLOTHER** | `(unique, 0x100001f8, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 120 | `0x67a6a8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x67a6aa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f30, 4)` | P-code operation |
| 122 | `0x67a6aa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x67a6b0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| 124 | `0x67a6b0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 125 | `0x67a6b4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 126 | `0x67a6be` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(ram, 0xc18f7c, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x67a6ca` | **FLOAT_SUB** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000152, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x67a6d4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 129 | `0x67a6d4` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x67a6d4` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67a6d4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x67a6d4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x67a6d4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x67a6d4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x67a6d4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x67a6d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa900, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x67a6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x67a6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000152, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x67a6dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x67a6de` | **CBRANCH** | `` | `(ram, 0x67a715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x67a70b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 142 | `0x67a70b` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x67a70b` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x67a70b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x67a70b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x67a70b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x67a70b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x67a70b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x67a70b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x67a70b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x67a70b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x67a710` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x67a710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 154 | `0x67a710` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x67a710` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x67a710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x67a713` | **BRANCH** | `` | `(ram, 0x67a719, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x67a715` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 159 | `0x67a715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 1)` | Store value to memory address |
| 160 | `0x67a715` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x67a715` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x67a715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x67a719` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x67a719` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x67a719` | **MULTIEQUAL** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x67a719` | **MULTIEQUAL** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x67a719` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x67a719` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x67a719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x67a71c` | **COPY** | `(unique, 0x10000093, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x67a724` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 172 | `0x67a724` | **CBRANCH** | `` | `(ram, 0x67a72e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x67a728` | **COPY** | `(unique, 0x100000c3, 4)` | `(const, 0xbf19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x67a72e` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x67a732` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 176 | `0x67a732` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000097, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 177 | `0x67a739` | **CBRANCH** | `` | `(ram, 0x67a82b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x67a73f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 179 | `0x67a73f` | **FLOAT_SUB** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000097, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x67a741` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x67a751` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000009f, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 182 | `0x67a754` | **CBRANCH** | `` | `(ram, 0x67a75e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x67a758` | **COPY** | `(unique, 0x100000af, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x67a75e` | **MULTIEQUAL** | `(unique, 0x100000ab, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x67a762` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000ab, 4)` | Store value to memory address |
| 186 | `0x67a762` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x67a762` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x67a768` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x67a768` | **COPY** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| 190 | `0x67a768` | **COPY** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x67a76b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x67a76d` | **CBRANCH** | `` | `(ram, 0x67a82d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x67a773` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 194 | `0x67a773` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x67a773` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x81, 2)` | Integer equality comparison (==) |
| 196 | `0x67a773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x67a779` | **CBRANCH** | `` | `(ram, 0x67a82d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x67a783` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x67a783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x67a783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x67a786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x67a788` | **CBRANCH** | `` | `(ram, 0x67a796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x67a78a` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 204 | `0x67a78a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x67a78a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 206 | `0x67a78a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x67a78d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 208 | `0x67a78f` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x67a78f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x67a78f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 211 | `0x67a78f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x67a792` | **CALLOTHER** | `(unique, 0x1000019e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 213 | `0x67a792` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000019e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x67a794` | **BRANCH** | `` | `(ram, 0x67a799, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x67a796` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 216 | `0x67a796` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x67a796` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 218 | `0x67a796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x67a799` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 220 | `0x67a799` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 221 | `0x67a799` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x67a7a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 223 | `0x67a7a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 224 | `0x67a7a5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 225 | `0x67a7a5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 226 | `0x67a7b1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 227 | `0x67a7b4` | **CBRANCH** | `` | `(ram, 0x67a7be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x67a7b6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 229 | `0x67a7b6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 230 | `0x67a7bc` | **BRANCH** | `` | `(ram, 0x67a7d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x67a7be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 232 | `0x67a7be` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 233 | `0x67a7c0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 234 | `0x67a7c0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 235 | `0x67a7c8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 236 | `0x67a7cf` | **CBRANCH** | `` | `(ram, 0x67a7d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x67a7d1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 238 | `0x67a7d1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 239 | `0x67a7d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 240 | `0x67a7d7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 241 | `0x67a7d7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x67a7d9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fe2a975, 4)` | P-code operation |
| 243 | `0x67a7d9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 244 | `0x67a7e5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 245 | `0x67a7e8` | **CBRANCH** | `` | `(ram, 0x67a7ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x67a7f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x3ca3d70a, 4)` | Store value to memory address |
| 247 | `0x67a7f7` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x67a7f7` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x67a7fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 250 | `0x67a7fc` | **COPY** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| 251 | `0x67a7fc` | **COPY** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x67a7ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 253 | `0x67a7ff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 254 | `0x67a805` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 255 | `0x67a805` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 256 | `0x67a811` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 257 | `0x67a814` | **CBRANCH** | `` | `(ram, 0x67a834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x67a816` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x67a818` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 260 | `0x67a823` | **CBRANCH** | `` | `(ram, 0x67a834, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x67a825` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x67a825` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x67a825` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x67a82d` | **MULTIEQUAL** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4), (ram, 0x8d2f30, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x67a82d` | **MULTIEQUAL** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4), (ram, 0xc18f7c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x67a831` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 267 | `0x67a831` | **COPY** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| 268 | `0x67a831` | **COPY** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x67a834` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 270 | `0x67a834` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 271 | `0x67a836` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 272 | `0x67a836` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x67a83c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| | | | | | |
| 274 | `0x67a842` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 275 | `0x67a846` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 276 | `0x67a84d` | **CBRANCH** | `` | `(ram, 0x67a864, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x67a85c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0xbca3d70a, 4)` | Store value to memory address |
| 278 | `0x67a85c` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67a85c` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x67a861` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x67a861` | **COPY** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| 282 | `0x67a861` | **COPY** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x67a866` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 284 | `0x67a86f` | **CBRANCH** | `` | `(ram, 0x67a82d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x67a871` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x67a87b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 287 | `0x67a87e` | **CBRANCH** | `` | `(ram, 0x67a82d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x67a880` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 289 | `0x67a880` | **INDIRECT** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x67a880` | **INDIRECT** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x67a88a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 292 | `0x67a88a` | **COPY** | `(ram, 0x8d2f30, 4)` | `(ram, 0x8d2f30, 4)` | Direct copy/assignment of a value |
| 293 | `0x67a88a` | **COPY** | `(ram, 0xc18f7c, 4)` | `(ram, 0xc18f7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |