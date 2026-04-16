# P-code Listing: `FUN_00615dc0`

> **Function:** `FUN_00615dc0` | **Entry:** `0x615dc0` | **Total ops:** 432

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059f120` | `0x59f120` | — | [method.md](../FUN_0059f120_0x59f120/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00732b20` | `0x732b20` | — | [method.md](../FUN_00732b20_0x732b20/method.md) | No |
| `FUN_00536bc0` | `0x536bc0` | — | [method.md](../FUN_00536bc0_0x536bc0/method.md) | No |
| `FUN_00610ed0` | `0x610ed0` | — | [method.md](../FUN_00610ed0_0x610ed0/method.md) | No |
| `FUN_00614670` | `0x614670` | — | [method.md](../FUN_00614670_0x614670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x615dc8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59f120, 8)` | Direct function call |
| 1 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x615dc8` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x615dc8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x615dcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x615dcf` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x615dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x615dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x615dd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x615dda` | **CBRANCH** | `` | `(ram, 0x615de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x615ddc` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x615ddc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x615ddf` | **BRANCH** | `` | `(ram, 0x615de4, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x615de1` | **PTRADD** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x615de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x615de4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x615de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x615dea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 24 | `0x615dea` | **FLOAT_SUB** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x615dec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x615dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x615def` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x615def` | **FLOAT_SUB** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 29 | `0x615def` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x615df2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x615df2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x615df5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000303, 4)` | Load value from memory address |
| 33 | `0x615df5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x615df5` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x615dfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x615dfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x615dfd` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 38 | `0x615dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x615e02` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x615e06` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000133, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x615e08` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000103, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x615e0c` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x10000047, 4), (unique, 0x10000047, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x615e0e` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (unique, 0x100000fb, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x615e10` | **FLOAT_SQRT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006b, 4)` | Floating-point square root |
| | | | | | |
| 45 | `0x615e18` | **CBRANCH** | `` | `(ram, 0x615f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x615e1e` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x10000325, 4), (const, 0x22, 4)` | Integer addition |
| 47 | `0x615e1e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x615e1e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x615e1e` | **CAST** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x615e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x615e22` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd57c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x615e29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x615e2b` | **CBRANCH** | `` | `(ram, 0x615f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x615e31` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd580, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x615e38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x615e3a` | **CBRANCH** | `` | `(ram, 0x615f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x615e40` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd584, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x615e47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x615e49` | **CBRANCH** | `` | `(ram, 0x615f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x615e4f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd638, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x615e56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x615e58` | **CBRANCH** | `` | `(ram, 0x615f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x615e5e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd68c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x615e65` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 65 | `0x615e67` | **CBRANCH** | `` | `(ram, 0x615eb9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x615e69` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd698, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x615e72` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 68 | `0x615e72` | **CBRANCH** | `` | `(ram, 0x615eb9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x615e7c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000073, 4), (const, 0x42810000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 70 | `0x615e7f` | **CBRANCH** | `` | `(ram, 0x615ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x615e89` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000073, 4), (const, 0x420c0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x615e8c` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x615e94` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 74 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x615e94` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x615e94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x615e99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x615e9b` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2), (ram, 0x8cd580, 2...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (ram, 0x8cd584, 2), (ram, 0x8cd584, 2...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2), (ram, 0x8cd698, 2...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x615ea5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x615ea6` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0x4, 4)` | Direct function call |
| 95 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x615ea6` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x615ea6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x615eab` | **LOAD** | `(unique, 0x10000333, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 105 | `0x615eab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x615eb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 107 | `0x615eb4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x615eb4` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x615eb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x615eb8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 118 | `0x615eb8` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 119 | `0x615eb8` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 120 | `0x615eb8` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 121 | `0x615eb8` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 122 | `0x615eb8` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 123 | `0x615eb8` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 124 | `0x615eb8` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 125 | `0x615eb8` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 126 | `0x615eb8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x615ec1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x425a0000, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x615ec4` | **CBRANCH** | `` | `(ram, 0x615ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x615ece` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41c80000, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 130 | `0x615ed1` | **CBRANCH** | `` | `(ram, 0x615ede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x615ed5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 132 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x615ed5` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x615ed5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x615eda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x615edc` | **CBRANCH** | `` | `(ram, 0x615ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (ram, 0x8cd584, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x615ede` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x615ede` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x615ee4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x615ee4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x615eea` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x1000032f, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 155 | `0x615eea` | **CBRANCH** | `` | `(ram, 0x615ea5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x615eea` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x615eec` | **LOAD** | `(unique, 0x10000337, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x615eec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x615eec` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x615eef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x615ef1` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x615ef7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 163 | `0x615ef7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x615efa` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x615f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x615f00` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 167 | `0x615f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x615f00` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x615f0a` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x615f11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 171 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x615f11` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x615f11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x615f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x615f1b` | **CBRANCH** | `` | `(ram, 0x615f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x615f1f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x536bc0, 8)` | Direct function call |
| 183 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x615f1f` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x615f1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x615f24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000199, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x615f26` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x615f26` | **MULTIEQUAL** | `(unique, 0x10000199, 1)` | `(register, 0x0, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (ram, 0x8cd584, 2)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x615f26` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x615f26` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (ram, 0x8cd584, 2)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x615f2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x615f2d` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0x4, 4)` | Direct function call |
| 214 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x615f2d` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x615f2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x615f32` | **LOAD** | `(unique, 0x1000033b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 224 | `0x615f32` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x615f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 226 | `0x615f3b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 227 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x615f3b` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x615f3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x615f3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 237 | `0x615f3f` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 238 | `0x615f3f` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 239 | `0x615f3f` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 240 | `0x615f3f` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 241 | `0x615f3f` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 242 | `0x615f3f` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 243 | `0x615f3f` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 244 | `0x615f3f` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 245 | `0x615f3f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x615f40` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000073, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| 247 | `0x615f40` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000073, 4), (const, 0x42f00000, 4)` | Floating-point equality comparison |
| 248 | `0x615f40` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x615f40` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 250 | `0x615f48` | **INT_OR** | `(unique, 0xada00, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000283, 1)` | Bitwise OR |
| 251 | `0x615f48` | **SUBPIECE** | `(unique, 0x10000283, 1)` | `(unique, 0x100002f9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 252 | `0x615f48` | **INT_RIGHT** | `(unique, 0x100002f9, 2)` | `(unique, 0x1000032d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x615f48` | **CAST** | `(unique, 0x1000032d, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x615f4b` | **BRANCH** | `` | `(ram, 0x615f26, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x615f4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x615f4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x615f53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x615f55` | **CBRANCH** | `` | `(ram, 0x615f94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x615f57` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x615f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x615f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x615f5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x615f5c` | **CBRANCH** | `` | `(ram, 0x615f63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x615f5e` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 265 | `0x615f5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x615f61` | **BRANCH** | `` | `(ram, 0x615f66, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x615f63` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x615f63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x615f66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 270 | `0x615f66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x615f68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 272 | `0x615f68` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x615f6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x615f6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x615f6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x615f6d` | **FLOAT_SUB** | `(unique, 0x1000022e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 277 | `0x615f6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x615f70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x615f70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x615f73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x615f73` | **FLOAT_SUB** | `(unique, 0x10000206, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 282 | `0x615f73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x615f78` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000206, 4), (unique, 0x10000206, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x615f7c` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000022e, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x615f7e` | **FLOAT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x1000021a, 4), (unique, 0x100001fe, 4)` | Floating-point addition |
| | | | | | |
| 286 | `0x615f82` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001ae, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x615f84` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001f6, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x615f86` | **FLOAT_SQRT** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d2, 4)` | Floating-point square root |
| | | | | | |
| 289 | `0x615f92` | **BRANCH** | `` | `(ram, 0x615f9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x615f94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x615f9c` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x10000313, 4), (const, 0x22, 4)` | Integer addition |
| 292 | `0x615f9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x615f9c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 294 | `0x615f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001da, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x615f9c` | **CAST** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 296 | `0x615f9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x615fa0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd6ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 298 | `0x615fa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x615fa9` | **CBRANCH** | `` | `(ram, 0x615fbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x615fab` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 301 | `0x615fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x615fb4` | **CBRANCH** | `` | `(ram, 0x615fbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x615fb6` | **COPY** | `(unique, 0x100000ef, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x615fbc` | **BRANCH** | `` | `(ram, 0x615fc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x615fbe` | **COPY** | `(unique, 0x100000eb, 4)` | `(const, 0x443b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x615fc4` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x615fcc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000073, 4), (unique, 0x100000e7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 308 | `0x615fcf` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x615fd2` | **CALL** | `(unique, 0x1000031b, 10)` | `(ram, 0x610ed0, 8), (register, 0x4, 4)` | Direct function call |
| 310 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x615fd2` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x615fd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x615fd2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000031b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x615fd7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 321 | `0x615fd7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 322 | `0x615fe3` | **CBRANCH** | `` | `(ram, 0x615fee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x615fe6` | **CALL** | `` | `(ram, 0x614670, 8), (stack, 0x4, 4)` | Direct function call |
| 324 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x615fe6` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x615fe6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (ram, 0x8cd584, 2)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2), (ram, 0x8cd68c, 2)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2), (ram, 0x8cd698, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x615fee` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x615fee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 343 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 344 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 345 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 346 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 347 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 348 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 349 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 350 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 351 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 352 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 353 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 354 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 355 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 356 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 357 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 358 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 359 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 360 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 361 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 362 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 363 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 364 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 365 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 366 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 367 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 368 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 369 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 370 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 371 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 372 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 373 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 374 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 375 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 376 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 377 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 378 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 379 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 380 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 381 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 382 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 383 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 384 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 385 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 386 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 387 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 388 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 389 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 390 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 391 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 392 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 393 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 394 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 395 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 396 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 397 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 398 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 399 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 400 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 401 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 402 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 403 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 404 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 405 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 406 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 407 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 408 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 409 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 410 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 411 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 412 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 413 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 414 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 415 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 416 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 417 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 418 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 419 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 420 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 421 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 422 | `0x615ff0` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 423 | `0x615ff0` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 424 | `0x615ff0` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 425 | `0x615ff0` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 426 | `0x615ff0` | **COPY** | `(ram, 0x8cd68c, 2)` | `(ram, 0x8cd68c, 2)` | Direct copy/assignment of a value |
| 427 | `0x615ff0` | **COPY** | `(ram, 0x8cd698, 2)` | `(ram, 0x8cd698, 2)` | Direct copy/assignment of a value |
| 428 | `0x615ff0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 429 | `0x615ff0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 430 | `0x615ff0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 431 | `0x615ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT2FLOAT** | P-code operation |