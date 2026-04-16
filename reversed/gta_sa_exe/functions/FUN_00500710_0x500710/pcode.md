# P-code Listing: `FUN_00500710`

> **Function:** `FUN_00500710` | **Entry:** `0x500710` | **Total ops:** 459

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_004fa1c0` | `0x4fa1c0` | — | [method.md](../FUN_004fa1c0_0x4fa1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| short | short | — |
| undefined2 | undefined2 | — |
| float10 | float10 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x500719` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x500719` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x500719` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x500719` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x500719` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x500719` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x500719` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x500719` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x500719` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x500719` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x500721` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 11 | `0x500721` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x500721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 13 | `0x500721` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50072b` | **CBRANCH** | `` | `(ram, 0x500750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x50072f` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 16 | `0x50072f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x50072f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x500737` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 19 | `0x500737` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x500737` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x500737` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x500737` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x500737` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x500737` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x500737` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x500737` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x500737` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x50073f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x500743` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 30 | `0x500743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 31 | `0x500743` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x500743` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x500743` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x500743` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x500743` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x500743` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x500743` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x500743` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x500743` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x500743` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x50074a` | **CBRANCH** | `` | `(ram, 0x500a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x500750` | **MULTIEQUAL** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x500750` | **MULTIEQUAL** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (ram, 0x8cbf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x500750` | **MULTIEQUAL** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (ram, 0x8cbf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x500750` | **MULTIEQUAL** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (ram, 0x8cbf30, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x500750` | **MULTIEQUAL** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (ram, 0x8cbf4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x500750` | **MULTIEQUAL** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (ram, 0x8cbf50, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x500750` | **MULTIEQUAL** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (ram, 0xb6ba00, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x500750` | **MULTIEQUAL** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x500750` | **MULTIEQUAL** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (ram, 0xb6ba80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x500752` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 52 | `0x500752` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x500752` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x50075b` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 55 | `0x50075b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x50075b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x500769` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 58 | `0x500769` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x500769` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x500769` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x500769` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x500769` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x500769` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x500769` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x500769` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x500769` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x50076e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x500770` | **CBRANCH** | `` | `(ram, 0x5007c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x500772` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 70 | `0x500772` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x500772` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x500779` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 73 | `0x50077d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 74 | `0x500780` | **CBRANCH** | `` | `(ram, 0x5007a5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x500786` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 76 | `0x500786` | **CBRANCH** | `` | `(ram, 0x5007a5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x500788` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x50078b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 79 | `0x50078b` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x50078b` | **INT_MULT** | `(unique, 0x10000287, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 81 | `0x50078b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x500793` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 83 | `0x500793` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x500793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 85 | `0x500793` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x50079f` | **CBRANCH** | `` | `(ram, 0x500a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5007a7` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 88 | `0x5007a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x5007a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5007af` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 91 | `0x5007af` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5007af` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5007af` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5007af` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5007af` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5007af` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5007af` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5007af` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5007af` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5007b7` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 101 | `0x5007b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 102 | `0x5007b7` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5007b7` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5007b7` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5007b7` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5007b7` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5007b7` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5007b7` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5007b7` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5007b7` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5007b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5007c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x5007c3` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 114 | `0x5007c3` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 115 | `0x5007c3` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 116 | `0x5007c3` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 117 | `0x5007c3` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 118 | `0x5007c3` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 119 | `0x5007c3` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 120 | `0x5007c3` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 121 | `0x5007c3` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5007c6` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 123 | `0x5007c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x5007c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5007cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x5007d2` | **CBRANCH** | `` | `(ram, 0x5007f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5007ee` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5007f2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5007f6` | **BRANCH** | `` | `(ram, 0x50081b, 1)` | Unconditional jump to target address |
| 130 | `0x5007f6` | **COPY** | `(unique, 0x100002ba, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 131 | `0x5007f6` | **COPY** | `(unique, 0x100002c2, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x500813` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x500817` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 134 | `0x500817` | **COPY** | `(unique, 0x100002b6, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 135 | `0x500817` | **COPY** | `(unique, 0x100002be, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x50081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x50081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x50081b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x50081b` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x500820` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ee, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x500820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x500820` | **CAST** | `(unique, 0x100002ee, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 143 | `0x500820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x500823` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4), (const, 0x5b8, 4)` | Integer addition |
| 145 | `0x500823` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x500823` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x500829` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 148 | `0x500829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x50082c` | **CBRANCH** | `` | `(ram, 0x500865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x50082e` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 151 | `0x50082e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x50082e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x500836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x500838` | **CBRANCH** | `` | `(ram, 0x500a9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x500842` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 156 | `0x500842` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x500842` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x500842` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x500842` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x500842` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x500842` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x500842` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x500842` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x500842` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x50084d` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 166 | `0x50084d` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x50084d` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x50084d` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x50084d` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x50084d` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x50084d` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x50084d` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x50084d` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x50084d` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x500853` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 176 | `0x500853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x500853` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x500853` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x500853` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x500853` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x500853` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x500853` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x500853` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x500853` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x500853` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x500853` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x500862` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 188 | `0x500862` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 189 | `0x500862` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 190 | `0x500862` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 191 | `0x500862` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 192 | `0x500862` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 193 | `0x500862` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 194 | `0x500862` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 195 | `0x500862` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 196 | `0x500862` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x500865` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 198 | `0x500865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x500865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x500868` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x500868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x500868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x50086b` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 204 | `0x50086b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x50086e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 206 | `0x50086e` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x500870` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x500876` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 209 | `0x500876` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x500876` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 211 | `0x500876` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x500881` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000225, 4), (const, 0xbe99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 213 | `0x500884` | **CBRANCH** | `` | `(ram, 0x500893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x500886` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000225, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x500891` | **CBRANCH** | `` | `(ram, 0x5008aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x50089b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000225, 4), (const, 0xbe99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 217 | `0x50089e` | **CBRANCH** | `` | `(ram, 0x5008b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5008a2` | **COPY** | `(unique, 0x10000221, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5008a8` | **BRANCH** | `` | `(ram, 0x5008b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x5008ac` | **COPY** | `(unique, 0x1000021d, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5008b2` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (const, 0x5b9, 4)` | Integer addition |
| 222 | `0x5008b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x5008b2` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000221, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5008b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x5008ba` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 226 | `0x5008ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x5008bc` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000219, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x5008c4` | **CBRANCH** | `` | `(ram, 0x5008d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x5008c7` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 230 | `0x5008c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x5008c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5008d2` | **BRANCH** | `` | `(ram, 0x5008dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x5008d4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x5008dc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 235 | `0x5008dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 236 | `0x5008dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x5008df` | **CBRANCH** | `` | `(ram, 0x5008eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x5008e5` | **FLOAT_NEG** | `(unique, 0x100000a8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 239 | `0x5008eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x5008eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x5008ed` | **CBRANCH** | `` | `(ram, 0x50099c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x5008f7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x500906` | **CBRANCH** | `` | `(ram, 0x50090a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x500906` | **COPY** | `(unique, 0x10000296, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x500908` | **FLOAT_NEG** | `(unique, 0x100000bc, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 246 | `0x50090a` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000296, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x500910` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b8, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 248 | `0x500919` | **CBRANCH** | `` | `(ram, 0x500943, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x50091f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 250 | `0x50092e` | **CBRANCH** | `` | `(ram, 0x500932, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x50092e` | **COPY** | `(unique, 0x1000029a, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x500930` | **FLOAT_NEG** | `(unique, 0x100000d8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 253 | `0x500932` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000029a, 4), (unique, 0x100000d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x50093e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x500941` | **CBRANCH** | `` | `(ram, 0x50099c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x500947` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x500956` | **CBRANCH** | `` | `(ram, 0x50095a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x500956` | **COPY** | `(unique, 0x1000029e, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x500958` | **FLOAT_NEG** | `(unique, 0x100000fc, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 260 | `0x50095a` | **MULTIEQUAL** | `(unique, 0x100000f8, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x500960` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f8, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 262 | `0x500969` | **CBRANCH** | `` | `(ram, 0x500975, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x50096b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x500973` | **BRANCH** | `` | `(ram, 0x5009a4, 1)` | Unconditional jump to target address |
| 265 | `0x500973` | **COPY** | `(unique, 0x100002a6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x500979` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x500984` | **CBRANCH** | `` | `(ram, 0x500992, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x500984` | **COPY** | `(unique, 0x100002b2, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x50098a` | **FLOAT_NEG** | `(unique, 0x10000114, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 270 | `0x500990` | **BRANCH** | `` | `(ram, 0x5009a4, 1)` | Unconditional jump to target address |
| 271 | `0x500990` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x50099c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x50099c` | **COPY** | `(unique, 0x100002ae, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x5009a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 275 | `0x5009a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100002aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x5009a9` | **CBRANCH** | `` | `(ram, 0x5009c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x5009b0` | **CALL** | `(unique, 0x1000031a, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 278 | `0x5009b0` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5009b0` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5009b0` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5009b0` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5009b0` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5009b0` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5009b0` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5009b0` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5009b0` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5009b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000031a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x5009b5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 289 | `0x5009b5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x5009be` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 291 | `0x5009be` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 292 | `0x5009c2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 293 | `0x5009c6` | **BRANCH** | `` | `(ram, 0x5009d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x5009d0` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 295 | `0x5009d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x5009d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 297 | `0x5009d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (ram, 0x8cbf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (ram, 0x8cbf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (ram, 0x8cbf30, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (ram, 0x8cbf4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (ram, 0x8cbf50, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (ram, 0xb6ba00, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5009d0` | **MULTIEQUAL** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (ram, 0xb6ba80, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5009d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5009d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5009d4` | **CBRANCH** | `` | `(ram, 0x500a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x5009de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 311 | `0x5009ed` | **CBRANCH** | `` | `(ram, 0x5009f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5009ed` | **COPY** | `(unique, 0x100002a2, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x5009ef` | **FLOAT_NEG** | `(unique, 0x10000132, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 314 | `0x5009f1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3a83126f, 4), (unique, 0x1000012e, 4)` | Floating-point less-than-or-equal |
| 315 | `0x5009f1` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(unique, 0x100002a2, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x5009fe` | **CBRANCH** | `` | `(ram, 0x500a1e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x500a00` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 318 | `0x500a00` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x500a00` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x500a00` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x500a00` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x500a00` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x500a00` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x500a00` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x500a00` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x500a00` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x500a07` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 328 | `0x500a0a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 329 | `0x500a0a` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x500a0a` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x500a0a` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x500a0a` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x500a0a` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x500a0a` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x500a0a` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x500a0a` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x500a0a` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x500a0f` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 339 | `0x500a12` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 340 | `0x500a18` | **INT2FLOAT** | `(unique, 0x1000027f, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 341 | `0x500a1c` | **BRANCH** | `` | `(ram, 0x500a53, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x500a2a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 343 | `0x500a2d` | **CBRANCH** | `` | `(ram, 0x500a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x500a2f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 345 | `0x500a2f` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x500a2f` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x500a2f` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x500a2f` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x500a2f` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x500a2f` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x500a2f` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x500a2f` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x500a2f` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x500a34` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 355 | `0x500a3b` | **INT2FLOAT** | `(unique, 0x1000027b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 356 | `0x500a3f` | **BRANCH** | `` | `(ram, 0x500a53, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x500a41` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 358 | `0x500a41` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x500a41` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x500a41` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x500a41` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x500a41` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x500a41` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x500a41` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x500a41` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x500a41` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x500a46` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 368 | `0x500a49` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 369 | `0x500a4f` | **INT2FLOAT** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 370 | `0x500a53` | **MULTIEQUAL** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x500a53` | **MULTIEQUAL** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (ram, 0x8cbf10, 4), (ram, 0x8cbf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x500a53` | **MULTIEQUAL** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (ram, 0x8cbf24, 4), (ram, 0x8cbf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x500a53` | **MULTIEQUAL** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (ram, 0x8cbf30, 4), (ram, 0x8cbf30, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x500a53` | **MULTIEQUAL** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (ram, 0x8cbf4c, 4), (ram, 0x8cbf4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x500a53` | **MULTIEQUAL** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (ram, 0x8cbf50, 4), (ram, 0x8cbf50, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x500a53` | **MULTIEQUAL** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (ram, 0xb6ba00, 4), (ram, 0xb6ba00, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x500a53` | **MULTIEQUAL** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x500a53` | **MULTIEQUAL** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (ram, 0xb6ba80, 4), (ram, 0xb6ba80, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x500a53` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0x10000273, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 380 | `0x500a53` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(unique, 0x1000027f, 4), (unique, 0x1000027b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x500a59` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (ram, 0x8cbf10, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x500a5f` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x500a67` | **MULTIEQUAL** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x500a67` | **MULTIEQUAL** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (ram, 0x8cbf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x500a67` | **MULTIEQUAL** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (ram, 0x8cbf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x500a67` | **MULTIEQUAL** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (ram, 0x8cbf30, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x500a67` | **MULTIEQUAL** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (ram, 0x8cbf4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x500a67` | **MULTIEQUAL** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (ram, 0x8cbf50, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x500a67` | **MULTIEQUAL** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (ram, 0xb6ba00, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x500a67` | **MULTIEQUAL** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x500a67` | **MULTIEQUAL** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (ram, 0xb6ba80, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x500a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x500a6f` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 394 | `0x500a76` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 395 | `0x500a76` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x500a76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x500a7d` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 398 | `0x500a86` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x10000215, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 399 | `0x500a8e` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000162, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x500a98` | **CALL** | `` | `(ram, 0x4fa1c0, 8), (const, 0x1, 4), (unique, 0x17100, 2)...` | Direct function call |
| 401 | `0x500a98` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x500a98` | **INDIRECT** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x500a98` | **INDIRECT** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x500a98` | **INDIRECT** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x500a98` | **INDIRECT** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x500a98` | **INDIRECT** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x500a98` | **INDIRECT** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x500a98` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x500a98` | **INDIRECT** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x500a9e` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 411 | `0x500a9e` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 412 | `0x500a9e` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 413 | `0x500a9e` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 414 | `0x500a9e` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 415 | `0x500a9e` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 416 | `0x500a9e` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 417 | `0x500a9e` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 418 | `0x500a9e` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x500aa3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 420 | `0x500aa3` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 421 | `0x500aa3` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 422 | `0x500aa3` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 423 | `0x500aa3` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 424 | `0x500aa3` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 425 | `0x500aa3` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 426 | `0x500aa3` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 427 | `0x500aa3` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 428 | `0x500aa3` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| 429 | `0x500aa3` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 430 | `0x500aa3` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 431 | `0x500aa3` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 432 | `0x500aa3` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 433 | `0x500aa3` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 434 | `0x500aa3` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 435 | `0x500aa3` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 436 | `0x500aa3` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 437 | `0x500aa3` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| 438 | `0x500aa3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 439 | `0x500aa3` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 440 | `0x500aa3` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 441 | `0x500aa3` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 442 | `0x500aa3` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 443 | `0x500aa3` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 444 | `0x500aa3` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 445 | `0x500aa3` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 446 | `0x500aa3` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 447 | `0x500aa3` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| 448 | `0x500aa3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 449 | `0x500aa3` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 450 | `0x500aa3` | **COPY** | `(ram, 0x8cbf10, 4)` | `(ram, 0x8cbf10, 4)` | Direct copy/assignment of a value |
| 451 | `0x500aa3` | **COPY** | `(ram, 0x8cbf24, 4)` | `(ram, 0x8cbf24, 4)` | Direct copy/assignment of a value |
| 452 | `0x500aa3` | **COPY** | `(ram, 0x8cbf30, 4)` | `(ram, 0x8cbf30, 4)` | Direct copy/assignment of a value |
| 453 | `0x500aa3` | **COPY** | `(ram, 0x8cbf4c, 4)` | `(ram, 0x8cbf4c, 4)` | Direct copy/assignment of a value |
| 454 | `0x500aa3` | **COPY** | `(ram, 0x8cbf50, 4)` | `(ram, 0x8cbf50, 4)` | Direct copy/assignment of a value |
| 455 | `0x500aa3` | **COPY** | `(ram, 0xb6ba00, 4)` | `(ram, 0xb6ba00, 4)` | Direct copy/assignment of a value |
| 456 | `0x500aa3` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 457 | `0x500aa3` | **COPY** | `(ram, 0xb6ba80, 4)` | `(ram, 0xb6ba80, 4)` | Direct copy/assignment of a value |
| 458 | `0x500aa3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **INT_2COMP** | Two's complement negation (unary minus) |