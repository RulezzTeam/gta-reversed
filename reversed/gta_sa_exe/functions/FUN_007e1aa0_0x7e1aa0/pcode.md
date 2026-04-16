# P-code Listing: `FUN_007e1aa0`

> **Function:** `FUN_007e1aa0` | **Entry:** `0x7e1aa0` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1aae` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 1 | `0x7e1aae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7e1aae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e1aba` | **INT_LESS** | `(unique, 0x100000fb, 1)` | `(unique, 0x17200, 4), (unique, 0x100000fc, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7e1aba` | **CBRANCH** | `` | `(ram, 0x7e1ae7, 1), (unique, 0x100000fb, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e1aba` | **MULTIEQUAL** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7e1aba` | **MULTIEQUAL** | `(unique, 0x10000100, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7e1aba` | **MULTIEQUAL** | `(unique, 0x10000101, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7e1aba` | **MULTIEQUAL** | `(unique, 0x10000102, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7e1aba` | **MULTIEQUAL** | `(unique, 0x10000103, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7e1abd` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 11 | `0x7e1abd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7e1abd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7e1ac3` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 14 | `0x7e1ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7e1ac3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e1acc` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 17 | `0x7e1acc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000103, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7e1acc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000102, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7e1acc` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000101, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7e1acc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000100, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x7e1ad4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 22 | `0x7e1ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e1ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7e1ad4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7e1ad4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x7e1ae0` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x7e1ae7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7e1ae9` | **CBRANCH** | `` | `(ram, 0x7e1b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e1aeb` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 30 | `0x7e1aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7e1aeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7e1af4` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 33 | `0x7e1af4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000103, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7e1af4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000102, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7e1af4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000101, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e1af4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000100, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7e1afc` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 38 | `0x7e1afc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7e1afc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7e1afc` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7e1afc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7e1b04` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 43 | `0x7e1b04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x7e1b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000103, 1), (stack, 0xfffffffffffffff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7e1b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000102, 1), (stack, 0xfffffffffffffff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7e1b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000101, 1), (stack, 0xfffffffffffffffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7e1b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000100, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7e1b04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7e1b0a` | **COPY** | `(unique, 0x1000009f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7e1b0f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 51 | `0x7e1b0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7e1b11` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 53 | `0x7e1b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7e1b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7e1b14` | **CBRANCH** | `` | `(ram, 0x7e1b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e1b16` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x7e1b1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x7e1b20` | **CBRANCH** | `` | `(ram, 0x7e1b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7e1b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x7e1b24` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x7e1b27` | **CBRANCH** | `` | `(ram, 0x7e1b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7e1b29` | **COPY** | `(unique, 0x1000009e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7e1b2b` | **MULTIEQUAL** | `(unique, 0x1000009b, 1)` | `(unique, 0x1000009f, 1), (unique, 0x1000009e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7e1b2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x7e1b33` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 66 | `0x7e1b33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7e1b33` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7e1b33` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7e1b33` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7e1b3b` | **BOOL_NEGATE** | `(unique, 0x1000009d, 1)` | `(unique, 0x1000009b, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 71 | `0x7e1b3d` | **CBRANCH** | `` | `(ram, 0x7e1bdb, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7e1b43` | **PIECE** | `(unique, 0x100000c8, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 73 | `0x7e1b43` | **PIECE** | `(unique, 0x100000ca, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100000c8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0x7e1b47` | **PIECE** | `(unique, 0x100000d1, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 75 | `0x7e1b47` | **PIECE** | `(unique, 0x100000d3, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x100000d1, 2)` | Concatenate two values into a larger one |
| 76 | `0x7e1b47` | **INT_ZEXT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000d3, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x7e1b4b` | **PIECE** | `(unique, 0x100000da, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 78 | `0x7e1b4b` | **INT_ZEXT** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000da, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 79 | `0x7e1b4f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000eb, 4), (const, 0xff, 4)` | Bitwise AND |
| 80 | `0x7e1b4f` | **INT_ZEXT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000ca, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x7e1b55` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x7e1b58` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x7e1b5d` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 84 | `0x7e1b5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x7e1b5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7e1b63` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 87 | `0x7e1b65` | **INT_ZEXT** | `(unique, 0x100000df, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x7e1b69` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x7e1b6c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000d6, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x7e1b77` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 91 | `0x7e1b79` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x7e1b7c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000df, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7e1b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7e1b87` | **CBRANCH** | `` | `(ram, 0x7e1bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7e1b89` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 96 | `0x7e1b89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x7e1b89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7e1b8f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 99 | `0x7e1b8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x7e1b91` | **CBRANCH** | `` | `(ram, 0x7e1b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7e1b93` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 102 | `0x7e1b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7e1b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7e1b96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x7e1b96` | **INT_AND** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x7e1b99` | **CBRANCH** | `` | `(ram, 0x7e1ba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7e1b9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x7e1b9d` | **CBRANCH** | `` | `(ram, 0x7e1bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7e1b9f` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 110 | `0x7e1b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7e1b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7e1ba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x7e1ba2` | **INT_AND** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x7e1ba5` | **CBRANCH** | `` | `(ram, 0x7e1bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7e1bad` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100000ef, 4)` | Direct function call |
| 116 | `0x7e1bad` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x7e1bb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7e1bc0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x7e1bc7` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100000f3, 4)` | Direct function call |
| 120 | `0x7e1bc7` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x7e1bcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7e1bda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 123 | `0x7e1bdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7e1be3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |