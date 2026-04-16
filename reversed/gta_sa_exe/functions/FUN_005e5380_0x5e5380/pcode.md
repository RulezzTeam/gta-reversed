# P-code Listing: `FUN_005e5380`

> **Function:** `FUN_005e5380` | **Entry:** `0x5e5380` | **Total ops:** 687

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |
| `FUN_0055e890` | `0x55e890` | — | [method.md](../FUN_0055e890_0x55e890/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_005e3630` | `0x5e3630` | — | [method.md](../FUN_005e3630_0x5e3630/method.md) | No |
| `FUN_005e37c0` | `0x5e37c0` | — | [method.md](../FUN_005e37c0_0x5e37c0/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_0055e730` | `0x55e730` | — | [method.md](../FUN_0055e730_0x55e730/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_004a1150` | `0x4a1150` | — | [method.md](../FUN_004a1150_0x4a1150/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| float | float | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float[2] | float[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e5386` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 1 | `0x5e5386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e5386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e538c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5e538c` | **INT_AND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5e538f` | **CBRANCH** | `` | `(ram, 0x5e57e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e5395` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x5e5395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5e5395` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 9 | `0x5e5395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x5e5395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5e539c` | **CBRANCH** | `` | `(ram, 0x5e57e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5e53a2` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x5e53a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5e53aa` | **CBRANCH** | `` | `(ram, 0x5e53b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e53ac` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5e53ae` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5e53b3` | **BRANCH** | `` | `(ram, 0x5e53bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5e53b5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5e53bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5e53be` | **CALL** | `` | `(ram, 0x5e4280, 8), (stack, 0xffffffffffffffc0, 4), (stac...` | Direct function call |
| 21 | `0x5e53be` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5e53be` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5e53be` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5e53be` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5e53be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5e53be` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5e53be` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5e53be` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5e53be` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5e53be` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5e53be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5e53be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5e53be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5e53be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5e53c7` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x5e53cd` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x5e53cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5e53cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5e53d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5e53d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x5e53dd` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5e53e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e53e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5e53e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5e53e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5e53f1` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x5e53f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x5e5401` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x5e5407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5e5407` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5e540a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5e540a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5e5411` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 54 | `0x5e5411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5e5411` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 56 | `0x5e5411` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x5e5411` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5e5425` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000a6, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x5e5435` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100000ca, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x5e5441` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x100000f6, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x5e5449` | **CBRANCH** | `` | `(ram, 0x5e54fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5e544f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 63 | `0x5e544f` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5e544f` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5e544f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5e544f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5e544f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5e544f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5e544f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5e544f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5e544f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e544f` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000ba, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000e6, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000096, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e544f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e544f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5e544f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5e544f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000f6, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5e5454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x5e5456` | **CBRANCH** | `` | `(ram, 0x5e54fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5e5465` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x5e5490` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5e5498` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x5e54a6` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x5e54b4` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x5e54c1` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 92 | `0x5e54c1` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e54c1` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5e54c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e54c1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5e54c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5e54c1` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5e54c1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5e54c1` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5e54c1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e54c1` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e54c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e54c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e54c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5e54c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x5e54c6` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 114 | `0x5e54c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x5e54c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5e54d2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 117 | `0x5e54d2` | **CBRANCH** | `` | `(ram, 0x5e54df, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5e54d4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 119 | `0x5e54d7` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 120 | `0x5e54d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 121 | `0x5e54d7` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5e54d7` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e54d7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e54d7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e54d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e54d7` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e54d7` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e54d7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5e54d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5e54dd` | **BRANCH** | `` | `(ram, 0x5e54fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x5e54df` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 132 | `0x5e54df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x5e54df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5e54e5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xefffffff, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x5e54ea` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 136 | `0x5e54ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x5e54ea` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5e54ea` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5e54ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5e54ea` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5e54ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5e54ea` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5e54ea` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5e54ea` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5e54ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5e54f4` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 147 | `0x5e54f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 148 | `0x5e54f4` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5e54f4` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5e54f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5e54f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5e54f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e54f4` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e54f4` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e54f4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e54f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5e54fa` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 158 | `0x5e54fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5e54fa` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000ba, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000e6, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000096, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5e54fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000f6, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5e54fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5e5507` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e890, 8), (unique, 0x17000, 1)` | Direct function call |
| 182 | `0x5e5507` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5e5507` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5e5507` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5e5507` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5e5507` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5e5507` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5e5507` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5e5507` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5e5507` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e5507` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5e5507` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5e5507` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5e5507` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5e5507` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x5e550c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x5e550e` | **CBRANCH** | `` | `(ram, 0x5e55eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x5e5514` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x5e5514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5e5514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5e5517` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x5e5519` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 210 | `0x5e5519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5e551c` | **CBRANCH** | `` | `(ram, 0x5e5521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5e551e` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 213 | `0x5e551e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5e5521` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x5e5526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x5e5528` | **CBRANCH** | `` | `(ram, 0x5e552f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x5e552a` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 218 | `0x5e552a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5e552d` | **BRANCH** | `` | `(ram, 0x5e5534, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x5e552f` | **PTRSUB** | `(unique, 0x1000044e, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x5e552f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x5e5534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 223 | `0x5e5534` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x5e5536` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 225 | `0x5e5536` | **FLOAT_SUB** | `(unique, 0x10000172, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 226 | `0x5e5538` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x5e5538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x5e553b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x5e553b` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 230 | `0x5e553b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x5e5540` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b2, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x5e5544` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000172, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x5e5546` | **FLOAT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (unique, 0x100001aa, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x5e5548` | **FLOAT_SQRT** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018a, 4)` | Floating-point square root |
| | | | | | |
| 235 | `0x5e554e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000192, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 236 | `0x5e5559` | **CBRANCH** | `` | `(ram, 0x5e55eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x5e555f` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 238 | `0x5e555f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x5e555f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x5e5565` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x5e5567` | **CBRANCH** | `` | `(ram, 0x5e5572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x5e5569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x5e556c` | **CBRANCH** | `` | `(ram, 0x5e5572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x5e556e` | **COPY** | `(unique, 0x10000360, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5e5570` | **BRANCH** | `` | `(ram, 0x5e5574, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x5e5572` | **COPY** | `(unique, 0x1000035f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5e5574` | **MULTIEQUAL** | `(unique, 0x1000035e, 1)` | `(unique, 0x10000360, 1), (unique, 0x1000035f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x5e557a` | **FLOAT_MULT** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x5e558b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x5e558f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x1000035e, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x5e558f` | **INT_2COMP** | `(unique, 0x100001ea, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 252 | `0x5e5591` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001ea, 4), (const, 0xbb8, 4)` | Bitwise AND |
| | | | | | |
| 253 | `0x5e5596` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 254 | `0x5e55ba` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x5e55c8` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe851eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x5e55d6` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe851eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x5e55e3` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc403e4, 4), ...` | Direct function call |
| 258 | `0x5e55e3` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5e55e3` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5e55e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5e55e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5e55e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5e55e3` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5e55e3` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5e55e3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e55e3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e55e3` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e55e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5e55e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5e55e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5e55e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5e55eb` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5e55eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x5e55fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (ram, 0xc81324, 4)` | Floating-point less-than |
| | | | | | |
| 301 | `0x5e55fd` | **CBRANCH** | `` | `(ram, 0x5e5634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x5e55ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 303 | `0x5e55ff` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5e55ff` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5e55ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5e55ff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5e55ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5e55ff` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5e55ff` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5e55ff` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5e55ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5e55ff` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5e55ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5e55ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5e55ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5e55ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x5e5604` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x5e5606` | **CBRANCH** | `` | `(ram, 0x5e5634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x5e5608` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 327 | `0x5e5608` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5e5608` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5e5608` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5e5608` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5e5608` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5e5608` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5e5608` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5e5608` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5e5608` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5e5608` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5e5608` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5e5608` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5e5608` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5e5608` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x5e560d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x5e560f` | **CBRANCH** | `` | `(ram, 0x5e5634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x5e5616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x5e5618` | **CBRANCH** | `` | `(ram, 0x5e5634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x5e562b` | **CALL** | `` | `(ram, 0x5e3630, 8), (const, 0x3e19999a, 4)` | Direct function call |
| 353 | `0x5e562b` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5e562b` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5e562b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5e562b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5e562b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5e562b` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5e562b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5e562b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5e562b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5e562b` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5e562b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e562b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e562b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5e562b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5e5634` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5e5634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x5e563f` | **CALL** | `` | `(ram, 0x5e37c0, 8), (const, 0x0, 4)` | Direct function call |
| 396 | `0x5e563f` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e563f` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5e563f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5e563f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5e563f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5e563f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5e563f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5e563f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5e563f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5e563f` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5e563f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5e563f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5e563f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5e563f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x5e564b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x5e564e` | **CBRANCH** | `` | `(ram, 0x5e5686, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x5e5650` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 420 | `0x5e5650` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 421 | `0x5e5650` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x5e5656` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x4, 4), (const, 0x758, 4)` | Integer addition |
| 423 | `0x5e5656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x40c90fd...` | Store value to memory address |
| 424 | `0x5e5656` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5e5656` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5e5656` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5e5656` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5e5656` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5e5656` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5e5656` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5e5656` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5e5656` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x5e5660` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 434 | `0x5e5660` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x5e5660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x5e5668` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x5e566c` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x5e566e` | **FLOAT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000276, 4), (unique, 0x10000296, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x5e5670` | **FLOAT_MULT** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027a, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x5e5676` | **FLOAT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x10000282, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x5e567c` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x4, 4), (const, 0x75c, 4)` | Integer addition |
| 442 | `0x5e567c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 443 | `0x5e567c` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5e567c` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5e567c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5e567c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5e567c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5e567c` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5e567c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5e567c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5e567c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x5e5686` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 453 | `0x5e5686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5e5686` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5e5686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x5e5689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ae, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x5e5689` | **INT_AND** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 465 | `0x5e568c` | **CBRANCH** | `` | `(ram, 0x5e572c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x5e5692` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 467 | `0x5e5692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x5e5692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x5e5695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x5e5697` | **CBRANCH** | `` | `(ram, 0x5e569e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x5e5699` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 472 | `0x5e5699` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x5e569c` | **BRANCH** | `` | `(ram, 0x5e56a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 474 | `0x5e569e` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 475 | `0x5e569e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x5e56a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 477 | `0x5e56a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x5e56a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x5e56a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x5e56a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x5e56a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x5e56b3` | **FLOAT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 483 | `0x5e56bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x5e56ce` | **CALL** | `` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 485 | `0x5e56ce` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5e56ce` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5e56ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5e56ce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5e56ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5e56ce` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5e56ce` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5e56ce` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5e56ce` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5e56ce` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5e56ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5e56ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5e56ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x5e56d9` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 506 | `0x5e56d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x5e56d9` | **FLOAT_MULT** | `(unique, 0x10000372, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 508 | `0x5e56d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x5e56e9` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 510 | `0x5e56e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x5e56e9` | **FLOAT_MULT** | `(unique, 0x10000382, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 512 | `0x5e56e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x5e56ec` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x5e56f2` | **FLOAT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000372, 4)` | Floating-point addition |
| | | | | | |
| 515 | `0x5e56f8` | **FLOAT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x10000382, 4), (unique, 0x10000382, 4)` | Floating-point addition |
| | | | | | |
| 516 | `0x5e56fe` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x10000376, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 517 | `0x5e5706` | **FLOAT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000386, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 518 | `0x5e5712` | **FLOAT_SUB** | `(unique, 0x100002ea, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x5e571e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ea, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 520 | `0x5e5721` | **CBRANCH** | `` | `(ram, 0x5e57e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x5e572c` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 522 | `0x5e572c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 523 | `0x5e572c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x5e5739` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e730, 8), (unique, 0x17000, 1)` | Direct function call |
| 525 | `0x5e5739` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5e5739` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5e5739` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5e5739` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5e5739` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5e5739` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5e5739` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5e5739` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5e5739` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5e5739` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5e5739` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5e5739` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5e5739` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5e5739` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x5e573e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x5e5740` | **CBRANCH** | `` | `(ram, 0x5e57e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x5e5754` | **FLOAT_ADD** | `(unique, 0x1000039a, 4)` | `(ram, 0x8d21ec, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 549 | `0x5e575c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x5e5760` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 551 | `0x5e576f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x5e5773` | **CALL** | `(unique, 0x10000472, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 553 | `0x5e5773` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5e5773` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5e5773` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5e5773` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5e5773` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5e5773` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5e5773` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5e5773` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5e5773` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5e5773` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000039a, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5e5773` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5e5773` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5e5773` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5e5773` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5e5773` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x5e577e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 576 | `0x5e577e` | **FLOAT_MULT** | `(unique, 0x100003a6, 4)` | `(ram, 0x8d21e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 577 | `0x5e5786` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x5e5786` | **FLOAT_MULT** | `(unique, 0x100003ba, 4)` | `(ram, 0x8d21e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 579 | `0x5e5786` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x5e578f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x5e578f` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(ram, 0x8d21e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 582 | `0x5e578f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x5e5798` | **FLOAT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003a6, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 584 | `0x5e57a4` | **FLOAT_ADD** | `(unique, 0x100003be, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100003ba, 4)` | Floating-point addition |
| | | | | | |
| 585 | `0x5e57b0` | **FLOAT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x100003ce, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 586 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5e57b8` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003aa, 4), (unique, 0x100002de, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003be, 4), (unique, 0x1000038a, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000030e, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000376, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5e57b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003ce, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5e57b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 608 | `0x5e57c2` | **CALL** | `` | `(ram, 0x4a1150, 8), (unique, 0x7600, 4)` | Direct function call |
| 609 | `0x5e57c2` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5e57c2` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5e57c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5e57c2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5e57c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5e57c2` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5e57c2` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5e57c2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5e57c2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5e57c2` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5e57c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5e57c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5e57c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5e57c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x5e57de` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x36, 4), (const, 0x0, 4), (c...` | Direct function call |
| 631 | `0x5e57de` | **INDIRECT** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5e57de` | **INDIRECT** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5e57de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5e57de` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5e57de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5e57de` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5e57de` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5e57de` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5e57de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5e57de` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5e57de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5e57de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5e57de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5e57de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4), (ram, 0x8d21e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4), (ram, 0x8d21ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5e57e3` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 660 | `0x5e57e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 661 | `0x5e57e7` | **COPY** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4)` | Direct copy/assignment of a value |
| 662 | `0x5e57e7` | **COPY** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4)` | Direct copy/assignment of a value |
| 663 | `0x5e57e7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 664 | `0x5e57e7` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 665 | `0x5e57e7` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 666 | `0x5e57e7` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 667 | `0x5e57e7` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 668 | `0x5e57e7` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 669 | `0x5e57e7` | **COPY** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4)` | Direct copy/assignment of a value |
| 670 | `0x5e57e7` | **COPY** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4)` | Direct copy/assignment of a value |
| 671 | `0x5e57e7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 672 | `0x5e57e7` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 673 | `0x5e57e7` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 674 | `0x5e57e7` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 675 | `0x5e57e7` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 676 | `0x5e57e7` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 677 | `0x5e57e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 678 | `0x5e57e7` | **COPY** | `(ram, 0x8d21e8, 4)` | `(ram, 0x8d21e8, 4)` | Direct copy/assignment of a value |
| 679 | `0x5e57e7` | **COPY** | `(ram, 0x8d21ec, 4)` | `(ram, 0x8d21ec, 4)` | Direct copy/assignment of a value |
| 680 | `0x5e57e7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 681 | `0x5e57e7` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 682 | `0x5e57e7` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 683 | `0x5e57e7` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 684 | `0x5e57e7` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 685 | `0x5e57e7` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 686 | `0x5e57e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |