# P-code Listing: `FUN_007e4c40`

> **Function:** `FUN_007e4c40` | **Entry:** `0x7e4c40` | **Total ops:** 244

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
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d1cc0` | `0x7d1cc0` | — | [method.md](../FUN_007d1cc0_0x7d1cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4c58` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e4c58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e4c58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e4c5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e4c5b` | **INT_AND** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e4c5d` | **CBRANCH** | `` | `(ram, 0x7e4d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e4c69` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100002a4, 4)` | Direct function call |
| 7 | `0x7e4c69` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e4c69` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0x8e0ad8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7e4c71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7e4c7f` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 11 | `0x7e4c7f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7e4c7f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7e4c7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7e4c88` | **INT_SDIV** | `(register, 0xc, 4)` | `(unique, 0x10000313, 4), (const, 0x2, 4)` | Signed integer division |
| 15 | `0x7e4c88` | **CAST** | `(unique, 0x10000313, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e4c8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7e4c8c` | **CBRANCH** | `` | `(ram, 0x7e4e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7e4c98` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002a0, 4)` | Direct function call |
| 19 | `0x7e4c98` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0x8e0abc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7e4c9d` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 21 | `0x7e4c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7e4c9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7e4cac` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7e4cac` | **CBRANCH** | `` | `(ram, 0x7e4cd7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7e4cae` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 26 | `0x7e4cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x7e4cae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7e4cae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7e4cae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7e4cb4` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 31 | `0x7e4cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7e4cb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7e4cbd` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 34 | `0x7e4cbd` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7e4cc5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 36 | `0x7e4cc5` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7e4cd1` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffdfc, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x7e4cd5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 39 | `0x7e4cd5` | **CBRANCH** | `` | `(ram, 0x7e4cae, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7e4cd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7e4cd7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4), (stack, 0xc, 4), (s...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7e4cd7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdfc, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x7e4cd9` | **CBRANCH** | `` | `(ram, 0x7e4cf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7e4cdb` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 45 | `0x7e4cdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7e4cdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7e4ce4` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 48 | `0x7e4ce4` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7e4cec` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 50 | `0x7e4cec` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7e4cf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7e4cf5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 53 | `0x7e4cf5` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x7e4cfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x7e4cfd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e4cfd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7e4cff` | **CBRANCH** | `` | `(ram, 0x7e4f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7e4d0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x7e4d0a` | **INT_AND** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x7e4d0c` | **CBRANCH** | `` | `(ram, 0x7e4ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7e4d18` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000029c, 4)` | Direct function call |
| 62 | `0x7e4d18` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0x8e0aa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x7e4d1d` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 64 | `0x7e4d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7e4d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7e4d33` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 67 | `0x7e4d33` | **CBRANCH** | `` | `(ram, 0x7e4d5e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7e4d35` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 69 | `0x7e4d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7e4d35` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7e4d35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7e4d35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7e4d3b` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 74 | `0x7e4d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x7e4d3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7e4d44` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 77 | `0x7e4d44` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x7e4d4c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 79 | `0x7e4d4c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7e4d58` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffdfc, 4)` | Integer subtraction |
| | | | | | |
| 81 | `0x7e4d5c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 82 | `0x7e4d5c` | **CBRANCH** | `` | `(ram, 0x7e4d35, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7e4d5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7e4d5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7e4d5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x7e4d60` | **CBRANCH** | `` | `(ram, 0x7e4d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7e4d62` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 88 | `0x7e4d62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x7e4d62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7e4d6b` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 91 | `0x7e4d6b` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7e4d73` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 93 | `0x7e4d73` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7e4d7b` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 95 | `0x7e4d7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7e4d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7e4d7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7e4d81` | **COPY** | `(unique, 0x10000186, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7e4d86` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 100 | `0x7e4d86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7e4d88` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 102 | `0x7e4d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7e4d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7e4d8b` | **CBRANCH** | `` | `(ram, 0x7e4d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7e4d8d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x7e4d92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7e4d97` | **CBRANCH** | `` | `(ram, 0x7e4da2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7e4d9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x7e4d9b` | **INT_AND** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 110 | `0x7e4d9e` | **CBRANCH** | `` | `(ram, 0x7e4da2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7e4da0` | **COPY** | `(unique, 0x10000185, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7e4da2` | **MULTIEQUAL** | `(unique, 0x10000182, 1)` | `(unique, 0x10000186, 1), (unique, 0x10000185, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7e4da2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x7e4daa` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 115 | `0x7e4daa` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7e4db2` | **BOOL_NEGATE** | `(unique, 0x10000184, 1)` | `(unique, 0x10000182, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 117 | `0x7e4db4` | **CBRANCH** | `` | `(ram, 0x7e4f47, 1), (unique, 0x10000184, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7e4dba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x7e4dbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 120 | `0x7e4dbf` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x7e4dc4` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 122 | `0x7e4dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x7e4dc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7e4dcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x7e4dd1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x7e4dd6` | **BRANCH** | `` | `(ram, 0x7e4cfd, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x7e4ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x7e4ddb` | **INT_AND** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x7e4ddd` | **CBRANCH** | `` | `(ram, 0x7e4e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e4de5` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000298, 4)` | Direct function call |
| 131 | `0x7e4de5` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0x8e0a88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x7e4dea` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 133 | `0x7e4dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x7e4dea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7e4e00` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 136 | `0x7e4e00` | **CBRANCH** | `` | `(ram, 0x7e4cd7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7e4e06` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 138 | `0x7e4e06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x7e4e06` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7e4e06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7e4e06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7e4e0c` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 143 | `0x7e4e0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x7e4e0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7e4e15` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 146 | `0x7e4e15` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x7e4e1d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 148 | `0x7e4e1d` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x7e4e29` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffdfc, 4)` | Integer subtraction |
| | | | | | |
| 150 | `0x7e4e2d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 151 | `0x7e4e2d` | **CBRANCH** | `` | `(ram, 0x7e4e06, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x7e4e34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x7e4e36` | **CBRANCH** | `` | `(ram, 0x7e4c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7e4e3c` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 155 | `0x7e4e3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7e4e3c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 157 | `0x7e4e3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 158 | `0x7e4e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7e4e40` | **CBRANCH** | `` | `(ram, 0x7e4c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7e4e4c` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000294, 4)` | Direct function call |
| 161 | `0x7e4e4c` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0x8e0a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x7e4e51` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 163 | `0x7e4e51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x7e4e51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7e4e67` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 166 | `0x7e4e67` | **CBRANCH** | `` | `(ram, 0x7e4cd7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7e4e6d` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 168 | `0x7e4e6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x7e4e6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7e4e6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7e4e6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7e4e73` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 173 | `0x7e4e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x7e4e73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7e4e7c` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 176 | `0x7e4e7c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x7e4e84` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 178 | `0x7e4e84` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x7e4e90` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffdfc, 4)` | Integer subtraction |
| | | | | | |
| 180 | `0x7e4e94` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffdfc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 181 | `0x7e4e94` | **CBRANCH** | `` | `(ram, 0x7e4e6d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7e4e9b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7e4e9f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000317, 4)` | Signed integer less-than (<) |
| 184 | `0x7e4e9f` | **CBRANCH** | `` | `(ram, 0x7e4edb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7e4e9f` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7e4ea1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7e4ea1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7e4ea1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x7e4ea9` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 190 | `0x7e4ea9` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x7e4eae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x7e4eb6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 193 | `0x7e4eb6` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x7e4ebb` | **SUBPIECE** | `(stack, 0xfffffffffffffdfc, 2)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 195 | `0x7e4ec8` | **INT_RIGHT** | `(unique, 0x10000271, 2)` | `(stack, 0xfffffffffffffdfc, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x7e4ecc` | **INT_MULT** | `(unique, 0x1000022f, 2)` | `(stack, 0xfffffffffffffdfc, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 197 | `0x7e4ecf` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000022f, 2), (unique, 0x10000271, 2)` | Integer addition |
| | | | | | |
| 198 | `0x7e4ed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 199 | `0x7e4ed1` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x7e4ed1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c0, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x7e4ed6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 202 | `0x7e4ed9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000031b, 4)` | Signed integer less-than (<) |
| 203 | `0x7e4ed9` | **CBRANCH** | `` | `(ram, 0x7e4ea1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7e4ed9` | **CAST** | `(unique, 0x1000031b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7e4edb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x7e4edc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 207 | `0x7e4edc` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x7e4ee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x7e4ee6` | **CBRANCH** | `` | `(ram, 0x7e4f38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7e4ee8` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 211 | `0x7e4ee8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x7e4ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7e4ee8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7e4eee` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 215 | `0x7e4eee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x7e4ef0` | **CBRANCH** | `` | `(ram, 0x7e4efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7e4ef2` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 218 | `0x7e4ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x7e4ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7e4ef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x7e4ef5` | **INT_AND** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 222 | `0x7e4ef8` | **CBRANCH** | `` | `(ram, 0x7e4f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7e4efa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x7e4efc` | **CBRANCH** | `` | `(ram, 0x7e4f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7e4efe` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 226 | `0x7e4efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7e4efe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7e4f01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000245, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x7e4f01` | **INT_AND** | `(unique, 0x10000245, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x7e4f04` | **CBRANCH** | `` | `(ram, 0x7e4f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7e4f0c` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x1000028c, 4)` | Direct function call |
| 232 | `0x7e4f0c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7e4f0c` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x7e4f1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 235 | `0x7e4f25` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000290, 4)` | Direct function call |
| 236 | `0x7e4f25` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7e4f25` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x7e4f37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 239 | `0x7e4f38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x7e4f3f` | **CALL** | `` | `(ram, 0x7d1cc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 241 | `0x7e4f51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x7e4f51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 243 | `0x7e4f51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SDIV** | Signed integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |