_Part 1 of 10_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005105c0`

> **Function:** `FUN_005105c0` | **Entry:** `0x5105c0` | **Total ops:** 8835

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
| `FUN_0052f580` | `0x52f580` | — | [method.md](../FUN_0052f580_0x52f580/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540b80` | `0x540b80` | — | [method.md](../FUN_00540b80_0x540b80/method.md) | No |
| `FUN_00540b30` | `0x540b30` | — | [method.md](../FUN_00540b30_0x540b30/method.md) | No |
| `FUN_00509ae0` | `0x509ae0` | — | [method.md](../FUN_00509ae0_0x509ae0/method.md) | No |
| `FUN_00540bd0` | `0x540bd0` | — | [method.md](../FUN_00540bd0_0x540bd0/method.md) | No |
| `FUN_00540cc0` | `0x540cc0` | — | [method.md](../FUN_00540cc0_0x540cc0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00509c50` | `0x509c50` | — | [method.md](../FUN_00509c50_0x509c50/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_005dfdf0` | `0x5dfdf0` | — | [method.md](../FUN_005dfdf0_0x5dfdf0/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_006a2450` | `0x6a2450` | — | [method.md](../FUN_006a2450_0x6a2450/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| bool | bool | — |
| int | int | — |
| short | short | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5105c6` | **INT_ADD** | `(unique, 0x10001190, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1 | `0x5105c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5105c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5105cc` | **INT_ADD** | `(unique, 0x10001194, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 4 | `0x5105cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5105cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5105cf` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x5105d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5105d3` | **CBRANCH** | `` | `(ram, 0x511b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5105db` | **COPY** | `(unique, 0x100010f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5105de` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f860a92, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5105e6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3fbf0243, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5105ee` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5105f6` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5105fe` | **COPY** | `(unique, 0x100010f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x510602` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 16 | `0x510602` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x510602` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x510602` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x510602` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x510602` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x510602` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x510602` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x510602` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x510602` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x510602` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x510602` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x510602` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x510602` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x510602` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x510602` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x510602` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x510602` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x510602` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x510602` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x510602` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x510602` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x510602` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x510602` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x510602` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x510602` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x510602` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x510602` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x510602` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x510602` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x510602` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x510602` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x510602` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x510602` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x510602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x510607` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x510609` | **CBRANCH** | `` | `(ram, 0x510624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x51060b` | **INT_ADD** | `(unique, 0x10001198, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 53 | `0x51060b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x51060b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x510611` | **INT_ADD** | `(unique, 0x1000119c, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 56 | `0x510611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x510611` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000119c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x510617` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x510619` | **CBRANCH** | `` | `(ram, 0x510624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x51061b` | **COPY** | `(unique, 0x100010f1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x510620` | **COPY** | `(unique, 0x100010f3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x510624` | **MULTIEQUAL** | `(unique, 0x100010eb, 1)` | `(unique, 0x100010f4, 1), (unique, 0x100010f4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x510624` | **MULTIEQUAL** | `(unique, 0x100010ef, 1)` | `(unique, 0x100010f2, 1), (unique, 0x100010f2, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x510628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x51062a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x51062a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x51062d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x51062d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x510634` | **INT_ADD** | `(unique, 0x100011a0, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 70 | `0x510634` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x510634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x510639` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x510643` | **CBRANCH** | `` | `(ram, 0x5106fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x51064e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x510650` | **CBRANCH** | `` | `(ram, 0x510672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x510652` | **INT_ADD** | `(unique, 0x100011a4, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 77 | `0x510652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x510652` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x510658` | **INT_ADD** | `(unique, 0x100011a8, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Integer addition |
| 80 | `0x510658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x510658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x510658` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x51065e` | **CBRANCH** | `` | `(ram, 0x510672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x510662` | **CBRANCH** | `` | `(ram, 0x5106a2, 1), (unique, 0x100010eb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x51066a` | **INT_ADD** | `(unique, 0x100011bc, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 86 | `0x51066a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xa4449c, 4)` | Store value to memory address |
| 87 | `0x51066a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x51066a` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x51066a` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51066a` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x51066a` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x51066a` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x51066a` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x51066a` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x51066a` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x51066a` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x51066a` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x51066a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x51066a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x51066a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x51066a` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x51066a` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x51066a` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x51066a` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x51066a` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x51066a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x51066a` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x51066a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x51066a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x51066a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x51066a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x51066a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51066a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x510670` | **BRANCH** | `` | `(ram, 0x51069c, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x510674` | **CBRANCH** | `` | `(ram, 0x510684, 1), (unique, 0x100010eb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x51067c` | **INT_ADD** | `(unique, 0x100011b8, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 117 | `0x51067c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xa4449c, 4)` | Store value to memory address |
| 118 | `0x51067c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51067c` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51067c` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51067c` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51067c` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51067c` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51067c` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51067c` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x51067c` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x51067c` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51067c` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x51067c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x51067c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51067c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51067c` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51067c` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51067c` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51067c` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51067c` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51067c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51067c` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51067c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51067c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51067c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51067c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51067c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51067c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x510682` | **BRANCH** | `` | `(ram, 0x51069c, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x510684` | **INT_ADD** | `(unique, 0x100011ac, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 147 | `0x510684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x510684` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x51068a` | **INT_ADD** | `(unique, 0x100011b0, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 150 | `0x51068a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x51068a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x510690` | **FLOAT_SUB** | `(unique, 0x100001dd, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x510696` | **INT_ADD** | `(unique, 0x100011b4, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 154 | `0x510696` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 155 | `0x510696` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x510696` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x510696` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x510696` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x510696` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x510696` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x510696` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x510696` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x510696` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x510696` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x510696` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x510696` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x510696` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x510696` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x510696` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x510696` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x510696` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x510696` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x510696` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x510696` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x510696` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x510696` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x510696` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x510696` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x510696` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x510696` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f08, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x510696` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x51069c` | **INT_ADD** | `(unique, 0x100011c0, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 183 | `0x51069c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x51069c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x51069c` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (ram, 0x8cc474, 4), (ram, 0x8cc474, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x51069c` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (ram, 0x8cc478, 4), (ram, 0x8cc478, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x51069c` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (ram, 0x8cc480, 4), (ram, 0x8cc480, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x51069c` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x51069c` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x51069c` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x51069c` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x51069c` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51069c` | **MULTIEQUAL** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x51069c` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x51069c` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x51069c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x51069c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x51069c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x51069c` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x51069c` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x51069c` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x51069c` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x51069c` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x51069c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x51069c` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (ram, 0xb73420, 4), (ram, 0xb73420, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x51069c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x51069c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x51069c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x51069c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x51069c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51069c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x51069c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5106a2` | **INT_ADD** | `(unique, 0x100011c4, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 238 | `0x5106a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (ram, 0x8cc474, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (ram, 0x8cc478, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (ram, 0x8cc480, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (ram, 0xb73420, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5106a2` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5106a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5106a8` | **INT_ADD** | `(unique, 0x100011c8, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 267 | `0x5106a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x5106a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5106ae` | **INT_ADD** | `(unique, 0x100011cc, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 270 | `0x5106ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x5106ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x5106b4` | **FLOAT_SUB** | `(unique, 0x100001e9, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x5106ba` | **INT_ADD** | `(unique, 0x100011d0, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 274 | `0x5106ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 275 | `0x5106ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5106ba` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5106ba` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5106ba` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5106ba` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5106ba` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5106ba` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5106ba` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5106ba` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5106ba` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5106ba` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5106ba` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5106ba` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5106ba` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5106ba` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5106ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5106ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5106ba` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5106ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5106be` | **COPY** | `(ram, 0xb6fff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x5106c5` | **COPY** | `(ram, 0xb6fff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x5106cf` | **INT_ADD** | `(unique, 0x100011d4, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 305 | `0x5106cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 306 | `0x5106cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5106cf` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5106cf` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5106cf` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5106cf` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5106cf` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5106cf` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5106cf` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5106cf` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5106cf` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5106cf` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5106cf` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5106cf` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5106cf` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5106cf` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5106cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5106cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5106cf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5106cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x5106d5` | **COPY** | `(ram, 0xb6ffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x5106df` | **INT_ADD** | `(unique, 0x100011d8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 337 | `0x5106df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 338 | `0x5106df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5106df` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5106df` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5106df` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5106df` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5106df` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5106df` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5106df` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5106df` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5106df` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5106df` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5106df` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5106df` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5106df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5106df` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5106df` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5106df` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5106df` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5106df` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5106df` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5106df` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5106df` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5106df` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5106df` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5106df` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5106df` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5106df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5106df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5106df` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5106df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x5106e3` | **INT_ADD** | `(unique, 0x100011dc, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 369 | `0x5106e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 370 | `0x5106e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5106e3` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5106e3` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5106e3` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5106e3` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5106e3` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5106e3` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5106e3` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5106e3` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5106e3` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5106e3` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5106e3` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5106e3` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5106e3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5106e3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5106e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5106e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5106e3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5106e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x5106ef` | **INT_ADD** | `(unique, 0x100011e0, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 401 | `0x5106ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 402 | `0x5106ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5106ef` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5106ef` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5106ef` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5106ef` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5106ef` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5106ef` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5106ef` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5106ef` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5106ef` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5106ef` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(unique, 0x17200, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5106ef` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5106ef` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5106ef` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5106ef` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5106ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5106ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5106ef` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5106ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x5106f5` | **INT_ADD** | `(unique, 0x100011e4, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 434 | `0x5106f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 435 | `0x5106f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5106f5` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5106f5` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5106f5` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5106f5` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5106f5` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5106f5` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5106f5` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5106f5` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5106f5` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5106f5` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5106f5` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5106f5` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5106f5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5106f5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5106f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5106f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5106f5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5106f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x5106fb` | **INT_ADD** | `(unique, 0x100011e8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 467 | `0x5106fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (ram, 0x8cc474, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (ram, 0x8cc478, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (ram, 0x8cc480, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (ram, 0xb6ffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (ram, 0xb6ffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (ram, 0xb6fff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (ram, 0xb6fff4, 1)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (ram, 0xb73420, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5106fb` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5106fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x5106ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x510703` | **CBRANCH** | `` | `(ram, 0x51071c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x510705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x510709` | **CBRANCH** | `` | `(ram, 0x51071c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x51070b` | **INT_ADD** | `(unique, 0x10001204, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 504 | `0x51070b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x510711` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 506 | `0x510711` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x510711` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x510711` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x510711` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x510711` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x510711` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x510711` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x510711` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x510711` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x510711` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x510711` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x510711` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x510711` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x510711` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x510711` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x510711` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x510711` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x510711` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x510711` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x510711` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x510711` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x510711` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x510711` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x510711` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x510711` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x510711` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x510711` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x510711` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x510711` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x510711` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x510717` | **BRANCH** | `` | `(ram, 0x510a04, 1)` | Unconditional jump to target address |
| 537 | `0x510717` | **COPY** | `(unique, 0x10001182, 1)` | `(unique, 0x100010eb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x510723` | **COPY** | `(unique, 0x10000d96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x510725` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f580, 8), (const, 0x8, 4)` | Direct function call |
| 540 | `0x510725` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x510725` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x510725` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x510725` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x510725` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x510725` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x510725` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x510725` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x510725` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x510725` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x510725` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x510725` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x510725` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x510725` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x510725` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x510725` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x510725` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x510725` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x510725` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x510725` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x510725` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x510725` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x510725` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x510725` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x510725` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x510725` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x510725` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x510725` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x510725` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x510725` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x510725` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x510725` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x510725` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x510725` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x510725` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x510725` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x510725` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x510733` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f580, 8), (const, 0x9, 4)` | Direct function call |
| 578 | `0x510733` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x510733` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x510733` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x510733` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x510733` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x510733` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x510733` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x510733` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x510733` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x510733` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x510733` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x510733` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x510733` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x510733` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x510733` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x510733` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x510733` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x510733` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x510733` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x510733` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x510733` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x510733` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x510733` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x510733` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x510733` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x510733` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x510733` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x510733` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x510733` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x510733` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x510733` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x510733` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x510733` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x510733` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x510733` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x510733` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x510733` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x510733` | **COPY** | `(unique, 0x1000111e, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x510746` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 617 | `0x510746` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x510746` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x510746` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x510746` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x510746` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x510746` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x510746` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x510746` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x510746` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x510746` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x510746` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x510746` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x510746` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x510746` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x510746` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x510746` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x510746` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x510746` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x510746` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x510746` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x510746` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x510746` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x510746` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x510746` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x510746` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x510746` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x510746` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x510746` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x510746` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x510746` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x510746` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x510746` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x510746` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x510746` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x510746` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x510746` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x510746` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af3, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x510746` | **COPY** | `(unique, 0x10001122, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x51075a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000111e, 4)` | Floating-point less-than |
| | | | | | |
| 656 | `0x51075d` | **CBRANCH** | `` | `(ram, 0x510764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x51075f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 658 | `0x510762` | **CBRANCH** | `` | `(ram, 0x51078d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x51076f` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 660 | `0x51076f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x51076f` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x51076f` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51076f` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x51076f` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x51076f` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51076f` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51076f` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51076f` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51076f` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51076f` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x51076f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x51076f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x51076f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x51076f` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x51076f` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51076f` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51076f` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51076f` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51076f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x51076f` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x51076f` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x51076f` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x51076f` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51076f` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51076f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51076f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x51076f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x51076f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x51076f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x51076f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x51076f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x51076f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x51076f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x51076f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x51076f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x51076f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x51076f` | **COPY** | `(unique, 0x10001126, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x510778` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001122, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 699 | `0x510786` | **CBRANCH** | `` | `(ram, 0x5107c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x510788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 701 | `0x51078b` | **CBRANCH** | `` | `(ram, 0x5107c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (ram, 0x8cc474, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (ram, 0x8cc478, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (ram, 0x8cc480, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x51078d` | **MULTIEQUAL** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (ram, 0xb6ffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (ram, 0xb6ffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (ram, 0xb6fff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (ram, 0xb6fff4, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (ram, 0xb73420, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x51078d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x51078d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x51078d` | **COPY** | `(unique, 0x1000112a, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x510799` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 741 | `0x510799` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x510799` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x510799` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x510799` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x510799` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x510799` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x510799` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x510799` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x510799` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x510799` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x510799` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x510799` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x510799` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x510799` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x510799` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x510799` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x510799` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x510799` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x510799` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x510799` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x510799` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x510799` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x510799` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x510799` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x510799` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x510799` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x510799` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x510799` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x510799` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x510799` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x510799` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x510799` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x510799` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x510799` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x510799` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x510799` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x510799` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x5107a2` | **FLOAT_ABS** | `(unique, 0x10000d42, 4)` | `(unique, 0x1000112a, 4)` | Floating-point absolute value |
| | | | | | |
| 779 | `0x5107a4` | **FLOAT_MULT** | `(unique, 0x10000d46, 4)` | `(unique, 0x10000d42, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x5107aa` | **FLOAT_ADD** | `(unique, 0x10000d4a, 4)` | `(unique, 0x10000d46, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| | | | | | |
| 781 | `0x5107b0` | **FLOAT_MULT** | `(unique, 0x10000d4e, 4)` | `(unique, 0x10000d4a, 4), (ram, 0xb6ffe8, 4)` | Floating-point multiplication |
| | | | | | |
| 782 | `0x5107b6` | **FLOAT_MULT** | `(unique, 0x10000d52, 4)` | `(unique, 0x10000d4e, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 783 | `0x5107bc` | **BRANCH** | `` | `(ram, 0x510843, 1)` | Unconditional jump to target address |
| | | | | | |
| 784 | `0x5107cd` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 785 | `0x5107cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5107cd` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5107cd` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5107cd` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5107cd` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5107cd` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5107cd` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5107cd` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5107cd` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5107cd` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5107cd` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5107cd` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5107cd` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5107cd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5107cd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5107cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5107cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5107cd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5107cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5107cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5107cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5107cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5107cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5107cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5107cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5107cd` | **COPY** | `(unique, 0x1000112e, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x5107e1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001126, 4)` | Floating-point less-than |
| | | | | | |
| 824 | `0x5107e4` | **CBRANCH** | `` | `(ram, 0x5107eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x5107e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 826 | `0x5107e9` | **CBRANCH** | `` | `(ram, 0x510814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x5107f6` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 828 | `0x5107f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5107f6` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5107f6` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5107f6` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5107f6` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5107f6` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5107f6` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5107f6` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5107f6` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5107f6` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5107f6` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5107f6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1e74, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)