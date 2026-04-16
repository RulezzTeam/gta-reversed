_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006dfc5d`

> **Function:** `FUN_006dfc5d` | **Entry:** `0x6dfc5d` | **Total ops:** 946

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
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_006d0af0` | `0x6d0af0` | — | [method.md](../FUN_006d0af0_0x6d0af0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfc5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6dfc60` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6dfc68` | **COPY** | `(stack, 0x28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6dfc70` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6dfc78` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6dfc80` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6dfc88` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6dfc90` | **CBRANCH** | `` | `(ram, 0x6e0036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6dfc96` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x10000350, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x6dfc96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6dfc96` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 11 | `0x6dfc96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6dfc99` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x6dfc9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x6dfc9e` | **CBRANCH** | `` | `(ram, 0x6dfca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6dfca0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xb, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6dfca2` | **CBRANCH** | `` | `(ram, 0x6e0036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6dfca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x6dfcad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x6dfcb4` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Integer addition |
| 20 | `0x6dfcb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6dfcb4` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x6dfcb4` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6dfcb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6dfcb4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6dfcb4` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6dfcb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6dfcba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x6dfcbc` | **CBRANCH** | `` | `(ram, 0x6e0036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6dfcc2` | **LOAD** | `(unique, 0x1000035c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x6dfcc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x131, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6dfcc2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6dfcc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x6dfccd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x6dfcd2` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer addition |
| 59 | `0x6dfcd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x6dfcd2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x6dfcd2` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6dfcd2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6dfcd2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6dfcd2` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6dfcd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6dfcd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x6dfcda` | **CBRANCH** | `` | `(ram, 0x6e0036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6dfce4` | **FLOAT_SUB** | `(unique, 0x10000093, 4)` | `(stack, 0x24, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x6dfcf0` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(stack, 0x28, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x6dfcfc` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(stack, 0x2c, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x6dfd04` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x6dfd0c` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000009f, 4), (unique, 0x1000009f, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x6dfd10` | **FLOAT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000af, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x6dfd16` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000093, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x6dfd1a` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000b7, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x6dfd2e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 101 | `0x6dfd31` | **CBRANCH** | `` | `(ram, 0x6dfd3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6dfd31` | **COPY** | `(unique, 0x1000034c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x6dfd3b` | **COPY** | `(unique, 0x100002c3, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 104 | `0x6dfd3b` | **COPY** | `(unique, 0x10000348, 4)` | `(unique, 0x100002c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6dfd41` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(unique, 0x10000348, 4), (unique, 0x1000034c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x6dfd45` | **FLOAT_SQRT** | `(unique, 0x100002b7, 4)` | `(unique, 0x100000c3, 4)` | Floating-point square root |
| | | | | | |
| 107 | `0x6dfd4d` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002af, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x6dfd4f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b7, 4), (unique, 0x100002b3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 109 | `0x6dfd58` | **CBRANCH** | `` | `(ram, 0x6e0023, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6dfd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x6dfd5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x131, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x6dfd64` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x6dfd64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6dfd64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6dfd67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6dfd67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x6dfd6a` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 118 | `0x6dfd6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6dfd6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6dfd6d` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 121 | `0x6dfd6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x6dfd6d` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 123 | `0x6dfd6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6dfd70` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x6dfd70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6dfd70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6dfd73` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x6dfd73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x6dfd73` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 130 | `0x6dfd73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6dfd76` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000011f, 4), (unique, 0x100000f3, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x6dfd78` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 133 | `0x6dfd78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6dfd78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6dfd7b` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 136 | `0x6dfd7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6dfd7b` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 138 | `0x6dfd7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6dfd7e` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x10000113, 4), (unique, 0x100000fb, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x6dfd80` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbe99999a, 4), (unique, 0x10000107, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x6dfd8b` | **CBRANCH** | `` | `(ram, 0x6e0023, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x6dfd91` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 143 | `0x6dfd95` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 144 | `0x6dfd99` | **CALL** | `(unique, 0x10000380, 10)` | `(ram, 0x40fdb0, 8), (register, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 145 | `0x6dfd99` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6dfd99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6dfd99` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6dfd99` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6dfd99` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6dfd99` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6dfd99` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6dfd99` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6dfd99` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6dfd99` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6dfd99` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6dfd99` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000093, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6dfd99` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x1000009f, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6dfd99` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100000ab, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6dfd99` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6dfd99` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6dfd99` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6dfd99` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6dfd99` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6dfd99` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6dfd99` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6dfd99` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6dfd99` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6dfd99` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6dfd99` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6dfd99` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6dfd99` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6dfd99` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6dfd99` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000380, 10)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6dfd9e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 175 | `0x6dfd9e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 176 | `0x6dfdac` | **CBRANCH** | `` | `(ram, 0x6e0023, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x6dfdb2` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 178 | `0x6dfdb2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6dfdb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6dfdb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x6dfdba` | **CBRANCH** | `` | `(ram, 0x6dfdc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6dfdbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x6dfdc0` | **CBRANCH** | `` | `(ram, 0x6dfddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6dfdc2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8d313c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 185 | `0x6dfdc9` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (const, 0x86c, 4)` | Integer addition |
| 186 | `0x6dfdc9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x6dfdc9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 188 | `0x6dfdc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6dfdd0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer subtraction |
| | | | | | |
| 190 | `0x6dfdd5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000392, 4), (unique, 0x10000396, 4)` | Signed integer less-than (<) |
| 191 | `0x6dfdd5` | **CBRANCH** | `` | `(ram, 0x6e0040, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6dfdd5` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 193 | `0x6dfdd5` | **CAST** | `(unique, 0x10000396, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6dfddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x6dfddd` | **CBRANCH** | `` | `(ram, 0x6dfde4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6dfddf` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 197 | `0x6dfddf` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6dfde2` | **BRANCH** | `` | `(ram, 0x6dfde7, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x6dfde4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x6dfde7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x6dfdec` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x1c, 4)` | Direct function call |
| 202 | `0x6dfdec` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6dfdec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6dfdec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6dfdec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6dfdec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6dfdec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6dfdec` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6dfdec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6dfdec` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6dfdec` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6dfdec` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6dfdec` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6dfdec` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6dfdec` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6dfdec` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6dfdec` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6dfdec` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6dfdec` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6dfdec` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6dfdec` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6dfdec` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6dfdec` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6dfdec` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6dfdec` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6dfdec` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6dfdec` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6dfdec` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6dfdec` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x6dfdf1` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x6dfdf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x6dfdf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6dfdf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x6dfdf6` | **CBRANCH** | `` | `(ram, 0x6dfdfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6dfdf8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 236 | `0x6dfdfb` | **BRANCH** | `` | `(ram, 0x6dfe00, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x6dfdfd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 238 | `0x6dfe00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x6dfe05` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 240 | `0x6dfe05` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6dfe05` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6dfe05` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6dfe05` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6dfe05` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6dfe05` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6dfe05` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6dfe05` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6dfe05` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6dfe05` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6dfe05` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6dfe05` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6dfe05` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6dfe05` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6dfe05` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6dfe05` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6dfe05` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6dfe05` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6dfe05` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6dfe05` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6dfe05` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6dfe05` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6dfe05` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6dfe05` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6dfe05` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6dfe05` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6dfe05` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6dfe05` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x6dfe20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x6dfe2a` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (stack, 0xc, 4),...` | Direct function call |
| 270 | `0x6dfe2a` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6dfe2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6dfe2a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6dfe2a` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x6dfe45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x6dfe53` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 300 | `0x6dfe53` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6dfe53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6dfe53` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6dfe53` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6dfe53` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6dfe53` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6dfe53` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6dfe53` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6dfe53` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6dfe53` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6dfe53` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6dfe53` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6dfe53` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6dfe53` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6dfe53` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6dfe53` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6dfe53` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6dfe53` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6dfe53` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6dfe53` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6dfe53` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6dfe53` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6dfe53` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6dfe53` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6dfe53` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6dfe53` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6dfe53` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6dfe53` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x6dfe5c` | **FLOAT_SUB** | `(unique, 0x10000173, 4)` | `(stack, 0x48, 4), (stack, 0x54, 4)` | Floating-point subtraction |
| | | | | | |
| 329 | `0x6dfe67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x7c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x6dfe71` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(stack, 0x4c, 4), (stack, 0x58, 4)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x6dfe7d` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(stack, 0x50, 4), (stack, 0x5c, 4)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x6dfe85` | **CBRANCH** | `` | `(ram, 0x6dfee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x6dfe8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x80, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x6dfe90` | **CBRANCH** | `` | `(ram, 0x6dfee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x6dfe9e` | **CALL** | `(unique, 0x100003a2, 10)` | `(ram, 0x420800, 8), (const, 0x3f800000, 4), (ram, 0xb7cb5...` | Direct function call |
| 336 | `0x6dfe9e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6dfe9e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6dfe9e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000173, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000017f, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000018b, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6dfe9e` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6dfe9e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x6dfea3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 366 | `0x6dfeb0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x6dfeb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x6dfebb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3e9999...` | Direct function call |
| 369 | `0x6dfebb` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6dfebb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6dfebb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6dfebb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6dfebb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6dfebb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6dfebb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6dfebb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6dfebb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6dfebb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6dfebb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6dfebb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6dfebb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6dfebb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6dfebb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6dfebb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6dfebb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6dfebb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6dfebb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6dfebb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6dfebb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6dfebb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6dfebb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6dfebb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6dfebb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6dfebb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6dfebb` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6dfebb` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x6dfec4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x6dfec9` | **CALL** | `(unique, 0x100003ac, 4)` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 399 | `0x6dfec9` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6dfec9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6dfec9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6dfec9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6dfec9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6dfec9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6dfec9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6dfec9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6dfec9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6dfec9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6dfec9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6dfec9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6dfec9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6dfec9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6dfec9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6dfec9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6dfec9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6dfec9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6dfec9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6dfec9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6dfec9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6dfec9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6dfec9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6dfec9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6dfec9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6dfec9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6dfec9` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6dfec9` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6dfec9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x6dfece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 429 | `0x6dfed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x6dfed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x6dfed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x6dfed3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x6dfee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x6dfee5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 435 | `0x6dfee5` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6dfee5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000173, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x1000017f, 4), (unique, 0x1000017f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (stack, 0x7c, 1), (stack, 0x7c, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6dfee5` | **MULTIEQUAL** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (stack, 0x80, 1), (stack, 0x80, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6dfee5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x6dfeec` | **CBRANCH** | `` | `(ram, 0x6dff33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x6dfef0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d0af0, 8)` | Direct function call |
| 466 | `0x6dfef0` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6dfef0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6dfef0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6dfef0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6dfef0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6dfef0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6dfef0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6dfef0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6dfef0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6dfef0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6dfef0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6dfef0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6dfef0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6dfef0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6dfef0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6dfef0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6dfef0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6dfef0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6dfef0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6dfef0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6dfef0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6dfef0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6dfef0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6dfef0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6dfef0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6dfef0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6dfef0` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6dfef0` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x6dfef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x6dfef7` | **CBRANCH** | `` | `(ram, 0x6dff33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x6dfef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x6dfef9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x6dff00` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 499 | `0x6dff00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x6dff00` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 501 | `0x6dff00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x6dff03` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 503 | `0x6dff03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x6dff0b` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 505 | `0x6dff0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x6dff0b` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 507 | `0x6dff0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x6dff0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 509 | `0x6dff13` | **FLOAT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001c7, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x6dff19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 511 | `0x6dff19` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x6dff1b` | **FLOAT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 513 | `0x6dff21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 514 | `0x6dff21` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6dff21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6dff21` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6dff21` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6dff21` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6dff21` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6dff21` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6dff21` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6dff21` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6dff21` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6dff21` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6dff21` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6dff21` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6dff21` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6dff21` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6dff21` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6dff21` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6dff21` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6dff21` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6dff21` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6dff21` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6dff21` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6dff21` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6dff21` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6dff21` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6dff21` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6dff21` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6dff21` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x6dff2e` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 543 | `0x6dff2e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6dff2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6dff2e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6dff2e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6dff2e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6dff2e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6dff2e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6dff2e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6dff2e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6dff2e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6dff2e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6dff2e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6dff2e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6dff2e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6dff2e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6dff2e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6dff2e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6dff2e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6dff2e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6dff2e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6dff2e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6dff2e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6dff2e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6dff2e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6dff2e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6dff2e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6dff2e` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6dff2e` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x6dff33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x6dff33` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6dff33` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (stack, 0x7c, 1), (stack, 0x7c, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6dff33` | **MULTIEQUAL** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (stack, 0x80, 1), (stack, 0x80, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6dff33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 601 | `0x6dff36` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x6dff3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x6dff43` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 604 | `0x6dff43` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6dff43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6dff43` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6dff43` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6dff43` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6dff43` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6dff43` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6dff43` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6dff43` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6dff43` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6dff43` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6dff43` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6dff43` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6dff43` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6dff43` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6dff43` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6dff43` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6dff43` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6dff43` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6dff43` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6dff43` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6dff43` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6dff43` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6dff43` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6dff43` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6dff43` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6dff43` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6dff43` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x6dff54` | **COPY** | `(stack, 0x44, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x6dff5f` | **COPY** | `(stack, 0x3c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x6dff63` | **COPY** | `(stack, 0x40, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x6dff67` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 636 | `0x6dff67` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6dff67` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6dff67` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6dff67` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6dff67` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6dff67` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6dff67` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6dff67` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6dff67` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6dff67` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6dff67` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6dff67` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6dff67` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6dff67` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6dff67` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6dff67` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6dff67` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6dff67` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6dff67` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6dff67` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6dff67` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6dff67` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6dff67` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6dff67` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6dff67` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6dff67` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6dff67` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6dff67` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x6dff70` | **FLOAT_SUB** | `(unique, 0x1000022f, 4)` | `(stack, 0xc, 4), (stack, 0x60, 4)` | Floating-point subtraction |
| | | | | | |
| 665 | `0x6dff74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 666 | `0x6dff79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 667 | `0x6dff86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 668 | `0x6dff8a` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(stack, 0x10, 4), (stack, 0x64, 4)` | Floating-point subtraction |
| | | | | | |
| 669 | `0x6dff97` | **FLOAT_SUB** | `(unique, 0x10000253, 4)` | `(stack, 0x14, 4), (stack, 0x68, 4)` | Floating-point subtraction |
| | | | | | |
| 670 | `0x6dff9f` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 671 | `0x6dff9f` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6dff9f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6dff9f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6dff9f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6dff9f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6dff9f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6dff9f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6dff9f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6dff9f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6dff9f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6dff9f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6dff9f` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x1000022f, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6dff9f` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000243, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6dff9f` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x10000253, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6dff9f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6dff9f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6dff9f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6dff9f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6dff9f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6dff9f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6dff9f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6dff9f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6dff9f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6dff9f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6dff9f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6dff9f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6dff9f` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6dff9f` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x6dffa9` | **CALL** | `(unique, 0x100003bc, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 700 | `0x6dffa9` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6dffa9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6dffa9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6dffa9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6dffa9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6dffa9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6dffa9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6dffa9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6dffa9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6dffa9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6dffa9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6dffa9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6dffa9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6dffa9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6dffa9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6dffa9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6dffa9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6dffa9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6dffa9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6dffa9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6dffa9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6dffa9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6dffa9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6dffa9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6dffa9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6dffa9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6dffa9` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6dffa9` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6dffa9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x6dffae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 730 | `0x6dffae` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x100003c6, 4)` | P-code operation |
| 731 | `0x6dffae` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 732 | `0x6dffae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 733 | `0x6dffae` | **CAST** | `(unique, 0x100003c6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x6dffb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x6dffb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 736 | `0x6dffbc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 737 | `0x6dffc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 738 | `0x6dffc2` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x100003ca, 4)` | P-code operation |
| 739 | `0x6dffc2` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 740 | `0x6dffc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 741 | `0x6dffc2` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x6dffc8` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 743 | `0x6dffca` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 744 | `0x6dffca` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1110, 10)` | Floating-point division |
| | | | | | |
| 745 | `0x6dffd0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 746 | `0x6dffdb` | **CALL** | `(unique, 0x100003ce, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 747 | `0x6dffdb` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6dffdb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6dffdb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6dffdb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6dffdb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6dffdb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6dffdb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6dffdb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6dffdb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6dffdb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6dffdb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6dffdb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6dffdb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6dffdb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6dffdb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6dffdb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6dffdb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6dffdb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6dffdb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6dffdb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6dffdb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6dffdb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6dffdb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6dffdb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6dffdb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6dffdb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6dffdb` | **INDIRECT** | `(stack, 0x7c, 1)` | `(stack, 0x7c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6dffdb` | **INDIRECT** | `(stack, 0x80, 1)` | `(stack, 0x80, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6dffdb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x6dfffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 777 | `0x6e0007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x6e0007` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 779 | `0x6e000a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x6e000a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x6e0015` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 782 | `0x6e0015` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6e0015` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6e0015` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6e0015` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6e0015` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6e0015` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6e0015` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6e0015` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6e0015` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6e0015` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6e0015` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6e0015` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6e0015` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6e0015` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6e0015` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6e0015` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6e0015` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6e0015` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6e0015` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6e0015` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6e0015` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6e0015` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6e0015` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6e0015` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)