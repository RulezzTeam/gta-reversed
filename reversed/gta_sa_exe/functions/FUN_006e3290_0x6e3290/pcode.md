# P-code Listing: `FUN_006e3290`

> **Function:** `FUN_006e3290` | **Entry:** `0x6e3290` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d30e0` | `0x6d30e0` | — | [method.md](../FUN_006d30e0_0x6d30e0/method.md) | No |
| `FUN_004c74d0` | `0x4c74d0` | — | [method.md](../FUN_004c74d0_0x4c74d0/method.md) | No |
| `FUN_006d3a50` | `0x6d3a50` | — | [method.md](../FUN_006d3a50_0x6d3a50/method.md) | No |
| `FUN_006d3830` | `0x6d3830` | — | [method.md](../FUN_006d3830_0x6d3830/method.md) | No |
| `FUN_006d3650` | `0x6d3650` | — | [method.md](../FUN_006d3650_0x6d3650/method.md) | No |
| `FUN_006dfa20` | `0x6dfa20` | — | [method.md](../FUN_006dfa20_0x6dfa20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3290` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e3296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x6e3296` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e3296` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x6e32a2` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 5 | `0x6e32a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6e32a2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6e32a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6e32a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6e32ab` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6e32b6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000004b, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x6e32b6` | **INT_AND** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x7c00, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x6e32bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d30e0, 8), (unique, 0x10000114, 4), (register, 0...` | Direct function call |
| 13 | `0x6e32bd` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e32bd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6e32c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6e32c4` | **CBRANCH** | `` | `(ram, 0x6e33c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6e32d1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4c74d0, 8), (unique, 0x10000114, 4)` | Direct function call |
| 18 | `0x6e32d1` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e32d1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6e32d6` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x6e32db` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 22 | `0x6e32db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6e32db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e32e3` | **INT_RIGHT** | `(unique, 0x100000e5, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x6e32e6` | **INT_AND** | `(register, 0x18, 2)` | `(unique, 0x100000e5, 2), (const, 0x1f, 2)` | Bitwise AND |
| | | | | | |
| 26 | `0x6e32e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e7, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x6e32e9` | **INT_AND** | `(unique, 0x100000e7, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 28 | `0x6e32ed` | **CBRANCH** | `` | `(ram, 0x6e337f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6e32f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d3a50, 8), (register, 0x18, 2)` | Direct function call |
| 30 | `0x6e32f3` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6e32f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6e3300` | **CALL** | `` | `(ram, 0x6d3830, 8), (unique, 0x10000114, 4), (register, 0...` | Direct function call |
| 33 | `0x6e3300` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e3300` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6e3305` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6e3308` | **CBRANCH** | `` | `(ram, 0x6e3391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6e330e` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 38 | `0x6e330e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6e330e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6e330e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e3312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 42 | `0x6e3312` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e3312` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x6e3319` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 45 | `0x6e3319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6e3319` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6e331e` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x458, 4)` | Integer addition |
| 48 | `0x6e331e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x6e331e` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e331e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6e3327` | **CALL** | `` | `(ram, 0x6d3830, 8), (unique, 0x10000114, 4), (const, 0x5, 4)` | Direct function call |
| 52 | `0x6e3327` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e3327` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x6e3331` | **CALL** | `` | `(ram, 0x6d3830, 8), (unique, 0x10000114, 4), (const, 0x4, 4)` | Direct function call |
| 55 | `0x6e3331` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e3331` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6e333b` | **CALL** | `` | `(ram, 0x6d3830, 8), (unique, 0x10000114, 4), (const, 0x7, 4)` | Direct function call |
| 58 | `0x6e333b` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e333b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x6e3340` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 61 | `0x6e3340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x6e3340` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6e3346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x6e3348` | **CBRANCH** | `` | `(ram, 0x6e3391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6e334a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd758, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x6e3351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000114, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x6e3353` | **CBRANCH** | `` | `(ram, 0x6e3361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6e3355` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 69 | `0x6e3355` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x6e3355` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 71 | `0x6e3355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 72 | `0x6e3355` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e3355` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e335f` | **BRANCH** | `` | `(ram, 0x6e3391, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x6e3361` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 76 | `0x6e3361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x6e3361` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6e3367` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 79 | `0x6e3367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x6e3367` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 81 | `0x6e3367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x6e3367` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6e3371` | **CBRANCH** | `` | `(ram, 0x6e3391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6e3373` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 85 | `0x6e3373` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x6e3373` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| 87 | `0x6e3373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 88 | `0x6e3373` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6e3373` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6e337d` | **BRANCH** | `` | `(ram, 0x6e3391, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x6e337f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d3650, 8), (register, 0x18, 2)` | Direct function call |
| 92 | `0x6e337f` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e337f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6e338c` | **CALL** | `` | `(ram, 0x6dfa20, 8), (unique, 0x10000114, 4), (register, 0...` | Direct function call |
| 95 | `0x6e338c` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e338c` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x6e3391` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 98 | `0x6e3391` | **MULTIEQUAL** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (ram, 0x8cd758, 2), (ram, 0x8cd758, 2...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6e3391` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x6e3394` | **CBRANCH** | `` | `(ram, 0x6e33c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6e3396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 102 | `0x6e3396` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e3396` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fc, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x6e339f` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 105 | `0x6e339f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6e339f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6e33a5` | **INT_RIGHT** | `(unique, 0x100000e9, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 108 | `0x6e33a8` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x100000e9, 2), (const, 0x1f, 2)` | Bitwise AND |
| | | | | | |
| 109 | `0x6e33ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000eb, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 110 | `0x6e33ac` | **INT_AND** | `(unique, 0x100000eb, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 111 | `0x6e33b2` | **CBRANCH** | `` | `(ram, 0x6e33bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6e33b4` | **CALL** | `` | `(ram, 0x6d3830, 8)` | Direct function call |
| 113 | `0x6e33b4` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e33b4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x6e33b9` | **BRANCH** | `` | `(ram, 0x6e33c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x6e33bb` | **CALL** | `` | `(ram, 0x6dfa20, 8), (register, 0x14, 4), (register, 0x0, 2)` | Direct function call |
| 117 | `0x6e33bb` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e33bb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6e33c1` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x43a, 4)` | Integer addition |
| 120 | `0x6e33c1` | **MULTIEQUAL** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (ram, 0x8cd758, 2), (ram, 0x8cd758, 2...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6e33c1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6e33c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6e33c7` | **COPY** | `(register, 0x8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x6e33d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x6e33d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6e33d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6e33d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000114, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6e33d0` | **MULTIEQUAL** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (ram, 0x8cd758, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x6e33d7` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x6e33da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x6e33dc` | **CBRANCH** | `` | `(ram, 0x6e33e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6e33de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| 133 | `0x6e33de` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x6e33e3` | **BRANCH** | `` | `(ram, 0x6e33eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x6e33e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x6e33e9` | **CBRANCH** | `` | `(ram, 0x6e33f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6e33eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 2)` | Store value to memory address |
| 138 | `0x6e33eb` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x6e33eb` | **INDIRECT** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e33eb` | **MULTIEQUAL** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (ram, 0x8cd758, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x6e33ee` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x6e33f1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6e33f1` | **MULTIEQUAL** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2), (ram, 0x8cd758, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6e33f1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x6e33f4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 146 | `0x6e33f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x6e33f5` | **CBRANCH** | `` | `(ram, 0x6e33d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x6e33f8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x6e33fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x6e33fc` | **COPY** | `(ram, 0x8cd758, 2)` | `(ram, 0x8cd758, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |