# P-code Listing: `FUN_00741fdd`

> **Function:** `FUN_00741fdd` | **Entry:** `0x741fdd` | **Total ops:** 449

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00609ff0` | `0x609ff0` | — | [method.md](../FUN_00609ff0_0x609ff0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0053ff90` | `0x53ff90` | — | [method.md](../FUN_0053ff90_0x53ff90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0073db40` | `0x73db40` | — | [method.md](../FUN_0073db40_0x73db40/method.md) | No |
| `FUN_0053fdd0` | `0x53fdd0` | — | [method.md](../FUN_0053fdd0_0x53fdd0/method.md) | No |
| `FUN_0053fe10` | `0x53fe10` | — | [method.md](../FUN_0053fe10_0x53fe10/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_0073fa20` | `0x73fa20` | — | [method.md](../FUN_0073fa20_0x73fa20/method.md) | No |
| `FUN_005df340` | `0x5df340` | — | [method.md](../FUN_005df340_0x5df340/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| float | float | — |
| char | char | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741fdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x741fed` | **COPY** | `(stack, 0xb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x741ff2` | **COPY** | `(stack, 0xa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x741ff7` | **CBRANCH** | `` | `(ram, 0x7422f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x741fff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609ff0, 8)` | Direct function call |
| 5 | `0x741fff` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x741fff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x741fff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x741fff` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x741fff` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x742004` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x742006` | **CBRANCH** | `` | `(ram, 0x7422f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x74200c` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x0, 4), (const, 0x153, 4)` | Integer addition |
| 13 | `0x74200c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x74200c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x742012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x742014` | **CBRANCH** | `` | `(ram, 0x7422f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x74201e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 18 | `0x74201e` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74201e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x74201e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74201e` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x74201e` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x742025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x74202b` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x742031` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x18, 4), (const, 0x718, 4)` | Integer addition |
| 26 | `0x742031` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x742031` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x742031` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x742038` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x74203b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 31 | `0x74203b` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 32 | `0x74203b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 33 | `0x74203b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x742042` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 35 | `0x742042` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 36 | `0x742042` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x74204c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 38 | `0x74204c` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x74204c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74204c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74204c` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x74204c` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x742051` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x742051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x742051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x742057` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x74205a` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x742060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x742060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 50 | `0x742060` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x742069` | **CBRANCH** | `` | `(ram, 0x742078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x74206b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 53 | `0x74206b` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74206b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74206b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74206b` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74206b` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x742070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x742074` | **CBRANCH** | `` | `(ram, 0x742087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x742078` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 61 | `0x742078` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x742078` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x742078` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x742078` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x742078` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x74207d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x742080` | **CBRANCH** | `` | `(ram, 0x742087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x742082` | **COPY** | `(stack, 0xa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x742082` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x742082` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x742082` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x742082` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x742087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 74 | `0x742087` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x742087` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x742087` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x742087` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x742087` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x74208b` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x742093` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 81 | `0x742093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x742093` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 83 | `0x742093` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x742093` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x742093` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x742093` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x742093` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x742093` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x742099` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x74209b` | **CBRANCH** | `` | `(ram, 0x7420c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x74209d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7420a1` | **COPY** | `(stack, 0xb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7420a6` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 94 | `0x7420a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x7420a6` | **CALLIND** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x7420a6` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7420a6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7420a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7420a6` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7420a6` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7420a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| 102 | `0x7420a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7420ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x7420b2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x7420b7` | **COPY** | `(register, 0x14, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7420bc` | **COPY** | `(stack, 0x28, 4)` | `(const, 0xcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7420c4` | **BRANCH** | `` | `(ram, 0x7420ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x7420c6` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (const, 0x429, 4)` | Integer addition |
| 109 | `0x7420c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x7420c6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 111 | `0x7420c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x7420c6` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 113 | `0x7420c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7420cd` | **COPY** | `(stack, 0x28, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7420d5` | **CBRANCH** | `` | `(ram, 0x7420e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7420d7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7420dc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7420e1` | **BRANCH** | `` | `(ram, 0x7420ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x7420e3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7420e8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7420ed` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7420ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7420ed` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7420ed` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7420ed` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7420ed` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7420ed` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7420ed` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7420ed` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x7420f1` | **CALL** | `` | `(ram, 0x73db40, 8), (const, 0x0, 4)` | Direct function call |
| 131 | `0x7420f1` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7420f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7420f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7420f1` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7420f1` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x7420f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x7420fd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 138 | `0x742103` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x742103` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x742103` | **INT_MULT** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 141 | `0x742103` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x74210a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x74210e` | **CBRANCH** | `` | `(ram, 0x742139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x742116` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x742118` | **CBRANCH** | `` | `(ram, 0x742139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x74211a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x74211e` | **CBRANCH** | `` | `(ram, 0x742139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x742120` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x742120` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x742120` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0xb6f1a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x742126` | **INT_NOTEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x100001df, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x74212f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x74212f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x74212f` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0xb6f1a5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x742135` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x742137` | **BRANCH** | `` | `(ram, 0x742156, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x74213d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fdd0, 8)` | Direct function call |
| 158 | `0x74213d` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74213d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x74213d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x74213d` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x74213d` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x74214f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fe10, 8)` | Direct function call |
| 164 | `0x74214f` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x74214f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x74214f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x74214f` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x74214f` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x742156` | **MULTIEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x742156` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x742156` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x742156` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x742156` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x742156` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x742156` | **MULTIEQUAL** | `(unique, 0x100001df, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x742161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x742163` | **CBRANCH** | `` | `(ram, 0x74219c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x742169` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x74216b` | **COPY** | `(unique, 0x100001f3, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x74216d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x74216d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x742170` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x742172` | **CBRANCH** | `` | `(ram, 0x7422a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x742178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x74217d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 186 | `0x74217d` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x74217d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x74217d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x74217d` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x74217d` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x742182` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 192 | `0x742182` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x742182` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x742182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x742186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x742186` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x74218c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | Unsigned integer less-than (<) |
| 198 | `0x74218c` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 199 | `0x74218c` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x74218e` | **CBRANCH** | `` | `(ram, 0x7422a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x742194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 202 | `0x742194` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x742194` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x742194` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x742194` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x742197` | **BRANCH** | `` | `(ram, 0x7422a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x7421a0` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(unique, 0x10000192, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 208 | `0x7421a2` | **CBRANCH** | `` | `(ram, 0x7421ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 209 | `0x7421a2` | **COPY** | `(unique, 0x100001f4, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7421aa` | **CBRANCH** | `` | `(ram, 0x74216d, 1), (unique, 0x100001e1, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7421aa` | **MULTIEQUAL** | `(unique, 0x10000190, 1)` | `(unique, 0x100001f3, 1), (unique, 0x100001f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7421aa` | **BOOL_NEGATE** | `(unique, 0x100001e1, 1)` | `(unique, 0x10000190, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 213 | `0x7421ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x7421ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7421b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000221, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 216 | `0x7421b1` | **CBRANCH** | `` | `(ram, 0x74216d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7421b1` | **CAST** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7421b9` | **CBRANCH** | `` | `(ram, 0x7421f6, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 219 | `0x7421b9` | **COPY** | `(unique, 0x100001e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7421c1` | **CBRANCH** | `` | `(ram, 0x7421ee, 1), (unique, 0x100001e3, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7421c1` | **BOOL_NEGATE** | `(unique, 0x100001e3, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 222 | `0x7421c3` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 223 | `0x7421c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7421c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7421c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 226 | `0x7421c8` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7421c8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7421c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7421c8` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7421c8` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x7421d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x7421d4` | **CBRANCH** | `` | `(ram, 0x7421e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7421d4` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7421d6` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 235 | `0x7421d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x7421d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7421d9` | **FLOAT_LESS** | `(unique, 0x100001cc, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 238 | `0x7421e4` | **CBRANCH** | `` | `(ram, 0x742232, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001ef, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001d5, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001d6, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001d7, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001db, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0x100001dc, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7421e4` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x7421ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x7421f0` | **CBRANCH** | `` | `(ram, 0x742254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7421f0` | **COPY** | `(unique, 0x100001eb, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7421f6` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 251 | `0x7421f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x7421f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7421f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7421fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 255 | `0x7421fb` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7421fb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7421fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7421fb` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7421fb` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x742205` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x742207` | **CBRANCH** | `` | `(ram, 0x742219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x742209` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 263 | `0x742209` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x742209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x74221f` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (unique, 0x100001d5, 1), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x74221f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (unique, 0x100001d6, 1), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x74221f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x100001d7, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x74221f` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (unique, 0x100001db, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x74221f` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (unique, 0x100001dc, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x74221f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001d1, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x742223` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 272 | `0x742223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x742223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x742228` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (stack, 0x14, 4...` | Direct function call |
| 275 | `0x742228` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x742228` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x742228` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x742228` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x742228` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x742232` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x742232` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001cd, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x742232` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(unique, 0x100001d5, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x742232` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(unique, 0x100001d6, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x742232` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001d7, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x742232` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(unique, 0x100001db, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x742232` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(unique, 0x100001dc, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x742234` | **CBRANCH** | `` | `(ram, 0x742254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x742236` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 289 | `0x742236` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x742236` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 291 | `0x742236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 292 | `0x742236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x74223a` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x742240` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 295 | `0x742240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x742240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x74224b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 298 | `0x74224e` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x742254` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x742254` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x742254` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x742254` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x742254` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x742258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x74225a` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x742266` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x742266` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x742269` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000241, 4)` | Unsigned integer less-than-or-equal (<=) |
| 309 | `0x742269` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x742269` | **CAST** | `(unique, 0x10000241, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x742280` | **CALL** | `` | `(ram, 0x73fa20, 8), (register, 0x1c, 4), (unique, 0x10000...` | Direct function call |
| 312 | `0x742280` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x742280` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x742280` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x742280` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x742280` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x74228c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Integer addition |
| | | | | | |
| 318 | `0x742296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 319 | `0x742296` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x742296` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x742296` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x742296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x742299` | **CALL** | `` | `(ram, 0x5df340, 8), (const, 0xfa, 4), (const, 0x0, 4)` | Direct function call |
| 324 | `0x742299` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x742299` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x742299` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x742299` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x742299` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x7422a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 330 | `0x7422a5` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 331 | `0x7422a5` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 332 | `0x7422a5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7422a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 334 | `0x7422a6` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7422a6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7422a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7422a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x7422a9` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 339 | `0x7422a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7422a9` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7422a9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7422a9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7422a9` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7422a9` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7422a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7422ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 347 | `0x7422ae` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7422ae` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7422ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7422ae` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7422ae` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x7422b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x7422bd` | **CBRANCH** | `` | `(ram, 0x7422c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7422bf` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 355 | `0x7422bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 356 | `0x7422bf` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7422bf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7422bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7422bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7422c2` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 361 | `0x7422c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x7422c2` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7422c2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7422c2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7422c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7422c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 367 | `0x7422c7` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7422c7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7422c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7422c7` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7422c7` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x7422cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x7422d1` | **CBRANCH** | `` | `(ram, 0x7422d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x7422d3` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 375 | `0x7422d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 376 | `0x7422d3` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7422d3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7422d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7422d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x7422d6` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7422d6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7422d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x7422da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x7422dc` | **CBRANCH** | `` | `(ram, 0x7422ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x7422e2` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 386 | `0x7422e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x7422e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x7422e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (stack, 0x28, 4)` | Direct function call |
| 389 | `0x7422e7` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7422e7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7422e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7422e7` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7422e7` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x7422ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x7422ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7422ef` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7422ef` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7422ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x7422f1` | **CBRANCH** | `` | `(ram, 0x7422f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x7422f3` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 401 | `0x7422f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 402 | `0x7422f3` | **INDIRECT** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7422f3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7422f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7422f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7422f8` | **MULTIEQUAL** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1), (ram, 0xb6f057, 1)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7422f8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7422f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 410 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 411 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 412 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 413 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 414 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 415 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 416 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 417 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 418 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 419 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 420 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 421 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 422 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 423 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 424 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 425 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 426 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 427 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 428 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 429 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 430 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 431 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 432 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 433 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 434 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 435 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 436 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 437 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 438 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 439 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 440 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 441 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 442 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 443 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 444 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 445 | `0x7422fd` | **COPY** | `(ram, 0xb6f057, 1)` | `(ram, 0xb6f057, 1)` | Direct copy/assignment of a value |
| 446 | `0x7422fd` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 447 | `0x7422fd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 448 | `0x7422fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |