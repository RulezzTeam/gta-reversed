# P-code Listing: `FUN_00598f50`

> **Function:** `FUN_00598f50` | **Entry:** `0x598f50` | **Total ops:** 268

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00598d80` | `0x598d80` | — | [method.md](../FUN_00598d80_0x598d80/method.md) | No |
| `FUN_00598a60` | `0x598a60` | — | [method.md](../FUN_00598a60_0x598a60/method.md) | No |
| `FUN_00595290` | `0x595290` | — | [method.md](../FUN_00595290_0x595290/method.md) | No |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_004a8e70` | `0x4a8e70` | — | [method.md](../FUN_004a8e70_0x4a8e70/method.md) | No |
| `FUN_005947e0` | `0x5947e0` | — | [method.md](../FUN_005947e0_0x5947e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00593bf0` | `0x593bf0` | — | [method.md](../FUN_00593bf0_0x593bf0/method.md) | No |
| `FUN_00594840` | `0x594840` | — | [method.md](../FUN_00594840_0x594840/method.md) | No |
| `FUN_00595320` | `0x595320` | — | [method.md](../FUN_00595320_0x595320/method.md) | No |
| `FUN_005968e0` | `0x5968e0` | — | [method.md](../FUN_005968e0_0x5968e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598f59` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0x4750, 4)` | Integer addition |
| 1 | `0x598f59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x598f59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x598f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x598f65` | **CBRANCH** | `` | `(ram, 0x598f71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x598f67` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x598f70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 7 | `0x598f70` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x598f76` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x598f78` | **COPY** | `(stack, 0xfffffffffffff5df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x598f7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x598f7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x598f84` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 13 | `0x598f84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x598f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x598f8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x598f8c` | **CBRANCH** | `` | `(ram, 0x598fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x598f8e` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0x4751, 4)` | Integer addition |
| 18 | `0x598f8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x598f8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x598f94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x598f96` | **CBRANCH** | `` | `(ram, 0x598fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x598fa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 23 | `0x598fa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x598fa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x598fa8` | **CBRANCH** | `` | `(ram, 0x598fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x598fb3` | **CALL** | `(unique, 0x1000025b, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 27 | `0x598fb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x598fb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x598fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x598fbc` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 31 | `0x598fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x598fbc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x598fbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x598fbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x598fbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x598fc4` | **CBRANCH** | `` | `(ram, 0x598fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x598fc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x598fcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x598d80, 8), (unique, 0x7600, 4), (const, 0x20, 4)` | Direct function call |
| 39 | `0x598fcf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x598fd6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x598fd6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x598fde` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x598fe5` | **CALL** | `` | `(ram, 0x598a60, 8), (unique, 0x7600, 4), (register, 0x14,...` | Direct function call |
| 44 | `0x598fe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x598fea` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x428c, 4)` | Integer addition |
| 46 | `0x598fea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x598fea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x598ff0` | **INT_NOTEQUAL** | `(unique, 0x100001de, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x598ff2` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x428c, 4)` | Integer addition |
| 50 | `0x598ff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x598ffc` | **CBRANCH** | `` | `(ram, 0x599057, 1), (unique, 0x100001de, 1)` | Conditional branch based on boolean condition |
| 52 | `0x598ffc` | **MULTIEQUAL** | `(unique, 0x1000024b, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000243, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x598ffc` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x100001df, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x598ffc` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 55 | `0x598ffc` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x1000024b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x599000` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x100001da, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x599000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x599000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x599003` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x59900b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 61 | `0x59900b` | **CBRANCH** | `` | `(ram, 0x599032, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x59900d` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x59900d` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100001e3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x599011` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x100001da, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x599011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x599011` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x599011` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x599011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x599014` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x599014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 71 | `0x599014` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x599017` | **CBRANCH** | `` | `(ram, 0x59902a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x599019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x59901b` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x100001da, 4), (const, 0xd, 4)` | Integer addition |
| 75 | `0x59901b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x59901b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x59901e` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 78 | `0x59901e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x59901e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 80 | `0x59901e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x599021` | **CBRANCH** | `` | `(ram, 0x59902a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x599023` | **LOAD** | `(unique, 0x1000023b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x599023` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x599023` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000023b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x599026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x599028` | **CBRANCH** | `` | `(ram, 0x59904f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x599028` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x59902a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 89 | `0x59902b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x599030` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 91 | `0x599030` | **CBRANCH** | `` | `(ram, 0x599011, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x599034` | **CALL** | `` | `(ram, 0x595290, 8)` | Direct function call |
| 93 | `0x599034` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001df, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x59903e` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x100001da, 4)` | Direct function call |
| 95 | `0x59903e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x59904a` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x100001da, 4)` | Direct function call |
| 97 | `0x59904a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x59904a` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x599059` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 100 | `0x599059` | **CBRANCH** | `` | `(ram, 0x5991e7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x599061` | **COPY** | `(stack, 0xfffffffffffff5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x599069` | **COPY** | `(stack, 0xfffffffffffff5e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x599071` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 104 | `0x599071` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001df, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x599071` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5df, 1)` | `(stack, 0xfffffffffffff5df, 1), (stack, 0xfffffffffffff5d...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x599071` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5e4, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x599071` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5e8, 4)` | `(stack, 0xfffffffffffff5e8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x599071` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5ec, 4)` | `(stack, 0xfffffffffffff5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x599071` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(register, 0x10, 4), (const, 0xfffff64c, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x599071` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000162, 4), (stack, 0xfffffffffffff5e8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x599078` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x59907a` | **CBRANCH** | `` | `(ram, 0x5991c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x599084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x599086` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x599088` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x59908a` | **CBRANCH** | `` | `(ram, 0x5990b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x59908c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 118 | `0x59908c` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x59908c` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (stack, 0xfffffffffffff5e8, 4)` | Integer addition |
| 120 | `0x59908c` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| 121 | `0x59908c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x599090` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x599090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x599090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 125 | `0x599090` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x599090` | **MULTIEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x10000125, 1), (unique, 0x10000122, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x599090` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x599093` | **CBRANCH** | `` | `(ram, 0x5990a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x599095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 130 | `0x599095` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0xfffffffffffff5e8, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x599095` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x599095` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (unique, 0x100001ef, 4)` | Integer addition |
| 133 | `0x599095` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| 134 | `0x599095` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x599099` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer addition |
| 136 | `0x599099` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x599099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x59909c` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 139 | `0x59909c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x59909c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 141 | `0x59909c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x59909f` | **CBRANCH** | `` | `(ram, 0x5990a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5990a1` | **COPY** | `(unique, 0x10000123, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5990a3` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x5990a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5990a3` | **MULTIEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x10000124, 1), (unique, 0x10000124, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5990a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5990a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x5990a8` | **CBRANCH** | `` | `(ram, 0x599090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x5990ac` | **CBRANCH** | `` | `(ram, 0x5991c6, 1), (unique, 0x10000122, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5990b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8e70, 8)` | Direct function call |
| 152 | `0x5990b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5990bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 154 | `0x5990bd` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x5990bd` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (stack, 0xfffffffffffff5e8, 4)` | Integer addition |
| 156 | `0x5990bd` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| 157 | `0x5990bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5990c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 159 | `0x5990c3` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(stack, 0xfffffffffffff5e8, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x5990c3` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x5990c3` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100001ff, 4)` | Integer addition |
| 162 | `0x5990c3` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 163 | `0x5990c3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5990c7` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 165 | `0x5990c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5990c7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 167 | `0x5990c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5990cf` | **CALL** | `` | `(ram, 0x5947e0, 8), (unique, 0x17200, 4), (register, 0x4, 4)` | Direct function call |
| 169 | `0x5990cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5990d4` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x473c, 4)` | Integer addition |
| 171 | `0x5990d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x5990d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5990df` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 174 | `0x5990df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 175 | `0x5990df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5990df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5990e2` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 178 | `0x5990e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x5990eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 180 | `0x5990eb` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0xfffffffffffff5e8, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x5990eb` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x5990eb` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (unique, 0x1000020f, 4)` | Integer addition |
| 183 | `0x5990eb` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| 184 | `0x5990eb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5990f3` | **COPY** | `(stack, 0xfffffffffffff5f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5990fb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 187 | `0x5990fb` | **CBRANCH** | `` | `(ram, 0x5991b0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x599101` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x599101` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5df, 1)` | `(stack, 0xfffffffffffff5df, 1), (stack, 0xfffffffffffff5d...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x599101` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f4, 4)` | `(stack, 0xfffffffffffff5f4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x599107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8e70, 8)` | Direct function call |
| 192 | `0x599107` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x59910e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x599110` | **CBRANCH** | `` | `(ram, 0x59919b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x599159` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffff5f4, 4), (stack, 0xfffffffffffff5e...` | Integer addition |
| | | | | | |
| 196 | `0x599160` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 197 | `0x599160` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x599165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x599165` | **PTRSUB** | `(unique, 0x100001c2, 4)` | `(register, 0x10, 4), (const, 0xfffff628, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x599165` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001c2, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x599169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 202 | `0x599169` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4), (const, 0xfffff600, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x599169` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 204 | `0x599169` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000233, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x59916d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 206 | `0x59916f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 207 | `0x599172` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x599172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 209 | `0x599172` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x599172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x599175` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 212 | `0x599175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 213 | `0x599175` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x599175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x599178` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 216 | `0x599178` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x599178` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x599178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x59917f` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 220 | `0x59917f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 221 | `0x59917f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x59917f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x599182` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 224 | `0x599182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 225 | `0x599182` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x599182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x599185` | **CALL** | `` | `(ram, 0x593bf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 228 | `0x599185` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x59918d` | **CALL** | `` | `(ram, 0x594840, 8), (register, 0x0, 4)` | Direct function call |
| 230 | `0x59918d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x599196` | **COPY** | `(stack, 0xfffffffffffff5df, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x59919b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x59919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5df, 1)` | `(stack, 0xfffffffffffff5df, 1), (stack, 0xfffffffffffff5d...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x5991a3` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffff5f4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x5991aa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 236 | `0x5991aa` | **CBRANCH** | `` | `(ram, 0x599101, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x5991b0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5991b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5df, 1)` | `(stack, 0xfffffffffffff5df, 1), (stack, 0xfffffffffffff5d...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x5991b2` | **CALL** | `` | `(ram, 0x595320, 8)` | Direct function call |
| 240 | `0x5991b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x5991c0` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x4754, 4)` | Integer addition |
| 242 | `0x5991c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 243 | `0x5991c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5991c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5991c6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5991c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5df, 1)` | `(stack, 0xfffffffffffff5df, 1), (stack, 0xfffffffffffff5d...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x5991ce` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffff5e8, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 248 | `0x5991d1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff5ec, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 249 | `0x5991d4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff5e4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x5991d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x5991e1` | **CBRANCH** | `` | `(ram, 0x599071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x5991e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001df, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5991e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5df, 1)` | `(stack, 0xfffffffffffff5df, 1), (stack, 0xfffffffffffff5d...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x5991eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x5991ed` | **INT_NOTEQUAL** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x5991f2` | **CBRANCH** | `` | `(ram, 0x599202, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5991f2` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5991f2` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x5991f6` | **CALL** | `` | `(ram, 0x5968e0, 8)` | Direct function call |
| 260 | `0x5991f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000012e, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x5991fb` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x10000129, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x5991fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x5991fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x599202` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| 265 | `0x599202` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffff5df, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x59920d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 267 | `0x59920d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |