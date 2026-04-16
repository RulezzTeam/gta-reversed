# P-code Listing: `FUN_005dc8b0`

> **Function:** `FUN_005dc8b0` | **Entry:** `0x5dc8b0` | **Total ops:** 508

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0040f5e0` | `0x40f5e0` | — | [method.md](../FUN_0040f5e0_0x40f5e0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0054eef0` | `0x54eef0` | — | [method.md](../FUN_0054eef0_0x54eef0/method.md) | No |
| `FUN_0055e9d0` | `0x55e9d0` | — | [method.md](../FUN_0055e9d0_0x55e9d0/method.md) | No |
| `FUN_0055e9f0` | `0x55e9f0` | — | [method.md](../FUN_0055e9f0_0x55e9f0/method.md) | No |
| `FUN_005dc290` | `0x5dc290` | — | [method.md](../FUN_005dc290_0x5dc290/method.md) | No |
| `FUN_005a3f20` | `0x5a3f20` | — | [method.md](../FUN_005a3f20_0x5a3f20/method.md) | No |
| `FUN_005db6d0` | `0x5db6d0` | — | [method.md](../FUN_005db6d0_0x5db6d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc8bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5dc8c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 2 | `0x5dc8c4` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5dc8c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5dc8c9` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 21 | `0x5dc8c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5dc8c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5dc8cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5dc8d2` | **CBRANCH** | `` | `(ram, 0x5dcd77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5dc8e9` | **INT_SLESSEQUAL** | `(unique, 0x100007d5, 1)` | `(unique, 0x1000082a, 4), (stack, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x5dc8e9` | **CBRANCH** | `` | `(ram, 0x5dcd76, 1), (unique, 0x100007d5, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007d6, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007da, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007de, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007e2, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007e6, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007ea, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007ee, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007f2, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007f6, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007fa, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x100007fe, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x10000802, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x10000806, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x1000080a, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x1000080e, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x10000812, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x10000816, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x1000081a, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5dc8e9` | **MULTIEQUAL** | `(unique, 0x1000081e, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5dc8e9` | **CAST** | `(unique, 0x1000082a, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5dc907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xfafafafa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5dc90c` | **CBRANCH** | `` | `(ram, 0x5dc91b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5dc910` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000081e, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x5dc913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5dc915` | **CBRANCH** | `` | `(ram, 0x5dcd64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5dc922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5dc922` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5dc925` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000081e, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x5dc925` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 56 | `0x5dc925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 57 | `0x5dc925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x5dc925` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5dc929` | **CBRANCH** | `` | `(ram, 0x5dcd64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5dc934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5dc936` | **CBRANCH** | `` | `(ram, 0x5dcd64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5dc93c` | **INT_ADD** | `(unique, 0x10000832, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x5dc93c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5dc93c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5dc93f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000081e, 4), (const, 0x8, 4)` | Integer multiplication |
| 66 | `0x5dc93f` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 67 | `0x5dc93f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 68 | `0x5dc93f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5dc943` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000081e, 4), (const, 0x8, 4)` | Integer multiplication |
| 70 | `0x5dc943` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 71 | `0x5dc947` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5dc951` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7f00, 4), (unique, 0x17100...` | Direct function call |
| 73 | `0x5dc951` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(unique, 0x100007d6, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100007da, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007de, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007e2, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007e6, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100007ea, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100007ee, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100007f2, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100007f6, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100007fa, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100007fe, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000802, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000806, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000080a, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000080e, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000812, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000816, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5dc951` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000081a, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5dc956` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 92 | `0x5dc956` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5dc956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5dc95b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x5dc965` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7f00, 4), (unique, 0x17100...` | Direct function call |
| 96 | `0x5dc965` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5dc965` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5dc96a` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x5dc96a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5dc96a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5dc96f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5dc979` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7f00, 4), (unique, 0x17100...` | Direct function call |
| 119 | `0x5dc979` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5dc979` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x5dc982` | **INT_ADD** | `(unique, 0x10000842, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x5dc982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5dc982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5dc985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x5dc987` | **CBRANCH** | `` | `(ram, 0x5dc9a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5dc989` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 143 | `0x5dc989` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5dc989` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x5dc992` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x5dc992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5dc992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5dc999` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 165 | `0x5dc999` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5dc999` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x5dc9a2` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x5dc9a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5dc9a2` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5dc9a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5dc9a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5dc9a5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x5dc9ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5dc9b5` | **CALL** | `` | `(ram, 0x54eef0, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 207 | `0x5dc9b5` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5dc9b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x5dc9c1` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 226 | `0x5dc9cc` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 227 | `0x5dc9d4` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 228 | `0x5dc9e3` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100000ac, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x5dc9f3` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x5dca00` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x1000011c, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x5dca0e` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100000c0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x5dca1d` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x100000e8, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x5dca2a` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000128, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x5dca30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x5dca33` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x5dca37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x5dca37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x5dca3a` | **FLOAT_SUB** | `(unique, 0x1000047c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x5dca3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x5dca3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x5dca41` | **FLOAT_SUB** | `(unique, 0x10000368, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x5dca45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x5dca48` | **FLOAT_SUB** | `(unique, 0x100004d0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x5dca50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x5dca50` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x5dca53` | **FLOAT_SUB** | `(unique, 0x100004dc, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point subtraction |
| | | | | | |
| 247 | `0x5dca5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x5dca5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x5dca5e` | **FLOAT_SUB** | `(unique, 0x100004e8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| | | | | | |
| 250 | `0x5dca66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x5dca69` | **FLOAT_SUB** | `(unique, 0x100004f4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x5dca71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x5dca71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x5dca74` | **FLOAT_SUB** | `(unique, 0x10000500, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| | | | | | |
| 255 | `0x5dca7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x5dca7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x5dca82` | **FLOAT_SUB** | `(unique, 0x1000050c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| | | | | | |
| 258 | `0x5dca8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x5dca90` | **FLOAT_SUB** | `(unique, 0x10000518, 4)` | `(unique, 0xa900, 4), (unique, 0x100001a8, 4)` | Floating-point subtraction |
| | | | | | |
| 260 | `0x5dca9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x5dca9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x5dca9e` | **FLOAT_SUB** | `(unique, 0x10000524, 4)` | `(unique, 0xa900, 4), (unique, 0x10000108, 4)` | Floating-point subtraction |
| | | | | | |
| 263 | `0x5dcaa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x5dcaa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x5dcaac` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0xa900, 4), (unique, 0x10000140, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x5dcab6` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100001b4, 4)` | Floating-point addition |
| | | | | | |
| 267 | `0x5dcabc` | **FLOAT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x100004dc, 4), (unique, 0x1000047c, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x5dcac2` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x100004e8, 4), (unique, 0x10000368, 4)` | Floating-point addition |
| | | | | | |
| 269 | `0x5dcacd` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(unique, 0x1000020c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x5dcad7` | **FLOAT_MULT** | `(unique, 0x10000420, 4)` | `(unique, 0x10000408, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x5dcae8` | **FLOAT_MULT** | `(unique, 0x10000530, 4)` | `(unique, 0x10000310, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x5dcaf6` | **FLOAT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004d0, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x5dcafe` | **FLOAT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x10000500, 4), (unique, 0x100004dc, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x5dcb06` | **FLOAT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x1000050c, 4), (unique, 0x100004e8, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x5dcb13` | **FLOAT_MULT** | `(unique, 0x10000550, 4)` | `(unique, 0x1000053c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x5dcb1d` | **FLOAT_MULT** | `(unique, 0x10000578, 4)` | `(unique, 0x10000560, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x5dcb2e` | **FLOAT_MULT** | `(unique, 0x10000594, 4)` | `(unique, 0x10000588, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x5dcb3c` | **FLOAT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100001b4, 4)` | Floating-point addition |
| | | | | | |
| 279 | `0x5dcb42` | **FLOAT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0x10000500, 4), (unique, 0x1000047c, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x5dcb48` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x1000050c, 4), (unique, 0x10000368, 4)` | Floating-point addition |
| | | | | | |
| 281 | `0x5dcb53` | **FLOAT_MULT** | `(unique, 0x100004a0, 4)` | `(unique, 0x10000250, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x5dcb5d` | **FLOAT_MULT** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003a4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x5dcb6e` | **FLOAT_MULT** | `(unique, 0x100005a0, 4)` | `(unique, 0x100002c8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x5dcb7a` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000368, 4), (unique, 0x10000368, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x5dcb7e` | **FLOAT_MULT** | `(unique, 0x10000378, 4)` | `(unique, 0x1000047c, 4), (unique, 0x1000047c, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x5dcb80` | **FLOAT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000378, 4), (unique, 0x100002a4, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x5dcb84` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b4, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x5dcb86` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (unique, 0x1000029c, 4)` | Floating-point addition |
| | | | | | |
| 289 | `0x5dcb88` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000288, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 290 | `0x5dcb9b` | **CBRANCH** | `` | `(ram, 0x5dcca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x5dcba5` | **FLOAT_MULT** | `(unique, 0x100005ac, 4)` | `(unique, 0x100004e8, 4), (unique, 0x100004e8, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x5dcbad` | **FLOAT_MULT** | `(unique, 0x100005d8, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004dc, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x5dcbb1` | **FLOAT_ADD** | `(unique, 0x100005b4, 4)` | `(unique, 0x100005d8, 4), (unique, 0x100005ac, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x5dcbb7` | **FLOAT_MULT** | `(unique, 0x100005cc, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100004d0, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x5dcbbb` | **FLOAT_ADD** | `(unique, 0x100005c0, 4)` | `(unique, 0x100005cc, 4), (unique, 0x100005b4, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x5dcbbd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005c0, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 297 | `0x5dcbc8` | **CBRANCH** | `` | `(ram, 0x5dcca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5dcbd2` | **FLOAT_MULT** | `(unique, 0x100005ec, 4)` | `(unique, 0x1000050c, 4), (unique, 0x1000050c, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x5dcbda` | **FLOAT_MULT** | `(unique, 0x10000618, 4)` | `(unique, 0x10000500, 4), (unique, 0x10000500, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x5dcbde` | **FLOAT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x10000618, 4), (unique, 0x100005ec, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x5dcbe4` | **FLOAT_MULT** | `(unique, 0x1000060c, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004f4, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x5dcbe8` | **FLOAT_ADD** | `(unique, 0x10000600, 4)` | `(unique, 0x1000060c, 4), (unique, 0x100005f4, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x5dcbea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000600, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 304 | `0x5dcbf5` | **CBRANCH** | `` | `(ram, 0x5dcca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x5dcbff` | **FLOAT_MULT** | `(unique, 0x1000062c, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x5dcc07` | **FLOAT_MULT** | `(unique, 0x10000658, 4)` | `(unique, 0x10000524, 4), (unique, 0x10000524, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x5dcc0b` | **FLOAT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x10000658, 4), (unique, 0x1000062c, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x5dcc11` | **FLOAT_MULT** | `(unique, 0x1000064c, 4)` | `(unique, 0x10000518, 4), (unique, 0x10000518, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x5dcc15` | **FLOAT_ADD** | `(unique, 0x10000640, 4)` | `(unique, 0x1000064c, 4), (unique, 0x10000634, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x5dcc17` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000640, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 311 | `0x5dcc22` | **CBRANCH** | `` | `(ram, 0x5dcca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x5dcc28` | **FLOAT_MULT** | `(unique, 0x1000066c, 4)` | `(unique, 0x10000530, 4), (unique, 0x10000530, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x5dcc30` | **FLOAT_MULT** | `(unique, 0x10000698, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000420, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x5dcc34` | **FLOAT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x10000698, 4), (unique, 0x1000066c, 4)` | Floating-point addition |
| | | | | | |
| 315 | `0x5dcc3a` | **FLOAT_MULT** | `(unique, 0x1000068c, 4)` | `(unique, 0x100004bc, 4), (unique, 0x100004bc, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x5dcc3e` | **FLOAT_ADD** | `(unique, 0x10000680, 4)` | `(unique, 0x1000068c, 4), (unique, 0x10000674, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x5dcc40` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000680, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 318 | `0x5dcc4b` | **CBRANCH** | `` | `(ram, 0x5dcca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5dcc51` | **FLOAT_MULT** | `(unique, 0x100006ac, 4)` | `(unique, 0x10000594, 4), (unique, 0x10000594, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x5dcc59` | **FLOAT_MULT** | `(unique, 0x100006d8, 4)` | `(unique, 0x10000578, 4), (unique, 0x10000578, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x5dcc5d` | **FLOAT_ADD** | `(unique, 0x100006b4, 4)` | `(unique, 0x100006d8, 4), (unique, 0x100006ac, 4)` | Floating-point addition |
| | | | | | |
| 322 | `0x5dcc63` | **FLOAT_MULT** | `(unique, 0x100006cc, 4)` | `(unique, 0x10000550, 4), (unique, 0x10000550, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x5dcc67` | **FLOAT_ADD** | `(unique, 0x100006c0, 4)` | `(unique, 0x100006cc, 4), (unique, 0x100006b4, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x5dcc69` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006c0, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x5dcc74` | **CBRANCH** | `` | `(ram, 0x5dcca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x5dcc7a` | **FLOAT_MULT** | `(unique, 0x100006ec, 4)` | `(unique, 0x100005a0, 4), (unique, 0x100005a0, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x5dcc82` | **FLOAT_MULT** | `(unique, 0x10000718, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003bc, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x5dcc86` | **FLOAT_ADD** | `(unique, 0x100006f4, 4)` | `(unique, 0x10000718, 4), (unique, 0x100006ec, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x5dcc8c` | **FLOAT_MULT** | `(unique, 0x1000070c, 4)` | `(unique, 0x100004a0, 4), (unique, 0x100004a0, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x5dcc90` | **FLOAT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x1000070c, 4), (unique, 0x100006f4, 4)` | Floating-point addition |
| | | | | | |
| 331 | `0x5dcc92` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000700, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 332 | `0x5dcc9d` | **CBRANCH** | `` | `(ram, 0x5dcd64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x5dcca3` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 334 | `0x5dcca3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5dcca3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5dccad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e9d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 337 | `0x5dccad` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100001a8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000108, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000011c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100002c8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000310, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000c0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5dccad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000588, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x5dccb2` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 356 | `0x5dccb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x5dccb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5dccc0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e9f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 359 | `0x5dccc0` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5dccc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5dccc0` | **COPY** | `(unique, 0x10000822, 4)` | `(ram, 0xc03984, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5dccc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x5dcccb` | **SUBPIECE** | `(stack, 0xffffffffffffff91, 3)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 380 | `0x5dcccb` | **PIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff91, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 381 | `0x5dccd2` | **CBRANCH** | `` | `(ram, 0x5dccdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x5dccd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x5dccd6` | **CBRANCH** | `` | `(ram, 0x5dcd64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x5dccf0` | **INT_ADD** | `(unique, 0x10000856, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Integer addition |
| 385 | `0x5dccf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x5dccf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5dccf5` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 388 | `0x5dccf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x5dccf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x5dccf9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x5dcd01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x5dcd08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x5dcd0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5dc290, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 394 | `0x5dcd0f` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5dcd0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x5dcd14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x5dcd16` | **CBRANCH** | `` | `(ram, 0x5dcd60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x5dcd1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x5dcd1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x5dcd22` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000081e, 4), (const, 0x4, 4)` | Integer multiplication |
| 417 | `0x5dcd22` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 418 | `0x5dcd22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100008...` | Store value to memory address |
| 419 | `0x5dcd22` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5dcd22` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x5dcd25` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(unique, 0x10000822, 4), (const, 0x48, 4)` | Integer addition |
| 422 | `0x5dcd25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x5dcd25` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 424 | `0x5dcd25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 425 | `0x5dcd25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x5dcd29` | **CBRANCH** | `` | `(ram, 0x5dcd60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x5dcd31` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a3f20, 8), (unique, 0x10000822, 4)` | Direct function call |
| 428 | `0x5dcd31` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5dcd31` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x5dcd36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x5dcd38` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(unique, 0x10000822, 4), (const, 0x48, 4)` | Integer addition |
| 448 | `0x5dcd38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x5dcd38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x5dcd3b` | **CBRANCH** | `` | `(ram, 0x5dcd44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x5dcd3d` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 452 | `0x5dcd3f` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(unique, 0x10000822, 4), (const, 0x48, 4)` | Integer addition |
| 453 | `0x5dcd3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 454 | `0x5dcd3f` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5dcd3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x5dcd42` | **BRANCH** | `` | `(ram, 0x5dcd60, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x5dcd44` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 458 | `0x5dcd44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x5dcd46` | **CBRANCH** | `` | `(ram, 0x5dcd60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x5dcd4a` | **CALL** | `` | `(ram, 0x5db6d0, 8)` | Direct function call |
| 461 | `0x5dcd4a` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5dcd4a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x5dcd56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x5dcd56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x5dcd59` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000081e, 4), (const, 0x4, 4)` | Integer multiplication |
| 482 | `0x5dcd59` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 483 | `0x5dcd59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 484 | `0x5dcd59` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5dcd59` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x5dcd64` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(unique, 0x100007d6, 4), (unique, 0x100007d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100007da, 4), (unique, 0x100007da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007de, 4), (unique, 0x100007de, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007e2, 4), (unique, 0x100007e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007e6, 4), (unique, 0x100007e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100007ea, 4), (unique, 0x100007ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100007ee, 4), (unique, 0x100007ee, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100007f2, 4), (unique, 0x100007f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100007f6, 4), (unique, 0x100007f6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100007fa, 4), (unique, 0x100007fa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100007fe, 4), (unique, 0x100007fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000802, 4), (unique, 0x10000802, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000806, 4), (unique, 0x10000806, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000080a, 4), (unique, 0x1000080a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000080e, 4), (unique, 0x1000080e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000812, 4), (unique, 0x10000812, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000816, 4), (unique, 0x10000816, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5dcd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000081a, 4), (unique, 0x1000081a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 504 | `0x5dcd6b` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000081e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 505 | `0x5dcd77` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (unique, 0x100007d6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x5dcd7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 507 | `0x5dcd7e` | **COPY** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |