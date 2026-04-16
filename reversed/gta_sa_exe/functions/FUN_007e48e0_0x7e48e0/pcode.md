# P-code Listing: `FUN_007e48e0`

> **Function:** `FUN_007e48e0` | **Entry:** `0x7e48e0` | **Total ops:** 257

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d1830` | `0x7d1830` | — | [method.md](../FUN_007d1830_0x7d1830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |
| byte * | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e48ef` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e48ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e48ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e48f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e48f2` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e48f4` | **CBRANCH** | `` | `(ram, 0x7e491c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e48fc` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100002bf, 4)` | Direct function call |
| 7 | `0x7e48fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e48fc` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e48fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e48fc` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0x8e0a54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7e4904` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 12 | `0x7e4904` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7e4904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e4904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e4904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e4904` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7e490a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7e490c` | **CBRANCH** | `` | `(ram, 0x7e4a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7e4912` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7e4917` | **BRANCH** | `` | `(ram, 0x7e4a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x7e491c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x7e491c` | **INT_AND** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x7e491e` | **CBRANCH** | `` | `(ram, 0x7e4972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7e4926` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002bb, 4)` | Direct function call |
| 25 | `0x7e4926` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(const, 0x0, 4), (const, 0x8e0a3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x7e492b` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 27 | `0x7e492b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7e492b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e493e` | **INT_LESS** | `(unique, 0x100002d5, 1)` | `(unique, 0x17200, 4), (unique, 0x100002d6, 4)` | Unsigned integer less-than (<) |
| 30 | `0x7e493e` | **CBRANCH** | `` | `(ram, 0x7e4a88, 1), (unique, 0x100002d5, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7e493e` | **MULTIEQUAL** | `(unique, 0x100002d6, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x7e4944` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 33 | `0x7e4944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7e4944` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7e494a` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 36 | `0x7e494a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x7e494a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7e4953` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 39 | `0x7e495b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 40 | `0x7e4967` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002d6, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x7e4972` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 42 | `0x7e4972` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x7e4972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 44 | `0x7e4972` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e4979` | **CBRANCH** | `` | `(ram, 0x7e49d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7e497b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x7e497b` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x7e497d` | **CBRANCH** | `` | `(ram, 0x7e49d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7e4985` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002b7, 4)` | Direct function call |
| 50 | `0x7e4985` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0x8e0a20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x7e498a` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 52 | `0x7e498a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x7e498a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7e499d` | **INT_LESS** | `(unique, 0x100002d0, 1)` | `(unique, 0x17200, 4), (unique, 0x100002d1, 4)` | Unsigned integer less-than (<) |
| 55 | `0x7e499d` | **CBRANCH** | `` | `(ram, 0x7e4a88, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7e499d` | **MULTIEQUAL** | `(unique, 0x100002d1, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7e49a3` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 58 | `0x7e49a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7e49a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7e49a9` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 61 | `0x7e49a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x7e49a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e49b2` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 64 | `0x7e49ba` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 65 | `0x7e49c6` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002d1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x7e49d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7e49d3` | **CBRANCH** | `` | `(ram, 0x7e4904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7e49d9` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x7e49d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7e49d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 71 | `0x7e49d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x7e49d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7e49dd` | **CBRANCH** | `` | `(ram, 0x7e4904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7e49e9` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002b3, 4)` | Direct function call |
| 75 | `0x7e49e9` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0x8e0a08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x7e49ee` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 77 | `0x7e49ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x7e49ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7e4a01` | **INT_LESS** | `(unique, 0x100002cb, 1)` | `(unique, 0x17200, 4), (unique, 0x100002cc, 4)` | Unsigned integer less-than (<) |
| 80 | `0x7e4a01` | **CBRANCH** | `` | `(ram, 0x7e4a88, 1), (unique, 0x100002cb, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7e4a01` | **MULTIEQUAL** | `(unique, 0x100002cc, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7e4a07` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 83 | `0x7e4a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7e4a07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e4a0d` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 86 | `0x7e4a0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x7e4a0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7e4a16` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 89 | `0x7e4a1e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 90 | `0x7e4a2a` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002cc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 91 | `0x7e4a32` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 92 | `0x7e4a35` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise OR |
| 93 | `0x7e4a35` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x7e4a37` | **INT_MULT** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x7e4a3b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x7e4a3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7e4a41` | **CBRANCH** | `` | `(ram, 0x7e4ab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7e4a49` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002af, 4)` | Direct function call |
| 99 | `0x7e4a49` | **PTRSUB** | `(unique, 0x100002af, 4)` | `(const, 0x0, 4), (const, 0x8e09ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7e4a4e` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 101 | `0x7e4a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x7e4a4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7e4a5d` | **INT_LESS** | `(unique, 0x1000029e, 1)` | `(unique, 0x17200, 4), (unique, 0x1000029f, 4)` | Unsigned integer less-than (<) |
| 104 | `0x7e4a5d` | **CBRANCH** | `` | `(ram, 0x7e4a88, 1), (unique, 0x1000029e, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7e4a5d` | **MULTIEQUAL** | `(unique, 0x1000029f, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x7e4a5f` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 107 | `0x7e4a5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x7e4a5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7e4a65` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 110 | `0x7e4a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x7e4a65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7e4a6e` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 113 | `0x7e4a76` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 114 | `0x7e4a82` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000029f, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 115 | `0x7e4a88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x7e4a88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100002d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x7e4a8a` | **CBRANCH** | `` | `(ram, 0x7e4aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7e4a8c` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 119 | `0x7e4a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x7e4a8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7e4a95` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 122 | `0x7e4a9d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 123 | `0x7e4aa6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 124 | `0x7e4aae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x7e4ab0` | **CBRANCH** | `` | `(ram, 0x7e4c2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7e4ab8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x7e4abf` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 128 | `0x7e4abf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7e4abf` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7e4abf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x7e4ac4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x7e4acb` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 133 | `0x7e4acb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7e4acb` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7e4acb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x7e4ad1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 137 | `0x7e4ad1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7e4ad1` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7e4ad1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7e4ad9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x7e4adb` | **CBRANCH** | `` | `(ram, 0x7e4b27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7e4add` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 143 | `0x7e4add` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x7e4add` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7e4ae3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 146 | `0x7e4ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x7e4ae5` | **CBRANCH** | `` | `(ram, 0x7e4aef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7e4ae7` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 149 | `0x7e4ae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7e4ae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7e4aea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x7e4aea` | **INT_AND** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x7e4aed` | **CBRANCH** | `` | `(ram, 0x7e4afb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7e4aef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x7e4af1` | **CBRANCH** | `` | `(ram, 0x7e4b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7e4af3` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 157 | `0x7e4af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7e4af3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7e4af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001dd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x7e4af6` | **INT_AND** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x7e4af9` | **CBRANCH** | `` | `(ram, 0x7e4b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7e4b01` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100002a3, 4)` | Direct function call |
| 163 | `0x7e4b01` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x7e4b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 165 | `0x7e4b17` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100002a7, 4)` | Direct function call |
| 166 | `0x7e4b17` | **PTRSUB** | `(unique, 0x100002a7, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x7e4b26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 168 | `0x7e4b27` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 169 | `0x7e4b27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x7e4b27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7e4b2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7e4b2f` | **CBRANCH** | `` | `(ram, 0x7e4b9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7e4b2f` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 174 | `0x7e4b35` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 175 | `0x7e4b35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 176 | `0x7e4b35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7e4b3b` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x7e4b3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7e4b3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7e4b3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x7e4b42` | **CBRANCH** | `` | `(ram, 0x7e4c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7e4b4b` | **INT_AND** | `(register, 0x8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xff, 2)` | Bitwise AND |
| | | | | | |
| 183 | `0x7e4b50` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Unsigned integer less-than (<) |
| 184 | `0x7e4b50` | **CBRANCH** | `` | `(ram, 0x7e4b68, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7e4b58` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002ab, 4)` | Direct function call |
| 186 | `0x7e4b58` | **PTRSUB** | `(unique, 0x100002ab, 4)` | `(const, 0x0, 4), (const, 0x8e09c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x7e4b67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 188 | `0x7e4b68` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 189 | `0x7e4b68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x7e4b68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7e4b6e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000298, 4), (const, 0xff, 4)` | Bitwise AND |
| 192 | `0x7e4b6e` | **INT_ZEXT** | `(unique, 0x10000298, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 193 | `0x7e4b73` | **INT_MULT** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x7e4b76` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x1000020c, 4), (unique, 0x17200, 4)` | Integer addition |
| 195 | `0x7e4b76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7e4b78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x7e4b7c` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 198 | `0x7e4b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 199 | `0x7e4b7c` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x7e4b7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7e4b83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7e4b83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x7e4b88` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 204 | `0x7e4b88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 205 | `0x7e4b88` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x7e4b88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7e4b8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7e4b8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 209 | `0x7e4b94` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 210 | `0x7e4b94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 211 | `0x7e4b94` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x7e4b94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7e4b9b` | **BRANCH** | `` | `(ram, 0x7e4c19, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x7e4ba0` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 215 | `0x7e4ba0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x7e4ba8` | **CBRANCH** | `` | `(ram, 0x7e4bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7e4ba8` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100002da, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 218 | `0x7e4ba8` | **INT_RIGHT** | `(unique, 0x100002da, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 219 | `0x7e4baa` | **INT_MULT** | `(unique, 0x10000254, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 220 | `0x7e4bb2` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000254, 2), (unique, 0x10000256, 2)` | Integer addition |
| | | | | | |
| 221 | `0x7e4bb5` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 222 | `0x7e4bb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 223 | `0x7e4bb5` | **INT_ZEXT** | `(unique, 0x10000256, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x7e4bb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7e4bbc` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 226 | `0x7e4bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 227 | `0x7e4bbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7e4bc3` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 229 | `0x7e4bc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 230 | `0x7e4bc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7e4bca` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 232 | `0x7e4bca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 233 | `0x7e4bca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7e4bd1` | **BRANCH** | `` | `(ram, 0x7e4c19, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x7e4bd6` | **INT_MULT** | `(register, 0x4, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 236 | `0x7e4bd9` | **INT_ZEXT** | `(register, 0x8, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 237 | `0x7e4bdf` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x8, 2)` | Integer addition |
| | | | | | |
| 238 | `0x7e4be4` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 239 | `0x7e4be4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 240 | `0x7e4be4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7e4bf0` | **INT_RIGHT** | `(unique, 0x1000029c, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 242 | `0x7e4bf7` | **INT_MULT** | `(register, 0x4, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 243 | `0x7e4bfa` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (unique, 0x1000029c, 2)` | Integer addition |
| | | | | | |
| 244 | `0x7e4bff` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 245 | `0x7e4bff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 246 | `0x7e4bff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7e4c0b` | **INT_RIGHT** | `(unique, 0x1000027e, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 248 | `0x7e4c0d` | **INT_MULT** | `(unique, 0x1000023c, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 249 | `0x7e4c10` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000023c, 2), (unique, 0x1000027e, 2)` | Integer addition |
| | | | | | |
| 250 | `0x7e4c12` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 251 | `0x7e4c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 252 | `0x7e4c12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7e4c19` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| | | | | | |
| 254 | `0x7e4c22` | **CALL** | `` | `(ram, 0x7d1830, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 255 | `0x7e4c31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x7e4c31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |