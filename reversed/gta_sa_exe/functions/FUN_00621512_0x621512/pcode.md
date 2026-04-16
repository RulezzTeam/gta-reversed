# P-code Listing: `FUN_00621512`

> **Function:** `FUN_00621512` | **Entry:** `0x621512` | **Total ops:** 428

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005e01c0` | `0x5e01c0` | — | [method.md](../FUN_005e01c0_0x5e01c0/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| char | char | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621512` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x621515` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 2 | `0x621515` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x7a00, 4), (register, 0x1c, 4)` | Integer addition |
| 3 | `0x621515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x621515` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x621520` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 6 | `0x621520` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x621520` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x621520` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x621520` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x621520` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x621520` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x621520` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x621520` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x621520` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x621520` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x621527` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 17 | `0x621527` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x621527` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x621527` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x621527` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x621527` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x621527` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x621527` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x621527` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x621527` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x621527` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x62152c` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x1c, 4), (const, 0x2f, 4)` | Integer addition |
| 28 | `0x62152c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x62152c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x621532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x621534` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x621539` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x621546` | **CBRANCH** | `` | `(ram, 0x621569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x621548` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x621548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x621548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x62154b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x62154d` | **CBRANCH** | `` | `(ram, 0x62157e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x62154f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 40 | `0x62154f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x62154f` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x62154f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x62154f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x62154f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x62154f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x62154f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x62154f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x62154f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x62154f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x621554` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x621556` | **CBRANCH** | `` | `(ram, 0x62157e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x62155d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x62155f` | **CBRANCH** | `` | `(ram, 0x621569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x621561` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x1c, 4), (const, 0x484, 4)` | Integer addition |
| 55 | `0x621561` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x621561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 57 | `0x621561` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x621567` | **CBRANCH** | `` | `(ram, 0x62157e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x621569` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x621569` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x621569` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x621569` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x621569` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x621569` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x621569` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x62156f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x621574` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xb7298c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 68 | `0x621574` | **CBRANCH** | `` | `(ram, 0x62157e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x621576` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x62157e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x62157e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x62157e` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x62157e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x62157e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x62157e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x62157e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x62157e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x621583` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 79 | `0x621583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x621583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x621588` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 82 | `0x62158a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000025d, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 83 | `0x62158a` | **CAST** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x62158c` | **CBRANCH** | `` | `(ram, 0x62159a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x621591` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x621597` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 87 | `0x621597` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 88 | `0x621597` | **COPY** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4)` | Direct copy/assignment of a value |
| 89 | `0x621597` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x62159a` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 91 | `0x62159a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x62159a` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 93 | `0x62159a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x62159f` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x10000265, 4), (register, 0x14, 4)` | Unsigned integer less-than-or-equal (<=) |
| 95 | `0x62159f` | **CBRANCH** | `` | `(ram, 0x62163a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x62159f` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6215a5` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 98 | `0x6215a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6215a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6215a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x6215aa` | **CBRANCH** | `` | `(ram, 0x6215ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6215ac` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x6215ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6215ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6215af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x6215b1` | **CBRANCH** | `` | `(ram, 0x6215b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6215b3` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x6215b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6215b6` | **BRANCH** | `` | `(ram, 0x6215bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x6215b8` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x6215b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6215bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x6215bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x6215bd` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 115 | `0x6215bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6215bd` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x6215bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6215c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6215c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6215c3` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 121 | `0x6215c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x6215c3` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 123 | `0x6215c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6215c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x6215c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x6215c9` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 127 | `0x6215c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6215c9` | **FLOAT_SUB** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 129 | `0x6215c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6215ce` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000097, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x6215d2` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x6215d4` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x100000ab, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x6215d8` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000004f, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x6215da` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x6215e6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x6215eb` | **CBRANCH** | `` | `(ram, 0x62163a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6215ed` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x6215ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6215ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6215f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x6215f2` | **CBRANCH** | `` | `(ram, 0x6215f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x6215f4` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 143 | `0x6215f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6215f7` | **BRANCH** | `` | `(ram, 0x6215fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x6215f9` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x6215f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6215fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 148 | `0x6215fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x6215fe` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 150 | `0x6215fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6215fe` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 152 | `0x6215fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x621601` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x621601` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x621604` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 156 | `0x621604` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x621604` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 158 | `0x621604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x621607` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x621607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x62160a` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 162 | `0x62160a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x62160a` | **FLOAT_SUB** | `(unique, 0x10000127, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 164 | `0x62160a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x62160f` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000127, 4), (unique, 0x10000127, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x621613` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000014f, 4), (unique, 0x1000014f, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x621615` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000011f, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x621619` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x62161b` | **FLOAT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000117, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x62162c` | **CBRANCH** | `` | `(ram, 0x62163a, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| 171 | `0x62162c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000208, 1)` | `(unique, 0x10000103, 4), (stack, 0x2c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 172 | `0x621631` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x621637` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 174 | `0x621637` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 175 | `0x621637` | **COPY** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4)` | Direct copy/assignment of a value |
| 176 | `0x621637` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x62163a` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 178 | `0x62163a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x62163a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 180 | `0x62163a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 181 | `0x62163a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x621644` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x62164c` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x621654` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x62165c` | **CBRANCH** | `` | `(ram, 0x62169f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x62165e` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x62165e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x62165e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x621661` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x621663` | **CBRANCH** | `` | `(ram, 0x62166a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x621665` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 192 | `0x621665` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x621668` | **BRANCH** | `` | `(ram, 0x62166d, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x62166a` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x62166a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x62166d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 197 | `0x62166d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x621673` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x621673` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x62167a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x62167a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x621681` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x100002ad, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 203 | `0x621681` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x62169d` | **BRANCH** | `` | `(ram, 0x6216af, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x6216a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x6216aa` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 207 | `0x6216aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6216aa` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6216aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6216aa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6216aa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6216aa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6216aa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6216aa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6216aa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6216aa` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x6216af` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6216af` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6216af` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6216af` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6216af` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6216af` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x1000017f, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6216af` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x6216b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x6216bb` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x6216c3` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x6216cb` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x6216d3` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 229 | `0x6216d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6216d3` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6216d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6216d3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6216d3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6216d3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6216d3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6216d3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6216d3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6216d3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x6216d8` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 240 | `0x6216d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x6216d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x6216db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x6216dd` | **CBRANCH** | `` | `(ram, 0x62173b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6216dd` | **SUBPIECE** | `(stack, 0x2d, 3)` | `(stack, 0x2c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 245 | `0x6216df` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 246 | `0x6216df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x6216df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6216e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x6216e5` | **INT_AND** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x6216e8` | **CBRANCH** | `` | `(ram, 0x62173b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6216ea` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 252 | `0x6216ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x6216ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x6216f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x6216f2` | **CBRANCH** | `` | `(ram, 0x62173b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x6216f4` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 257 | `0x6216f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x6216f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6216f7` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 260 | `0x6216f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6216f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6216fa` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x6216fa` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100001f7, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 264 | `0x6216fd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x621700` | **PIECE** | `(unique, 0x100002c9, 4)` | `(stack, 0x2d, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 266 | `0x621700` | **CAST** | `(stack, 0x2c, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x621705` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 268 | `0x621705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 269 | `0x621705` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x621705` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x621705` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x621705` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x621708` | **MULTIEQUAL** | `(unique, 0x100001f7, 1)` | `(register, 0xc, 1), (unique, 0x10000210, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x621708` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x621708` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x621708` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x621708` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x621715` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x62171a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x62171f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 281 | `0x62171f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x62171f` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x62171f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x62171f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x62171f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x62171f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x62171f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x62171f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x62171f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x62171f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x621727` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x621729` | **CBRANCH** | `` | `(ram, 0x621746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x621731` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 294 | `0x621731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 295 | `0x621731` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x621731` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x621731` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x621731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x621734` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 300 | `0x621734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x621734` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x621734` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x621734` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x621734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x621737` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x621739` | **BRANCH** | `` | `(ram, 0x62179b, 1)` | Unconditional jump to target address |
| | | | | | |
| 307 | `0x62173b` | **INT_LEFT** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000020b, 4), (const, 0x8, 4)` | Left bit shift |
| 308 | `0x62173b` | **INT_ZEXT** | `(unique, 0x1000020b, 4)` | `(stack, 0x2d, 3)` | Zero-extend integer to a larger bit-width |
| 309 | `0x62173b` | **CAST** | `(stack, 0x2c, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x621740` | **COPY** | `(unique, 0x10000210, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x621744` | **BRANCH** | `` | `(ram, 0x621708, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x621746` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 313 | `0x621746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x621746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x621749` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 316 | `0x621749` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x621749` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x621749` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x621749` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x621749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x621752` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 322 | `0x621752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 323 | `0x621752` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x621752` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x621752` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x621752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x621755` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 328 | `0x621755` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x621755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x621758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x62175a` | **CBRANCH** | `` | `(ram, 0x621761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x62175c` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 333 | `0x62175c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x62175f` | **BRANCH** | `` | `(ram, 0x621764, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x621761` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 336 | `0x621761` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x621764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 338 | `0x621764` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x621766` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 340 | `0x621766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x621769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 342 | `0x621769` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x621769` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x621769` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x62176b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x62176b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x62176e` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 348 | `0x62176e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 349 | `0x62176e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x62176e` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x62176e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x62176e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x621771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x621771` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x621774` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 356 | `0x621774` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 357 | `0x621774` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x621774` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x621774` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x621774` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x621777` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 362 | `0x621777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x621777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x62177a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x62177c` | **CBRANCH** | `` | `(ram, 0x621783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x62177e` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 367 | `0x62177e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x621781` | **BRANCH** | `` | `(ram, 0x621786, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x621783` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 370 | `0x621783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x621786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 372 | `0x621786` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x621788` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 374 | `0x621788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x62178b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 376 | `0x62178b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x62178b` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x62178b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x62178d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x62178d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x621790` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 382 | `0x621790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 383 | `0x621790` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x621790` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x621790` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x621790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x621793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x621793` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x621796` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 390 | `0x621796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 391 | `0x621796` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x621796` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x621796` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x621796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x621799` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x62179b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x62179b` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x62179b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x62179b` | **SUBPIECE** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 400 | `0x62179b` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x62179f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x6217a1` | **CBRANCH** | `` | `(ram, 0x6217bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x6217a3` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 404 | `0x6217a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x6217a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6217a6` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 407 | `0x6217a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x6217a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6217ac` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 410 | `0x6217ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x6217ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6217af` | **INT_XOR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 413 | `0x6217b1` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 414 | `0x6217b6` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 415 | `0x6217b8` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 416 | `0x6217b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 417 | `0x6217b8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6217b8` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6217b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6217b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x6217bb` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6217bb` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6217bb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x6217c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 425 | `0x6217c2` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 426 | `0x6217c2` | **COPY** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4)` | Direct copy/assignment of a value |
| 427 | `0x6217c2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |