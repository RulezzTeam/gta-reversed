# P-code Listing: `FUN_007641c0`

> **Function:** `FUN_007641c0` | **Entry:** `0x7641c0` | **Total ops:** 609

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `0x74f4e0` | — | [method.md](../FUN_0074f4e0_0x74f4e0/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007faa30` | `0x7faa30` | — | [method.md](../FUN_007faa30_0x7faa30/method.md) | No |
| `FUN_004c9970` | `0x4c9970` | — | [method.md](../FUN_004c9970_0x4c9970/method.md) | No |
| `FUN_004c9990` | `0x4c9990` | — | [method.md](../FUN_004c9990_0x4c9990/method.md) | No |
| `FUN_007f5500` | `0x7f5500` | — | [method.md](../FUN_007f5500_0x7f5500/method.md) | No |
| `FUN_0074e2b0` | `0x74e2b0` | — | [method.md](../FUN_0074e2b0_0x74e2b0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7641d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74f4e0, 8), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x7641d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7641d2` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7641d2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7641d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7641e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7641e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7641ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 14 | `0x7641ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7641ef` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7641ef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7641ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7641f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7641f9` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x764203` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x764208` | **CBRANCH** | `` | `(ram, 0x764584, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x764213` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffff58, 4)` | Unsigned integer less-than (<) |
| 30 | `0x764213` | **CBRANCH** | `` | `(ram, 0x764584, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x76421e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x764225` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 33 | `0x764225` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x764225` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x764225` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x764225` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x76422d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x76422f` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x76423d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 46 | `0x76423f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x764246` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x76424c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x764253` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 50 | `0x764253` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x764253` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x764253` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x764253` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x764253` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x764253` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x764253` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x764253` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x764253` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x76425b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x76425d` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x76426d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 62 | `0x76427c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 63 | `0x764280` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 64 | `0x764280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x764280` | **CALLIND** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (const, 0x3050d...` | Indirect (virtual/computed) function call |
| 66 | `0x764280` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x764280` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x764280` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x764280` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x764280` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x764280` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x764280` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x764280` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x764280` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x764280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| 76 | `0x764280` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x764286` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 78 | `0x764286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x76428d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 80 | `0x76428d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x76428d` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x76428d` | **CAST** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x76428f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x76428f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x76428f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x764295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x764297` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x764297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x764297` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x764297` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x764297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x76429e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7642a0` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 94 | `0x7642a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 95 | `0x7642a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7642a0` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7642a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7642a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7642a9` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x7642a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 101 | `0x7642a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7642a9` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7642a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7642ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x7642ae` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 106 | `0x7642ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 107 | `0x7642ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7642ae` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7642ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7642b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x7642b3` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x7642b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 113 | `0x7642b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7642b3` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7642b3` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0x4c9990, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7642b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7642ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x7642c0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 119 | `0x7642c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 120 | `0x7642c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7642c6` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100002bb, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7642c6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7642c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7642c6` | **COPY** | `(unique, 0x100002bb, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7642d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x7642d4` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7642de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x7642e0` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff4...` | Integer subtraction |
| | | | | | |
| 135 | `0x7642e9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7642ee` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 137 | `0x7642ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7642f1` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 139 | `0x7642f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7642f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x7642f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7642f4` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x7642fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x7642fa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7642fa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7642fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7642fa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7642fa` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7642fa` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x764300` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x764303` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x764303` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x764304` | **CBRANCH** | `` | `(ram, 0x7642fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x764306` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x76430e` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 156 | `0x76430e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x76430e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x76430e` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x76430e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x764315` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 161 | `0x764315` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x764315` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x764315` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x764315` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x76431d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x764320` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x76432a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 174 | `0x764334` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x76433b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x764342` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x76434d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 178 | `0x76434d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x76434d` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x6d00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x76434d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x76434d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x764359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff3c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x76435b` | **CBRANCH** | `` | `(ram, 0x7645a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x764365` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 191 | `0x764368` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | Integer subtraction |
| | | | | | |
| 192 | `0x76436a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x764374` | **CALL** | `` | `(ram, 0x7faa30, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 194 | `0x764374` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x764374` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x764374` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x764374` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x764379` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 205 | `0x764379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x764379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x764381` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x764383` | **CBRANCH** | `` | `(ram, 0x7643ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x764387` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9970, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 210 | `0x764387` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x764387` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x764387` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x764387` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x76438f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x764391` | **CBRANCH** | `` | `(ram, 0x7643ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x764393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x764393` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x764393` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x764393` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x764393` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x764393` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x764393` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x764393` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x764393` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x764396` | **CALL** | `` | `(ram, 0x4c9990, 8), (unique, 0x17200, 4)` | Direct function call |
| 232 | `0x764396` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x764396` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x764396` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x764396` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x764396` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x764396` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x764396` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x764396` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x76439e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x7643aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 242 | `0x7643aa` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 243 | `0x7643aa` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7643ab` | **LOAD** | `(unique, 0x100002f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7643ab` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7643ab` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7643ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7643ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7643ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7643ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7643ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7643ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7643ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7643ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x7643af` | **CBRANCH** | `` | `(ram, 0x764406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x7643b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x7643b7` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7643bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x7643c0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7643c4` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 261 | `0x7643c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x7643c4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 263 | `0x7643c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7643c4` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7643c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7643c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7643c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7643c7` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 275 | `0x7643c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x7643c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7643ce` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 278 | `0x7643d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x7643d2` | **CBRANCH** | `` | `(ram, 0x7643f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7643de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 281 | `0x7643de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7643de` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7643de` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7643de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x7643e7` | **LOAD** | `(unique, 0x100002ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7643e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7643ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 294 | `0x7643ef` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 295 | `0x7643ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x7643ef` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 297 | `0x7643ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7643ef` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7643ef` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7643ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7643ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x7643f2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7643f2` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7643f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x7643f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000173, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x7643f8` | **CBRANCH** | `` | `(ram, 0x764393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x7643fe` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | Integer subtraction |
| | | | | | |
| 321 | `0x764406` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x764406` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x764406` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x764406` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x764406` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x764406` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x764406` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x764406` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x76440a` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x76440e` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x764416` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 332 | `0x764416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x764419` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x764419` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x764419` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x764419` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x764419` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x764419` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x764424` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 346 | `0x764424` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x764424` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x764424` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x764424` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x76442c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x76442f` | **CBRANCH** | `` | `(ram, 0x7644e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x764435` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 359 | `0x764435` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x764438` | **CBRANCH** | `` | `(ram, 0x7644c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 361 | `0x764438` | **COPY** | `(unique, 0x100002ab, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x764442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x764442` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x764445` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 365 | `0x764446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x76444d` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 367 | `0x76444d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x76444d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x764450` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 370 | `0x764457` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (const, 0xe, 4)` | Integer addition |
| 371 | `0x764457` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 372 | `0x764457` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x764457` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x764457` | **CAST** | `(unique, 0x1000030f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 375 | `0x764457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x76445b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5500, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 377 | `0x76445b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x76445b` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x1c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x76445b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x76445b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x764463` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x764465` | **CBRANCH** | `` | `(ram, 0x76446f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x76446b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x76446d` | **CBRANCH** | `` | `(ram, 0x7644c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 391 | `0x76446d` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x76446f` | **LOAD** | `(unique, 0x10000317, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 393 | `0x76446f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x764471` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x76447b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x76447b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x76447e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 398 | `0x764483` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x76448b` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 400 | `0x76448b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x76448b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 402 | `0x76448b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x76448b` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x76448b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x76448b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x76448b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x76449c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 414 | `0x76449c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x76449c` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x76449c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x76449c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x7644a3` | **LOAD** | `(unique, 0x1000031f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 425 | `0x7644a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7644a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x7644ab` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 428 | `0x7644ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x7644ab` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 430 | `0x7644ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7644ab` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7644ab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7644ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7644ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7644ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x7644b0` | **CBRANCH** | `` | `(ram, 0x7644c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7644b0` | **COPY** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x7644b6` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7644be` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 446 | `0x7644c8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7644c8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7644c8` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7644c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x7644cc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x7644cf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 459 | `0x7644d0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 460 | `0x7644d7` | **CBRANCH** | `` | `(ram, 0x764419, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7644e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x7644e3` | **CBRANCH** | `` | `(ram, 0x7644fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x7644e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 464 | `0x7644e5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7644e5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7644e5` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7644e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7644e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7644e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7644e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7644e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7644e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x7644e8` | **CALL** | `` | `(ram, 0x4c9990, 8), (unique, 0x17200, 4)` | Direct function call |
| 474 | `0x7644e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7644e8` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7644e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7644e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7644e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7644e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7644e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7644e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x7644f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x7644fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 484 | `0x7644fc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 485 | `0x7644fc` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x764508` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 487 | `0x764508` | **CBRANCH** | `` | `(ram, 0x764528, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x76450a` | **INT_AND** | `(unique, 0xae000, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x1, 1)` | Bitwise AND |
| 489 | `0x76450a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 490 | `0x764510` | **CBRANCH** | `` | `(ram, 0x764515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x764512` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 492 | `0x764512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 493 | `0x764512` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x764512` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x764512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x764515` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 497 | `0x764515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x764515` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x764515` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x764515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x764518` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 502 | `0x764518` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x76451b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x76451b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x76451b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x76451b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x76451b` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x76451b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x76451e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 510 | `0x76451e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x76451e` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x764520` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x764523` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 514 | `0x764523` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 515 | `0x764524` | **CBRANCH** | `` | `(ram, 0x76451b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x764528` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 517 | `0x764528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x764528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x76452b` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 520 | `0x76452b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x76452b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x76452b` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x76452b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x764532` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 525 | `0x764532` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 526 | `0x764532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x764535` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 528 | `0x764535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x764535` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x764535` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x764535` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x764535` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x764535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x76453a` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 535 | `0x76453a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x76453a` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| 537 | `0x76453a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x76453d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x76453d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x764540` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x764543` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 542 | `0x764545` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 543 | `0x764545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 544 | `0x764546` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 545 | `0x764546` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x764546` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x764549` | **CBRANCH** | `` | `(ram, 0x764535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 548 | `0x764549` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x76454b` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 550 | `0x76454b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x76454b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x76454b` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x76454b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x76454e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x764550` | **CBRANCH** | `` | `(ram, 0x764572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x764556` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 557 | `0x764556` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x764559` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 559 | `0x76455c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 560 | `0x76455c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x76455c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x76455c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x76455c` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x76455c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x76455c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x76455c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x76455c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x76455c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x76455c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x764561` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e2b0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 571 | `0x764561` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x764561` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x764561` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x764561` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x764561` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x764561` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x764561` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x764561` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x764566` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 4)` | Store value to memory address |
| 580 | `0x764566` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x764566` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x76456c` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x76456f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 584 | `0x76456f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 585 | `0x764570` | **CBRANCH** | `` | `(ram, 0x76455c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x764572` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 587 | `0x764572` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x764572` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x764583` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 590 | `0x764583` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 591 | `0x764583` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x764589` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x764591` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 594 | `0x764591` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x764591` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x764591` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x764596` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x76459f` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 599 | `0x76459f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x76459f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x76459f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x76459f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x7645a7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7645a7` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 605 | `0x7645aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x7645b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 607 | `0x7645b3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 608 | `0x7645b3` | **COPY** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_DIV** | Unsigned integer division |