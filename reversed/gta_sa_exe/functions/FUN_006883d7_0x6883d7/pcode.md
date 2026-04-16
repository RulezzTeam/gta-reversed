# P-code Listing: `FUN_006883d7`

> **Function:** `FUN_006883d7` | **Entry:** `0x6883d7` | **Total ops:** 538

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040593e` | `0x441e10` | — | [method.md](../thunk_FUN_0040593e_0x441e10/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00600ff0` | `0x600ff0` | — | [method.md](../FUN_00600ff0_0x600ff0/method.md) | No |
| `FUN_0055e870` | `0x55e870` | — | [method.md](../FUN_0055e870_0x55e870/method.md) | No |
| `FUN_004ce090` | `0x4ce090` | — | [method.md](../FUN_004ce090_0x4ce090/method.md) | No |
| `FUN_0060a610` | `0x60a610` | — | [method.md](../FUN_0060a610_0x60a610/method.md) | No |
| `FUN_005407a0` | `0x5407a0` | — | [method.md](../FUN_005407a0_0x5407a0/method.md) | No |
| `FUN_0060a9c0` | `0x60a9c0` | — | [method.md](../FUN_0060a9c0_0x60a9c0/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_00540720` | `0x540720` | — | [method.md](../FUN_00540720_0x540720/method.md) | No |
| `FUN_00692610` | `0x692610` | — | [method.md](../FUN_00692610_0x692610/method.md) | No |
| `FUN_00601230` | `0x601230` | — | [method.md](../FUN_00601230_0x601230/method.md) | No |
| `FUN_00540770` | `0x540770` | — | [method.md](../FUN_00540770_0x540770/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0067a030` | `0x67a030` | — | [method.md](../FUN_0067a030_0x67a030/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_006872c0` | `0x6872c0` | — | [method.md](../FUN_006872c0_0x6872c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| float | float | — |
| uint | uint | — |
| char | char | — |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6883d7` | **COPY** | `(unique, 0x100002fa, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 1 | `0x6883d7` | **COPY** | `(unique, 0x100002fe, 4)` | `(unique, 0x10000306, 4)` | Direct copy/assignment of a value |
| 2 | `0x6883d7` | **CAST** | `(unique, 0x10000306, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6883dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6883dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6883f8` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x1000030a, 4), (const, 0x480, 4)` | Integer addition |
| 6 | `0x6883f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x6883f8` | **CAST** | `(unique, 0x1000030a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 8 | `0x6883f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x688407` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x688407` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x688407` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x688407` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x688407` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x688407` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000302, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x688407` | **COPY** | `(unique, 0x10000302, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x688407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x68840a` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x68840a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x68840a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x68840a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x68840a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x68840a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x68840a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x68840d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 25 | `0x68840d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x68840d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x68840d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x68840d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x68840d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x688416` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 31 | `0x688416` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x688416` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x688416` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x688416` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x688416` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x68841b` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x688424` | **INT2FLOAT** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 38 | `0x68842c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 39 | `0x68842c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x68842c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x68842c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x68842c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x68842c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x688431` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x688438` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x1000031a, 4), (const, 0xfc, 4)` | Integer addition |
| 46 | `0x688438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x688438` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x688438` | **CAST** | `(unique, 0x1000031a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 49 | `0x688438` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x68843e` | **INT2FLOAT** | `(unique, 0x100000c7, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 51 | `0x688446` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x68844e` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x688452` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x688454` | **FLOAT_SQRT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d3, 4)` | Floating-point square root |
| | | | | | |
| 55 | `0x688456` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x688460` | **CBRANCH** | `` | `(ram, 0x688466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x688462` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x688466` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Integer addition |
| 59 | `0x688466` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x688466` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 61 | `0x688466` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000df, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x688466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x68846a` | **CBRANCH** | `` | `(ram, 0x688487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x688478` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 65 | `0x68847b` | **CBRANCH** | `` | `(ram, 0x688487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x68847d` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x688485` | **BRANCH** | `` | `(ram, 0x68849c, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x688493` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x688496` | **CBRANCH** | `` | `(ram, 0x688569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x68849c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x6884a5` | **FLOAT_NEG** | `(unique, 0x10000115, 4)` | `(unique, 0x100000bb, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 72 | `0x6884ad` | **CALL** | `(unique, 0x10000326, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 73 | `0x6884ad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6884ad` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6884ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6884ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6884ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6884ad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000326, 10)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6884b2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100002fa, 4)` | P-code operation |
| 80 | `0x6884b2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x6884b6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 82 | `0x6884bf` | **CALL** | `(unique, 0x10000330, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 83 | `0x6884bf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6884bf` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6884bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6884bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6884bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6884bf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000330, 10)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6884c4` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x100002fe, 4), (const, 0x55c, 4)` | Integer addition |
| 90 | `0x6884c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 91 | `0x6884c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 92 | `0x6884c4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6884c4` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6884c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6884c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6884c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6884cf` | **CALLOTHER** | `(unique, 0x1000033e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 98 | `0x6884cf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000033e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6884e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 100 | `0x6884e4` | **CALLOTHER** | `(unique, 0x10000348, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 101 | `0x6884e4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000348, 10)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6884ea` | **FLOAT_NEG** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 103 | `0x6884fa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 104 | `0x688508` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (unique, 0x100002fe, 4), (unique, 0x1...` | Direct function call |
| 105 | `0x688508` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x688508` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x688508` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x688508` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x688508` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x688510` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x688512` | **CBRANCH** | `` | `(ram, 0x688569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x68851a` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x100002fe, 4), (const, 0x480, 4)` | Integer addition |
| 113 | `0x68851a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x68851a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x688520` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x68852a` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x68852a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x68852a` | **FLOAT_SUB** | `(unique, 0x100002ab, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 119 | `0x68852a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x688531` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ab, 4), (unique, 0x1000029b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x688534` | **CBRANCH** | `` | `(ram, 0x68853e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x688536` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x688536` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x688536` | **FLOAT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 125 | `0x688536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x688539` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 127 | `0x688539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 128 | `0x688539` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x688539` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x688539` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x688539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x688539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x68853c` | **BRANCH** | `` | `(ram, 0x688572, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x688542` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x688542` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x688542` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 137 | `0x688542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x688547` | **FLOAT_NEG** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 139 | `0x68854d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a3, 4), (unique, 0x100002bb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 140 | `0x688550` | **CBRANCH** | `` | `(ram, 0x68855e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x688552` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x688552` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x688552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x688555` | **FLOAT_SUB** | `(unique, 0x100002a7, 4)` | `(unique, 0xa900, 4), (unique, 0x1000029b, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x688557` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x688557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 147 | `0x688557` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x688557` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x688557` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x688557` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x688557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x68855c` | **BRANCH** | `` | `(ram, 0x688572, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x688564` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x688564` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 155 | `0x688564` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x688564` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x688564` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x688564` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x688564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x688567` | **BRANCH** | `` | `(ram, 0x688572, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x688569` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x100002fe, 4), (const, 0x480, 4)` | Integer addition |
| 162 | `0x688569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x688569` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x688569` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x688569` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x688569` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x688569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x688569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x68856f` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x68856f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x68856f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x68856f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x68856f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x68856f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x68856f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x688572` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x100002fe, 4), (const, 0x718, 4)` | Integer addition |
| 177 | `0x688572` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x688572` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 179 | `0x688572` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x688572` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x688572` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x688572` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x688572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x688572` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x688579` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 186 | `0x68857c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 187 | `0x68857c` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x7a00, 4), (unique, 0x100002fe, 4)` | Integer addition |
| 188 | `0x68857c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 189 | `0x68857c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x688586` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 191 | `0x688586` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x688586` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x688586` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x688586` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x688586` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x68858b` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 197 | `0x68858b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x68858b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x68858e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 200 | `0x688594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000169, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x688594` | **INT_AND** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 202 | `0x688597` | **CBRANCH** | `` | `(ram, 0x688667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x68859d` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x100002fe, 4), (const, 0x568, 4)` | Integer addition |
| 204 | `0x68859d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x68859d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6885a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x6885a5` | **CBRANCH** | `` | `(ram, 0x6885b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x6885a7` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 209 | `0x6885a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6885a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x6885aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x6885aa` | **INT_AND** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 213 | `0x6885ac` | **CBRANCH** | `` | `(ram, 0x6885b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x6885ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000175, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x6885ae` | **INT_AND** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x6885b0` | **CBRANCH** | `` | `(ram, 0x688667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6885bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ff0, 8), (const, 0x0, 4)` | Direct function call |
| 218 | `0x6885bd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6885bd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6885bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6885bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6885bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x6885c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x6885c4` | **CBRANCH** | `` | `(ram, 0x6885db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6885cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ff0, 8), (const, 0x0, 4)` | Direct function call |
| 226 | `0x6885cd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6885cd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6885cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6885cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6885cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x6885d2` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 232 | `0x6885d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x6885d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x6885d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6885d5` | **CBRANCH** | `` | `(ram, 0x688667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6885db` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6885db` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6885db` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6885db` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6885db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x6885ec` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x100002fe, 4), (const, 0x480, 4)` | Integer addition |
| 242 | `0x6885ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x6885ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6885f2` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 245 | `0x6885f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x6885f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6885f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x6885fa` | **CBRANCH** | `` | `(ram, 0x688652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x6885fc` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x100002fe, 4), (const, 0xba, 4)` | Integer addition |
| 250 | `0x6885fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x6885fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x688609` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e870, 8), (unique, 0x17000, 1)` | Direct function call |
| 253 | `0x688609` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x688609` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x688609` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x688609` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x688609` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x68860e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x688610` | **CBRANCH** | `` | `(ram, 0x688652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x688616` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce090, 8), (const, 0x1, 4)` | Direct function call |
| 261 | `0x688616` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x688616` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x688616` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x688616` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x688616` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x68861b` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 267 | `0x68861b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x68861b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x688622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce090, 8), (const, 0x2, 4)` | Direct function call |
| 270 | `0x688622` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x688622` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x688622` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x688622` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x688622` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x688627` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x688627` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x688627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 278 | `0x688627` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x68862a` | **CBRANCH** | `` | `(ram, 0x688650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x688630` | **CALL** | `(unique, 0x100003a6, 10)` | `(ram, 0x60a610, 8), (const, 0x0, 4)` | Direct function call |
| 281 | `0x688630` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x688630` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x688630` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x688630` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x688630` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x688630` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x688635` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 288 | `0x688635` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 289 | `0x688642` | **CBRANCH** | `` | `(ram, 0x688667, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x688644` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x100002fe, 4), (const, 0x534, 4)` | Integer addition |
| 291 | `0x688644` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 292 | `0x688644` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x688644` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x688644` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x688644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x688644` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x68864e` | **BRANCH** | `` | `(ram, 0x688667, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x688652` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x688652` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x688652` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x688652` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x688652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x688654` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 304 | `0x688654` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x688654` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x688654` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x688654` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x688654` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x688659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x68865b` | **CBRANCH** | `` | `(ram, 0x688667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x68865d` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100002fe, 4), (const, 0x534, 4)` | Integer addition |
| 312 | `0x68865d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 313 | `0x68865d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x68865d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x68865d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x68865d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x68865d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x688667` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x688667` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x688667` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x688667` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x688667` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x688669` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 324 | `0x688669` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x688669` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x688669` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x688669` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x688669` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x68866e` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x100002fe, 4), (const, 0x18, 4)` | Integer addition |
| 330 | `0x68866e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x68866e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x688674` | **CALL** | `` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xb, 4)` | Direct function call |
| 333 | `0x688674` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x688674` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x688674` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x688674` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x688674` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x688679` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x100002fe, 4), (const, 0x18, 4)` | Integer addition |
| 339 | `0x688679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x688679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x68867f` | **CALL** | `` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc, 4)` | Direct function call |
| 342 | `0x68867f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x68867f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x68867f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x68867f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x68867f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x688689` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540720, 8)` | Direct function call |
| 348 | `0x688689` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x688689` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x688689` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x688689` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x688689` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x68868e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x688690` | **CBRANCH** | `` | `(ram, 0x6886b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x688693` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x692610, 8), (unique, 0x100002fe, 4)` | Direct function call |
| 356 | `0x688693` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x688693` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x688693` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x688693` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x688693` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x68869b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x68869d` | **CBRANCH** | `` | `(ram, 0x6886b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x6886a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x6886a5` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x6886b2` | **CALL** | `` | `(ram, 0x601230, 8), (const, 0x0, 4)` | Direct function call |
| 366 | `0x6886b2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6886b2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6886b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6886b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6886b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x6886b7` | **BRANCH** | `` | `(ram, 0x6886c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x6886b9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6886b9` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6886b9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6886b9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6886b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x6886bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x6886bf` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x6886c5` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x100002fe, 4), (const, 0x46c, 4)` | Integer addition |
| 380 | `0x6886c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 381 | `0x6886c5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6886c5` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6886c5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6886c5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6886c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6886c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x6886cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ed, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 388 | `0x6886cb` | **INT_AND** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 389 | `0x6886ce` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x6886d4` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x100002fe, 4), (const, 0x718, 4)` | Integer addition |
| 391 | `0x6886d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 392 | `0x6886d4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 393 | `0x6886d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6886db` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 395 | `0x6886de` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 396 | `0x6886de` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x7a00, 4), (unique, 0x100002fe, 4)` | Integer addition |
| 397 | `0x6886de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 398 | `0x6886de` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x6886e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 400 | `0x6886e8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6886e8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6886e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6886e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6886e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x6886ed` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 406 | `0x6886ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x6886ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6886f0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 409 | `0x6886f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000205, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 410 | `0x6886f6` | **INT_AND** | `(unique, 0x10000205, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 411 | `0x6886f8` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x688700` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540770, 8)` | Direct function call |
| 413 | `0x688700` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x688700` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x688700` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x688700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x688700` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x688705` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x688707` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x68870f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 421 | `0x68870f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x68870f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x68870f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x68870f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x68870f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x688714` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x688716` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x68871c` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100002fe, 4), (const, 0xfc, 4)` | Integer addition |
| 429 | `0x68871c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x68871c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x68871c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x688722` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x688728` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 434 | `0x688735` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x688735` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x688735` | **INT_MULT** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 437 | `0x688735` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x68873c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 439 | `0x688740` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x688746` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 441 | `0x68874a` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x688750` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 443 | `0x688754` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x68875a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 445 | `0x68875e` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x688760` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x688764` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x688766` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x68876a` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x68876e` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 451 | `0x68876e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x68876e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x68876e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x68876e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x68876e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x68877c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 457 | `0x68877c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x68877c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x68877c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x68877c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x68877c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x688781` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x688783` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x68878e` | **CALL** | `(unique, 0x100003d4, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 465 | `0x68878e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x68878e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x68878e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x68878e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x68878e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x68878e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x688793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 472 | `0x688797` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 473 | `0x688797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x688797` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 475 | `0x688797` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x688797` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x688797` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x688797` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x688797` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x688797` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x68879a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x68879f` | **CBRANCH** | `` | `(ram, 0x6887dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x6887a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 484 | `0x6887a3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6887a3` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6887a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6887a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6887a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x6887af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x6887b5` | **CBRANCH** | `` | `(ram, 0x6887c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x6887ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67a030, 8), (const, 0x0, 4)` | Direct function call |
| 492 | `0x6887ba` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6887ba` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6887ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6887ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6887ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x6887bf` | **BRANCH** | `` | `(ram, 0x6887c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x6887c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x6887c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6887c3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6887c3` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x6887c3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6887c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6887c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x6887d8` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 506 | `0x6887d8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6887d8` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6887d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6887d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6887d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x6887dd` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x6887dd` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6887dd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x6887dd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6887dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x6887e2` | **CALL** | `` | `(ram, 0x6872c0, 8), (unique, 0x100002fe, 4)` | Direct function call |
| 517 | `0x6887e2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6887e2` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6887e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6887e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6887e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x6887e7` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100002fe, 4), (const, 0x528, 4)` | Integer addition |
| 523 | `0x6887e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x6887e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x6887f2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 526 | `0x6887f5` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x100002fe, 4), (const, 0x528, 4)` | Integer addition |
| 527 | `0x6887f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 528 | `0x6887f5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6887f5` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6887f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6887f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x6887fd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x688808` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 534 | `0x688808` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 535 | `0x688808` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 536 | `0x688808` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 537 | `0x688808` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |