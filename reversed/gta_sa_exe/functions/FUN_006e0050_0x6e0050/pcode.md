# P-code Listing: `FUN_006e0050`

> **Function:** `FUN_006e0050` | **Entry:** `0x6e0050` | **Total ops:** 489

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0056` | **LOAD** | `(unique, 0x100003be, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x6e0056` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6e0056` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6e005c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6e005e` | **CBRANCH** | `` | `(ram, 0x6e03f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6e0065` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6e0067` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6e006b` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e0073` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e007b` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6e0083` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6e008b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6e0093` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6e009b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x6e009e` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Integer addition |
| 15 | `0x6e009e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x6e009e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x6e009e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e009e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e009e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6e009e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e009e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e00a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6e00a6` | **CBRANCH** | `` | `(ram, 0x6e03f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6e00ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x6e00ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6e00b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x6e00b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x6e00be` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer addition |
| 48 | `0x6e00be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6e00be` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4...` | Indirect (virtual/computed) function call |
| 50 | `0x6e00be` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e00be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e00be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e00be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e00be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e00c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x6e00c6` | **CBRANCH** | `` | `(ram, 0x6e03f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x6e00d0` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x100003ca, 4), (const, 0x22, 4)` | Integer addition |
| 77 | `0x6e00d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x6e00d0` | **CAST** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 79 | `0x6e00d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6e00d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x6e00d8` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 82 | `0x6e00e4` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100003d2, 4)` | Floating-point subtraction |
| 83 | `0x6e00e4` | **CAST** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6e00f0` | **FLOAT_SUB** | `(unique, 0x10000087, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x6e00f8` | **CBRANCH** | `` | `(ram, 0x6e0100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6e00fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x213, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x6e00fe` | **CBRANCH** | `` | `(ram, 0x6e0119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6e0100` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8d313c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 89 | `0x6e0107` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003d6, 4)` | Load value from memory address |
| 90 | `0x6e0107` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x6e0107` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6e0107` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6e010e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer subtraction |
| | | | | | |
| 94 | `0x6e0113` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100003da, 4), (unique, 0x100003de, 4)` | Signed integer less-than-or-equal (<=) |
| 95 | `0x6e0113` | **CBRANCH** | `` | `(ram, 0x6e03f6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6e0113` | **CAST** | `(unique, 0x100003da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 97 | `0x6e0113` | **CAST** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6e0119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6e0119` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x6e011f` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x6e011f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6e011f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6e0122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x6e0124` | **CBRANCH** | `` | `(ram, 0x6e012b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x6e0126` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 106 | `0x6e0126` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6e0129` | **BRANCH** | `` | `(ram, 0x6e012e, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x6e012b` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x6e012b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6e012e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x6e0132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 112 | `0x6e0132` | **FLOAT_SUB** | `(unique, 0x1000009d, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x6e013c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6e013c` | **FLOAT_SUB** | `(unique, 0x100000a9, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 115 | `0x6e013c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x6e0147` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6e0147` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 118 | `0x6e0147` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x6e014a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x6e014a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x6e014d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x6e0153` | **CBRANCH** | `` | `(ram, 0x6e015a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6e0155` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 124 | `0x6e0155` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6e0158` | **BRANCH** | `` | `(ram, 0x6e015d, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x6e015a` | **PTRADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6e015a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6e015d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x6e0164` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 130 | `0x6e0164` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x6e0170` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6e0170` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0x100003f6, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 133 | `0x6e0170` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6e0170` | **CAST** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6e017b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6e017b` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(register, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 137 | `0x6e017b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6e0196` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x6e019b` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 140 | `0x6e019b` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e019b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000c1, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000009d, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000a9, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000b5, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000006d, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000007b, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000087, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e019b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e019b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x6e01b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x6e01c0` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 165 | `0x6e01c0` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e01c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e01c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e01c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x6e01c9` | **FLOAT_SUB** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 189 | `0x6e01d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x6e01db` | **FLOAT_SUB** | `(unique, 0x10000109, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 191 | `0x6e01e7` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 192 | `0x6e01ef` | **CBRANCH** | `` | `(ram, 0x6e0293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x6e01f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x6e01f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x6e01fb` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 196 | `0x6e01fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x6e01fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6e0205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x6e0207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x6e0207` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (unique, 0x100003fe, 4)` | Floating-point addition |
| 201 | `0x6e0207` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6e0207` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6e020d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x6e020d` | **FLOAT_DIV** | `(unique, 0x10000125, 4)` | `(unique, 0x10000402, 4), (unique, 0x10000121, 4)` | Floating-point division |
| 205 | `0x6e020d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6e020d` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6e0213` | **FLOAT_SUB** | `(unique, 0x10000129, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000125, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x6e0219` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x6e0223` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x100000fd, 4), (unique, 0x1000012d, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x6e022d` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000012d, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x6e0237` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000115, 4), (unique, 0x1000012d, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x6e023f` | **CBRANCH** | `` | `(ram, 0x6e0293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6e024d` | **CALL** | `(unique, 0x10000406, 10)` | `(ram, 0x420800, 8), (const, 0x3f800000, 4), (ram, 0xb7cb5...` | Direct function call |
| 214 | `0x6e024d` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e024d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e024d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e024d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000406, 10)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6e0252` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 231 | `0x6e025e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x6e0264` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x6e0269` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3dcccc...` | Direct function call |
| 234 | `0x6e0269` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e0269` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6e0269` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x6e0272` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x6e0277` | **CALL** | `(unique, 0x10000410, 4)` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 251 | `0x6e0277` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e0277` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e0277` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e0277` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6e027c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x6e027e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6e027e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x6e0281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x6e0281` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x6e0293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x6e0293` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6e0293` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000135, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000109, 4), (unique, 0x10000141, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000115, 4), (unique, 0x1000014d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6e0293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6e0293` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x6e0299` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 293 | `0x6e0299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x6e0299` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 295 | `0x6e0299` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6e02a0` | **CBRANCH** | `` | `(ram, 0x6e02e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x6e02a2` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x9ec, 4)` | Integer addition |
| 298 | `0x6e02a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x6e02a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc47a0000, 4)` | Integer equality comparison (==) |
| 300 | `0x6e02a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6e02ac` | **CBRANCH** | `` | `(ram, 0x6e02e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x6e02ae` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 303 | `0x6e02ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x6e02ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x6e02b5` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 306 | `0x6e02b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x6e02b5` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 308 | `0x6e02b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6e02b8` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 310 | `0x6e02b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x6e02c0` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 312 | `0x6e02c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x6e02c0` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 314 | `0x6e02c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x6e02c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x6e02c8` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001a1, 4)` | Floating-point addition |
| | | | | | |
| 317 | `0x6e02ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 318 | `0x6e02ce` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x6e02d0` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001a9, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x6e02d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 321 | `0x6e02d6` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e02d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6e02d6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x6e02e3` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 340 | `0x6e02e3` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6e02e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6e02e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x6e02e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6e02e8` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6e02e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6e02e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6e02e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x6e02eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x6e02f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x6e02f8` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 381 | `0x6e02f8` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e02f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e02f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x6e031c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 400 | `0x6e031c` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e031c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100003b2, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003b6, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003ba, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e031c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e031c` | **COPY** | `(unique, 0x100003b2, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 419 | `0x6e031c` | **COPY** | `(unique, 0x100003b6, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 420 | `0x6e031c` | **COPY** | `(unique, 0x100003ba, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x6e0325` | **FLOAT_SUB** | `(unique, 0x10000209, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 422 | `0x6e0329` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x6e032e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x6e033b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x6e033f` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(unique, 0x100000d1, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 426 | `0x6e034c` | **FLOAT_SUB** | `(unique, 0x1000022d, 4)` | `(unique, 0x100000dd, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 427 | `0x6e0354` | **CALL** | `(unique, 0x1000042c, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 428 | `0x6e0354` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e0354` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000209, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000021d, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000022d, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e0354` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e0354` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6e0359` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x6e0359` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x6e035c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x6e035c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x6e0363` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 449 | `0x6e036e` | **FLOAT_MULT** | `(unique, 0x100002d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x6e0377` | **FLOAT_MULT** | `(unique, 0x100002ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x6e0381` | **FLOAT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002d9, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x6e038b` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x6e0392` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (unique, 0x100002d1, 4)` | Floating-point addition |
| | | | | | |
| 454 | `0x6e0394` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x6e0394` | **FLOAT_DIV** | `(unique, 0x10000265, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000430, 4)` | Floating-point division |
| 456 | `0x6e0394` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x6e0394` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x6e03a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x6e03a0` | **FLOAT_DIV** | `(unique, 0x100002b9, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000434, 4)` | Floating-point division |
| 460 | `0x6e03a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x6e03a0` | **CAST** | `(unique, 0x10000434, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x6e03a6` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x100002b9, 4), (unique, 0x10000265, 4)` | Floating-point addition |
| | | | | | |
| 463 | `0x6e03a8` | **FLOAT_DIV** | `(unique, 0x10000275, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000026d, 4)` | Floating-point division |
| | | | | | |
| 464 | `0x6e03b8` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000275, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x6e03c8` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000275, 4)` | Floating-point multiplication |
| | | | | | |
| 466 | `0x6e03d2` | **FLOAT_MULT** | `(unique, 0x100002a5, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000275, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x6e03ea` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x1000028d, 4), (unique, 0x1...` | Direct function call |
| 468 | `0x6e03ea` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e03ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000028d, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000299, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002a5, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6e03ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x6e03ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000438, 4), (const, 0x0, 1)` | Store value to memory address |
| 480 | `0x6e03ef` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e03ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e03ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x6e03ef` | **CAST** | `(unique, 0x10000438, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x6e03f6` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6e03f6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x6e03fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 487 | `0x6e03fa` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 488 | `0x6e03fa` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |