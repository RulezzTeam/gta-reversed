_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006d85f6`

> **Function:** `FUN_006d85f6` | **Entry:** `0x6d85f6` | **Total ops:** 3526

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0053fbd0` | `0x53fbd0` | — | [method.md](../FUN_0053fbd0_0x53fbd0/method.md) | No |
| `FUN_006d2600` | `0x6d2600` | — | [method.md](../FUN_006d2600_0x6d2600/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0053fb80` | `0x53fb80` | — | [method.md](../FUN_0053fb80_0x53fb80/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0053fe10` | `0x53fe10` | — | [method.md](../FUN_0053fe10_0x53fe10/method.md) | No |
| `FUN_0053fdd0` | `0x53fdd0` | — | [method.md](../FUN_0053fdd0_0x53fdd0/method.md) | No |
| `FUN_0053fc50` | `0x53fc50` | — | [method.md](../FUN_0053fc50_0x53fc50/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |
| short | short | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d85fb` | **INT_ADD** | `(unique, 0x10002335, 4)` | `(register, 0x4, 4), (const, 0x388, 4)` | Integer addition |
| 1 | `0x6d85fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d85fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d8601` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6d8604` | **CBRANCH** | `` | `(ram, 0x6daed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6d8610` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 6 | `0x6d8610` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 7 | `0x6d8618` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6d861b` | **CBRANCH** | `` | `(ram, 0x6daed7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6d8621` | **INT_ADD** | `(unique, 0x10002339, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 10 | `0x6d8621` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6d8621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d8624` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6d8626` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 14 | `0x6d8626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6d8628` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6d862c` | **CBRANCH** | `` | `(ram, 0x6d8652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d862c` | **COPY** | `(unique, 0x1000231d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6d862e` | **INT_ADD** | `(unique, 0x1000233d, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 19 | `0x6d862e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6d862e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000233d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6d8634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6d8636` | **CBRANCH** | `` | `(ram, 0x6d8652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d8636` | **COPY** | `(unique, 0x10002321, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d8638` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 25 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6d8638` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6d8638` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6d8638` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6d8638` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d8638` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6d8638` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6d8638` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6d863d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x6d863f` | **CBRANCH** | `` | `(ram, 0x6d8652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6d863f` | **COPY** | `(unique, 0x10002325, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6d8647` | **CALL** | `(unique, 0x10002341, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 42 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6d8647` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6d8647` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d8647` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d8647` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6d8647` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6d8647` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6d8647` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6d8647` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d864e` | **COPY** | `(unique, 0x10002329, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6d8652` | **INT_ADD** | `(unique, 0x10002345, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 58 | `0x6d8652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x6d8652` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6d8652` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6d8652` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000231d, 4), (unique, 0x10002321, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6d8652` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6d8658` | **COPY** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6d865e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x6d8660` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6d8668` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6d8670` | **CBRANCH** | `` | `(ram, 0x6d86b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6d8672` | **INT_ADD** | `(unique, 0x10002349, 4)` | `(register, 0x4, 4), (const, 0x388, 4)` | Integer addition |
| 80 | `0x6d8672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x6d8672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6d867a` | **INT_ADD** | `(unique, 0x1000234d, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 83 | `0x6d867a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6d867a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000234d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6d8683` | **FLOAT_MULT** | `(unique, 0x10001c4a, 4)` | `(ram, 0xc813e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6d868f` | **FLOAT_MULT** | `(unique, 0x10001c4e, 4)` | `(ram, 0xc813e4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6d8695` | **FLOAT_MULT** | `(unique, 0x10001c52, 4)` | `(unique, 0xa900, 4), (ram, 0xc813e8, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6d86a3` | **FLOAT_NEG** | `(unique, 0x100002ef, 4)` | `(unique, 0x10001c4a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 89 | `0x6d86a9` | **FLOAT_NEG** | `(unique, 0x100002fc, 4)` | `(unique, 0x10001c4e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 90 | `0x6d86b3` | **FLOAT_NEG** | `(unique, 0x10000304, 4)` | `(unique, 0x10001c52, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 91 | `0x6d86b9` | **INT_ADD** | `(unique, 0x10002351, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 92 | `0x6d86b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6d86b9` | **MULTIEQUAL** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6d86b9` | **FLOAT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002d3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 95 | `0x6d86b9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x10001c4a, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6d86b9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x10001c4e, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6d86b9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x10001c52, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6d86b9` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6d86b9` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (unique, 0x10000304, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6d86b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6d86bf` | **INT_ADD** | `(unique, 0x10002355, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 102 | `0x6d86bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d86d5` | **INT_ADD** | `(unique, 0x10002359, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 104 | `0x6d86d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x6d86d5` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(stack, 0x34, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 106 | `0x6d86d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6d86e1` | **INT_ADD** | `(unique, 0x1000235d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 108 | `0x6d86e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6d86e1` | **FLOAT_ADD** | `(unique, 0x10000320, 4)` | `(stack, 0x38, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 110 | `0x6d86e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000235d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6d86ed` | **CALL** | `` | `(ram, 0x59c790, 8)` | Direct function call |
| 112 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6d86ed` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d86ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d86ed` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d86ed` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d86ed` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6d86ed` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6d86ed` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x6d870e` | **BRANCHIND** | `` | `(stack, 0x254, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 126 | `0x6d8715` | **INT_ADD** | `(unique, 0x100024f7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 127 | `0x6d8715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6d8715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6d873e` | **CALL** | `` | `(ram, 0x4082c0, 8)` | Direct function call |
| 130 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6d873e` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6d873e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6d873e` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d873e` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d873e` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d873e` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6d873e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3fe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6d8747` | **INT_ADD** | `(unique, 0x100024fb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 144 | `0x6d8747` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6d874a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x6d874c` | **INT_ADD** | `(unique, 0x100024ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x6d874c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6d874c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6d874f` | **INT_ADD** | `(unique, 0x10002503, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 150 | `0x6d874f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6d874f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6d876a` | **FLOAT_MULT** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (unique, 0x10000310, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x6d8772` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (unique, 0x100002d7, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x6d8776` | **FLOAT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x100003a8, 4), (unique, 0x10000380, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x6d877c` | **FLOAT_MULT** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000320, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x6d8780` | **FLOAT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x1000039c, 4), (unique, 0x10000388, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x6d8786` | **CALL** | `(unique, 0x10002507, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 158 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6d8786` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6d8786` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6d8786` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6d8786` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6d8786` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6d8786` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6d8786` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4063, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6d8786` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002507, 10)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6d878b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000394, 4)` | P-code operation |
| 173 | `0x6d878b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x6d8794` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000394, 4)` | P-code operation |
| 175 | `0x6d8794` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x6d87a0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 177 | `0x6d87db` | **CALL** | `` | `(ram, 0x40fef0, 8)` | Direct function call |
| 178 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6d87db` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6d87db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6d87db` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6d87db` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6d87db` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6d87db` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6d87db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x6d883e` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 192 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6d883e` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6d883e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6d883e` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6d883e` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6d883e` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6d883e` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6d883e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x415c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x6d887c` | **CALL** | `` | `(ram, 0x40fef0, 8)` | Direct function call |
| 206 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6d887c` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6d887c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6d887c` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6d887c` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6d887c` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6d887c` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6d887c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x419f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x6d889c` | **CALL** | `` | `(ram, 0x5429f0, 8)` | Direct function call |
| 220 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6d889c` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6d889c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6d889c` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6d889c` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6d889c` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6d889c` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6d889c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x6d88b5` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 234 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6d88b5` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6d88b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6d88b5` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6d88b5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6d88b5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6d88b5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6d88b5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x6d88db` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 248 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6d88db` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6d88db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6d88db` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6d88db` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6d88db` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6d88db` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6d88db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x6d88e4` | **INT_ADD** | `(unique, 0x10002511, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 262 | `0x6d88e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6d88e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6d88e7` | **INT_ADD** | `(unique, 0x10002515, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 265 | `0x6d88e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6d88e7` | **FLOAT_MULT** | `(unique, 0x10000420, 4)` | `(unique, 0x10000320, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 267 | `0x6d88e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6d88ea` | **INT_ADD** | `(unique, 0x10002519, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 269 | `0x6d88ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6d88f5` | **INT_ADD** | `(unique, 0x1000251d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 271 | `0x6d88f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6d88f5` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 273 | `0x6d88f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000251d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6d88f8` | **FLOAT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000420, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x6d88fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 276 | `0x6d88fe` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(unique, 0x100002d7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x6d8900` | **FLOAT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x10000444, 4), (unique, 0x10000428, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x6d8902` | **FLOAT_MULT** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000434, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x6d890c` | **CALL** | `(unique, 0x10002521, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 280 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6d890c` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6d890c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6d890c` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6d890c` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6d890c` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6d890c` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6d890c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4265, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6d890c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002521, 10)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6d8911` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0x1000043c, 4)` | P-code operation |
| 295 | `0x6d8911` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 296 | `0x6d8919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x6d891b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 298 | `0x6d8925` | **CBRANCH** | `` | `(ram, 0x6d8941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x6d892b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fbd0, 8)` | Direct function call |
| 300 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6d892b` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6d892b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6d892b` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6d892b` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6d892b` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6d892b` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6d892b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x429a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x6d8930` | **INT_SEXT** | `(unique, 0x1000252b, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 314 | `0x6d8930` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000252b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6d8941` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6d8941` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x6d8985` | **CALL** | `` | `(ram, 0x40fef0, 8)` | Direct function call |
| 329 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6d8985` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6d8985` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6d8985` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6d8985` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6d8985` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6d8985` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6d8985` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x6d89be` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 343 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6d89be` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6d89be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6d89be` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6d89be` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6d89be` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6d89be` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6d89be` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x6d89c7` | **FLOAT_MULT** | `(unique, 0x10001d04, 4)` | `(unique, 0xa900, 4), (const, 0x40600000, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x6d89cd` | **INT_ADD** | `(unique, 0x1000252f, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 358 | `0x6d89cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6d89cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000252f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x6d89d0` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 361 | `0x6d89d3` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x6d89d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 363 | `0x6d89d5` | **FLOAT_ADD** | `(unique, 0x10001d08, 4)` | `(unique, 0x10001d04, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 364 | `0x6d89db` | **INT_ADD** | `(unique, 0x10002533, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 365 | `0x6d89db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 366 | `0x6d89db` | **FLOAT_MULT** | `(unique, 0x10001d0c, 4)` | `(unique, 0x10001d08, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 367 | `0x6d89db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x6d89e1` | **FLOAT_MULT** | `(unique, 0x10001d10, 4)` | `(unique, 0x10001d0c, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x6d89e7` | **FLOAT_MULT** | `(unique, 0x10001d14, 4)` | `(unique, 0x10001d10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x6d89eb` | **FLOAT_MULT** | `(unique, 0x10001d18, 4)` | `(unique, 0x10001d14, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x6d89f5` | **CBRANCH** | `` | `(ram, 0x6d89fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x6d89f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x6d89f9` | **CBRANCH** | `` | `(ram, 0x6d8a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x6d8a01` | **INT_ADD** | `(unique, 0x10002537, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 375 | `0x6d8a01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x6d8a01` | **FLOAT_MULT** | `(unique, 0x10001d39, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 377 | `0x6d8a01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x6d8a07` | **FLOAT_MULT** | `(unique, 0x10001d3d, 4)` | `(unique, 0x10001d39, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x6d8a0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001d3d, 4), (unique, 0x10001d18, 4)` | Floating-point less-than |
| | | | | | |
| 380 | `0x6d8a16` | **CBRANCH** | `` | `(ram, 0x6d8a57, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x6d8a2f` | **CALL** | `` | `(ram, 0x6d2600, 8)` | Direct function call |
| 382 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6d8a2f` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6d8a2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6d8a2f` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6d8a2f` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6d8a2f` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6d8a2f` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6d8a2f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x440b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x6d8a57` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x6d8a57` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x6d8a6b` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 409 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6d8a6b` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6d8a6b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6d8a6b` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6d8a6b` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6d8a6b` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6d8a6b` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6d8a6b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x6d8a95` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 423 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6d8a95` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6d8a95` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6d8a95` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6d8a95` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6d8a95` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6d8a95` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6d8a95` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4497, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x6d8aa6` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 437 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6d8aa6` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6d8aa6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6d8aa6` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6d8aa6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6d8aa6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6d8aa6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6d8aa6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x6d8acf` | **CALL** | `` | `(ram, 0x5429f0, 8)` | Direct function call |
| 451 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6d8acf` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6d8acf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6d8acf` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6d8acf` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6d8acf` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6d8acf` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6d8acf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x6d8afc` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 465 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6d8afc` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6d8afc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6d8afc` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6d8afc` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6d8afc` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6d8afc` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6d8afc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x6d8b0d` | **CALL** | `(unique, 0x1000253b, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 479 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6d8b0d` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6d8b0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6d8b0d` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6d8b0d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6d8b0d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6d8b0d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6d8b0d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4516, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6d8b0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000253b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x6d8b12` | **INT_ADD** | `(unique, 0x10002545, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 494 | `0x6d8b12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x6d8b12` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 496 | `0x6d8b12` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 497 | `0x6d8b12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6d8b15` | **INT_ADD** | `(unique, 0x10002549, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 499 | `0x6d8b15` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 500 | `0x6d8b15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 501 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6d8b15` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6d8b15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6d8b15` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6d8b15` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6d8b15` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6d8b15` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x451f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6d8b15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x6d8b18` | **BRANCH** | `` | `(ram, 0x6da900, 1)` | Unconditional jump to target address |
| | | | | | |
| 515 | `0x6d8b24` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x258, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| | | | | | |
| 516 | `0x6d8b2f` | **CBRANCH** | `` | `(ram, 0x6d8b5f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x6d8b31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x6d8b33` | **COPY** | `(stack, 0x258, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x6d8b3e` | **CBRANCH** | `` | `(ram, 0x6d8b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x6d8b42` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 521 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6d8b42` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6d8b42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6d8b42` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6d8b42` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6d8b42` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6d8b42` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6d8b42` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2938, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x6d8b47` | **INT_SEXT** | `(unique, 0x10002423, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 535 | `0x6d8b47` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10002423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x6d8b4e` | **INT2FLOAT** | `(unique, 0x100004e5, 4)` | `(unique, 0x10002427, 4)` | P-code operation |
| 537 | `0x6d8b4e` | **CAST** | `(unique, 0x10002427, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x6d8b52` | **FLOAT_MULT** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004e5, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 539 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6d8b5f` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6d8b5f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6d8b5f` | **MULTIEQUAL** | `(stack, 0x258, 4)` | `(stack, 0x258, 4), (stack, 0x258, 4), (unique, 0x100004e1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 553 | `0x6d8b66` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x25c, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| | | | | | |
| 554 | `0x6d8b71` | **CBRANCH** | `` | `(ram, 0x6d8be3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x6d8b73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 556 | `0x6d8b75` | **COPY** | `(stack, 0x25c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x6d8b80` | **CBRANCH** | `` | `(ram, 0x6d8be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x6d8b84` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fbd0, 8)` | Direct function call |
| 559 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6d8b84` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6d8b84` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6d8b84` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6d8b84` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6d8b84` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6d8b84` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6d8b84` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x299c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x6d8b89` | **INT_SEXT** | `(unique, 0x1000242b, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 573 | `0x6d8b89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000242b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x6d8b92` | **INT2FLOAT** | `(unique, 0x100004fd, 4)` | `(unique, 0x1000242f, 4)` | P-code operation |
| 575 | `0x6d8b92` | **CAST** | `(unique, 0x1000242f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6d8b96` | **FLOAT_MULT** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004fd, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 577 | `0x6d8ba3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 578 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6d8ba3` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6d8ba3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6d8ba3` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6d8ba3` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6d8ba3` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6d8ba3` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6d8ba3` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x29bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x6d8ba8` | **INT_SEXT** | `(unique, 0x10002433, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 592 | `0x6d8ba8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x6d8baf` | **INT2FLOAT** | `(unique, 0x1000050d, 4)` | `(unique, 0x10002437, 4)` | P-code operation |
| 594 | `0x6d8baf` | **CAST** | `(unique, 0x10002437, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6d8bb3` | **FLOAT_ABS** | `(unique, 0x10000509, 4)` | `(unique, 0x1000050d, 4)` | Floating-point absolute value |
| | | | | | |
| 596 | `0x6d8bbd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000509, 4)` | Floating-point less-than |
| | | | | | |
| 597 | `0x6d8bc0` | **CBRANCH** | `` | `(ram, 0x6d8be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x6d8bc4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 599 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6d8bc4` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6d8bc4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6d8bc4` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6d8bc4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6d8bc4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6d8bc4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6d8bc4` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (const, 0x29fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x6d8bc9` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 613 | `0x6d8bcc` | **INT_2COMP** | `(unique, 0x1000243b, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| 614 | `0x6d8bcc` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000243b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x6d8bd2` | **INT2FLOAT** | `(unique, 0x10000521, 4)` | `(unique, 0x1000243f, 4)` | P-code operation |
| 616 | `0x6d8bd2` | **CAST** | `(unique, 0x1000243f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x6d8bd6` | **FLOAT_MULT** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000521, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x6d8be3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x25c, 4)` | P-code operation |
| 619 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6d8be3` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6d8be3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x4, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6d8be3` | **MULTIEQUAL** | `(stack, 0x25c, 4)` | `(stack, 0x25c, 4), (stack, 0x25c, 4), (unique, 0x100004f9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x6d8bea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x258, 4)` | P-code operation |
| | | | | | |
| 634 | `0x6d8bf1` | **CALLOTHER** | `(unique, 0x10002443, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 635 | `0x6d8bf1` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10002443, 10)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x6d8bf3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 637 | `0x6d8c09` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 638 | `0x6d8c0c` | **CBRANCH** | `` | `(ram, 0x6d8c2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x6d8c12` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than |
| 640 | `0x6d8c12` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f490fdb, 4)` | Floating-point equality comparison |
| | | | | | |
| 641 | `0x6d8c1a` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 642 | `0x6d8c1d` | **CBRANCH** | `` | `(ram, 0x6d8c2a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x6d8c21` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 644 | `0x6d8c25` | **BRANCH** | `` | `(ram, 0x6d8cb5, 1)` | Unconditional jump to target address |
| | | | | | |
| 645 | `0x6d8c36` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f490fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 646 | `0x6d8c39` | **CBRANCH** | `` | `(ram, 0x6d8c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x6d8c3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x4016cbe4, 4)` | Floating-point less-than |
| 648 | `0x6d8c3f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x4016cbe4, 4)` | Floating-point equality comparison |
| | | | | | |
| 649 | `0x6d8c47` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 650 | `0x6d8c4a` | **CBRANCH** | `` | `(ram, 0x6d8c5a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x6d8c4e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 652 | `0x6d8c52` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 653 | `0x6d8c52` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 654 | `0x6d8c58` | **BRANCH** | `` | `(ram, 0x6d8cb5, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x6d8c66` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x4016cbe4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 656 | `0x6d8c69` | **CBRANCH** | `` | `(ram, 0x6d8c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x6d8c6d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 658 | `0x6d8c71` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 659 | `0x6d8c71` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 660 | `0x6d8c77` | **BRANCH** | `` | `(ram, 0x6d8cb5, 1)` | Unconditional jump to target address |
| | | | | | |
| 661 | `0x6d8c7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc016cbe4, 4)` | Floating-point less-than |
| 662 | `0x6d8c7d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xc016cbe4, 4)` | Floating-point equality comparison |
| | | | | | |
| 663 | `0x6d8c85` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 664 | `0x6d8c88` | **CBRANCH** | `` | `(ram, 0x6d8c98, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x6d8c8c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 666 | `0x6d8c90` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 667 | `0x6d8c90` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 668 | `0x6d8c96` | **BRANCH** | `` | `(ram, 0x6d8cb5, 1)` | Unconditional jump to target address |
| | | | | | |
| 669 | `0x6d8c9c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 670 | `0x6d8ca7` | **CBRANCH** | `` | `(ram, 0x6d8cbd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x6d8cab` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 672 | `0x6d8caf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 673 | `0x6d8caf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 674 | `0x6d8cb5` | **CALLOTHER** | `` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 675 | `0x6d8cb5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 676 | `0x6d8cc4` | **INT_ADD** | `(unique, 0x1000244d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 677 | `0x6d8cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x6d8cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000244d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x6d8cc9` | **INT_ADD** | `(unique, 0x10002451, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 680 | `0x6d8cc9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x6d8ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 682 | `0x6d8cce` | **INT_ADD** | `(unique, 0x10002455, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 683 | `0x6d8cce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x6d8cce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x6d8cd1` | **INT_ADD** | `(unique, 0x10002459, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 686 | `0x6d8cd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x6d8cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x6d8cf9` | **CALL** | `` | `(ram, 0x535300, 8)` | Direct function call |
| 689 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6d8cf9` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6d8cf9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6d8cf9` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6d8cf9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6d8cf9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6d8cf9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6d8cf9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x6d8d08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 703 | `0x6d8d2f` | **FLOAT_MULT** | `(unique, 0x100005a5, 4)` | `(unique, 0x17200, 4), (unique, 0x10000310, 4)` | Floating-point multiplication |
| | | | | | |
| 704 | `0x6d8d37` | **FLOAT_MULT** | `(unique, 0x100005d5, 4)` | `(unique, 0x17200, 4), (unique, 0x100002d7, 4)` | Floating-point multiplication |
| | | | | | |
| 705 | `0x6d8d3b` | **FLOAT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x100005d5, 4), (unique, 0x100005a5, 4)` | Floating-point addition |
| | | | | | |
| 706 | `0x6d8d41` | **FLOAT_MULT** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (unique, 0x10000320, 4)` | Floating-point multiplication |
| | | | | | |
| 707 | `0x6d8d45` | **FLOAT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x100005c9, 4), (unique, 0x100005ad, 4)` | Floating-point addition |
| | | | | | |
| 708 | `0x6d8d4b` | **FLOAT_MULT** | `(unique, 0x100005c1, 4)` | `(unique, 0x100005b9, 4), (unique, 0x100005b9, 4)` | Floating-point multiplication |
| | | | | | |
| 709 | `0x6d8d53` | **CBRANCH** | `` | `(ram, 0x6d8db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x6d8d88` | **CALL** | `` | `(ram, 0x40fec0, 8)` | Direct function call |
| 711 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6d8d88` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6d8d88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6d8d88` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6d8d88` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6d8d88` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6d8d88` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6d8d88` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x6d8d99` | **CALL** | `` | `(ram, 0x40fec0, 8)` | Direct function call |
| 725 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6d8d99` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6d8d99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6d8d99` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6d8d99` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6d8d99` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6d8d99` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6d8d99` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x6d8db2` | **CALL** | `` | `(ram, 0x5429f0, 8)` | Direct function call |
| 739 | `0x6d8db2` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2c49, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6d8db2` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x2c49, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6d8db2` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x2c49, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6d8db2` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x2c49, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)