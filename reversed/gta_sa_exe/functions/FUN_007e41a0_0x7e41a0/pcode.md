# P-code Listing: `FUN_007e41a0`

> **Function:** `FUN_007e41a0` | **Entry:** `0x7e41a0` | **Total ops:** 304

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
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d26e0` | `0x7d26e0` | — | [method.md](../FUN_007d26e0_0x7d26e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e41ab` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e41ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e41ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e41ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e41ae` | **INT_AND** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e41b0` | **CBRANCH** | `` | `(ram, 0x7e423b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e41bc` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000028b, 4)` | Direct function call |
| 7 | `0x7e41bc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e41bc` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0x8e08e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7e41c4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7e41c4` | **COPY** | `(unique, 0x100002bf, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7e41c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x7e41cd` | **CALL** | `(unique, 0x100002fb, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 13 | `0x7e41cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e41cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7e41d7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 16 | `0x7e41d7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7e41df` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 18 | `0x7e41df` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7e41e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x7e41e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x7e41ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7e41ef` | **CBRANCH** | `` | `(ram, 0x7e4372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7e41f5` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 24 | `0x7e41f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x7e41f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7e41fb` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 27 | `0x7e41fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x7e41fd` | **CBRANCH** | `` | `(ram, 0x7e4207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e41ff` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 30 | `0x7e41ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7e41ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7e4202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x7e4202` | **INT_AND** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x7e4205` | **CBRANCH** | `` | `(ram, 0x7e421b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7e4207` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7e4209` | **CBRANCH** | `` | `(ram, 0x7e4352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7e420f` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 38 | `0x7e420f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7e420f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7e4212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x7e4212` | **INT_AND** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x7e4215` | **CBRANCH** | `` | `(ram, 0x7e4352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7e4221` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x1000026f, 4)` | Direct function call |
| 44 | `0x7e4221` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7e4221` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x7e422b` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 47 | `0x7e422b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7e423a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x7e423b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fa, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x7e423b` | **INT_AND** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x7e423d` | **CBRANCH** | `` | `(ram, 0x7e41c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7e4245` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000287, 4)` | Direct function call |
| 53 | `0x7e4245` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7e4245` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(const, 0x0, 4), (const, 0x8e08cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7e424a` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 56 | `0x7e424a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x7e424a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7e425d` | **INT_LESS** | `(unique, 0x10000261, 1)` | `(unique, 0x17200, 4), (unique, 0x10000262, 4)` | Unsigned integer less-than (<) |
| 59 | `0x7e425d` | **CBRANCH** | `` | `(ram, 0x7e4288, 1), (unique, 0x10000261, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7e425d` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(unique, 0x100002c7, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7e425d` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7e425d` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7e425f` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 64 | `0x7e425f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7e425f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7e4265` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 67 | `0x7e4265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x7e4265` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7e426e` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 70 | `0x7e426e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000266, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7e4276` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 72 | `0x7e4276` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7e4282` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000262, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 74 | `0x7e4288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000262, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x7e428a` | **CBRANCH** | `` | `(ram, 0x7e42a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7e428c` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 77 | `0x7e428c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x7e428c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7e4295` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 80 | `0x7e4295` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000266, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7e429d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 82 | `0x7e429d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x7e42a5` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 84 | `0x7e42a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x7e42a5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000266, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7e42a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7e42ab` | **COPY** | `(unique, 0x10000172, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7e42b0` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 89 | `0x7e42b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7e42b2` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 91 | `0x7e42b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7e42b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7e42b5` | **CBRANCH** | `` | `(ram, 0x7e42c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7e42b7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x7e42bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7e42c1` | **CBRANCH** | `` | `(ram, 0x7e42cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7e42c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x7e42c5` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x7e42c8` | **CBRANCH** | `` | `(ram, 0x7e42cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7e42ca` | **COPY** | `(unique, 0x10000171, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7e42cc` | **MULTIEQUAL** | `(unique, 0x1000016e, 1)` | `(unique, 0x10000172, 1), (unique, 0x10000171, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7e42cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x7e42d4` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 104 | `0x7e42d4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x7e42de` | **CBRANCH** | `` | `(ram, 0x7e44eb, 1), (unique, 0x100002bb, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7e42de` | **BOOL_NEGATE** | `(unique, 0x100002bb, 1)` | `(unique, 0x1000016e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 107 | `0x7e42e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x7e42e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 109 | `0x7e42e9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x7e42ee` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 111 | `0x7e42ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x7e42ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7e42f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7e4302` | **CBRANCH** | `` | `(ram, 0x7e44eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7e4308` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 116 | `0x7e4308` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x7e4308` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7e430e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 119 | `0x7e430e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x7e4310` | **CBRANCH** | `` | `(ram, 0x7e431a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7e4312` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 122 | `0x7e4312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7e4312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7e4315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x7e4315` | **INT_AND** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x7e4318` | **CBRANCH** | `` | `(ram, 0x7e4326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7e431a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x7e431c` | **CBRANCH** | `` | `(ram, 0x7e433c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7e431e` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 130 | `0x7e431e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7e431e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7e4321` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000183, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x7e4321` | **INT_AND** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x7e4324` | **CBRANCH** | `` | `(ram, 0x7e433c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7e432c` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000273, 4)` | Direct function call |
| 136 | `0x7e432c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7e432c` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x7e433b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 139 | `0x7e4342` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000277, 4)` | Direct function call |
| 140 | `0x7e4342` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7e4342` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x7e4351` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 143 | `0x7e4358` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x1000027b, 4)` | Direct function call |
| 144 | `0x7e4358` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7e4358` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7e4362` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 147 | `0x7e4362` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x7e4371` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 149 | `0x7e4372` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100002bf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7e4377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 151 | `0x7e437a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x7e437c` | **INT_NOTEQUAL** | `(unique, 0x1000026a, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x7e437e` | **CBRANCH** | `` | `(ram, 0x7e4388, 1), (unique, 0x1000026a, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7e437e` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(unique, 0x100002cb, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7e437e` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7e437e` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7e4380` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7e4380` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x7e4383` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000026b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7e4388` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000026b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7e438b` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 162 | `0x7e438b` | **CBRANCH** | `` | `(ram, 0x7e43aa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7e438f` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 164 | `0x7e438f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7e439a` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000283, 4)` | Direct function call |
| 166 | `0x7e439a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7e439a` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0x8e08b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x7e43a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 169 | `0x7e43aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x7e43ac` | **PTRADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x1000026b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7e43ac` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7e43b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x7e43b7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 174 | `0x7e43bc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000297, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7e43bc` | **INT_SUB** | `(unique, 0x10000297, 4)` | `(unique, 0x100002bf, 4), (unique, 0x1000030f, 4)` | Integer subtraction |
| 176 | `0x7e43bc` | **CAST** | `(unique, 0x1000030f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7e43be` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 178 | `0x7e43be` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 179 | `0x7e43c6` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000313, 4), (unique, 0x6f00, 4)` | Signed integer division |
| 180 | `0x7e43c6` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000317, 4), (unique, 0x6f00, 4)` | Signed integer remainder / modulo |
| 181 | `0x7e43c6` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 182 | `0x7e43c6` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7e43c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x7e43ca` | **CBRANCH** | `` | `(ram, 0x7e43e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7e43ce` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 186 | `0x7e43ce` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e43ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x17000, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7e43d9` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000027f, 4)` | Direct function call |
| 189 | `0x7e43d9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e43d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7e43d9` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x8e0898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x7e43e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 193 | `0x7e43f0` | **INT_MULT** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x7e43f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x10000204, 4)` | Direct function call |
| 195 | `0x7e43f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7e43f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x17000, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7e43f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x7e4404` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x7e4408` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 200 | `0x7e4408` | **CBRANCH** | `` | `(ram, 0x7e44c0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7e4410` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x7e4414` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7e4414` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7e4414` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x7e4418` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| 206 | `0x7e4418` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7e441e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x7e4421` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 209 | `0x7e4421` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 210 | `0x7e4425` | **CBRANCH** | `` | `(ram, 0x7e4444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7e4427` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7e4428` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 2)` | Store value to memory address |
| | | | | | |
| 213 | `0x7e442b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 214 | `0x7e442b` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 215 | `0x7e442f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7e4430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 217 | `0x7e4430` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7e4434` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 219 | `0x7e4434` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 220 | `0x7e4438` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7e4439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 222 | `0x7e4439` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7e443d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 224 | `0x7e443d` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 225 | `0x7e4441` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7e4442` | **BRANCH** | `` | `(ram, 0x7e448f, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x7e4444` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7e4444` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x7e4444` | **INT_ZEXT** | `(register, 0x14, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 230 | `0x7e4449` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 231 | `0x7e444c` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Integer addition |
| | | | | | |
| 232 | `0x7e444e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x7e4451` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 2)` | Store value to memory address |
| | | | | | |
| 234 | `0x7e4454` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 235 | `0x7e4454` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 236 | `0x7e4458` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7e4458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x7e4458` | **INT_ZEXT** | `(register, 0x14, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 239 | `0x7e445d` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 240 | `0x7e4460` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Integer addition |
| | | | | | |
| 241 | `0x7e4462` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x7e4465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 243 | `0x7e4465` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x7e4469` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 245 | `0x7e4469` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 246 | `0x7e446d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x7e446d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x7e446d` | **INT_ZEXT** | `(register, 0x14, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 249 | `0x7e4472` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 250 | `0x7e4475` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Integer addition |
| | | | | | |
| 251 | `0x7e4477` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7e447a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 253 | `0x7e447a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x7e447e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x7e4482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7e4482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x7e4487` | **INT_MULT** | `(unique, 0x10000259, 2)` | `(unique, 0x1000025d, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 258 | `0x7e448a` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000259, 2), (unique, 0x1000025b, 2)` | Integer addition |
| 259 | `0x7e448a` | **INT_ZEXT** | `(unique, 0x1000025b, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x7e448a` | **INT_ZEXT** | `(unique, 0x1000025d, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 261 | `0x7e448c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x7e448f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 263 | `0x7e448f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7e448f` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7e448f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x7e4493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 267 | `0x7e4493` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 268 | `0x7e4497` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7e4497` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x7e4497` | **INT_ZEXT** | `(register, 0x14, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 271 | `0x7e449c` | **INT_MULT** | `(unique, 0x10000215, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 272 | `0x7e449f` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000215, 2), (register, 0x14, 2)` | Integer addition |
| | | | | | |
| 273 | `0x7e44a1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7e44a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 275 | `0x7e44a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7e44b0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 277 | `0x7e44b1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 278 | `0x7e44ba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 279 | `0x7e44ba` | **CBRANCH** | `` | `(ram, 0x7e4414, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7e44c0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x7e44c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x7e44d1` | **CALL** | `` | `(ram, 0x7d26e0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 283 | `0x7e44d1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7e44d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002c3, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7e44d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7e44d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7e44d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7e44d1` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7e44d8` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 290 | `0x7e44d8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7e44d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7e44d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7e44d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7e44d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x7e44e3` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 296 | `0x7e44e3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7e44e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7e44e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7e44e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7e44e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x7e44f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 302 | `0x7e44f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 303 | `0x7e44f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |