# P-code Listing: `FUN_0058d7d0`

> **Function:** `FUN_0058d7d0` | **Entry:** `0x58d7d0` | **Total ops:** 164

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
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0053cf70` | `0x53cf70` | — | [method.md](../FUN_0053cf70_0x53cf70/method.md) | No |
| `FUN_00734e50` | `0x734e50` | — | [method.md](../FUN_00734e50_0x734e50/method.md) | No |
| `FUN_0070d000` | `0x70d000` | — | [method.md](../FUN_0070d000_0x70d000/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58d7dd` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x58d7dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x58d7dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x58d7dd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x58d7dd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x58d7dd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x58d7dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58d7dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x58d7e4` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 9 | `0x58d7e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x58d7e4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x58d7e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x58d7eb` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x58d7ee` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 14 | `0x58d7ee` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 15 | `0x58d7ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x58d7ee` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x58d7f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 18 | `0x58d7f8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58d7f8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58d7f8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58d7f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x58d7fd` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x58d7fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x58d7fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x58d805` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 26 | `0x58d805` | **CBRANCH** | `` | `(ram, 0x58d917, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x58d80b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x58d80b` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x58d80b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000186, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x58d812` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 31 | `0x58d812` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x58d812` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x58d812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x58d81c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x58d81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x58d81f` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 37 | `0x58d81f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x58d81f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 39 | `0x58d81f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x58d823` | **CBRANCH** | `` | `(ram, 0x58d829, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x58d825` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x58d827` | **BRANCH** | `` | `(ram, 0x58d831, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x58d829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x58d82e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 45 | `0x58d82e` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x58d82e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x58d831` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 48 | `0x58d831` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x58d833` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x58d835` | **CBRANCH** | `` | `(ram, 0x58d98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x58d83b` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x58d83b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x58d83b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x58d844` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 55 | `0x58d844` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58d844` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58d844` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58d844` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58d844` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0x866c54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x58d84b` | **CALL** | `(unique, 0x100001b6, 4)` | `(ram, 0x734e50, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 61 | `0x58d84b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58d84b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58d84b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58d84b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58d84b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x58d855` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x58d857` | **CBRANCH** | `` | `(ram, 0x58d98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x58d866` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 69 | `0x58d866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x58d866` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x58d866` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58d866` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58d866` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58d866` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58d866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x58d869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x58d874` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 78 | `0x58d874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x58d874` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x58d874` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58d874` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58d874` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58d874` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58d874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x58d877` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 86 | `0x58d882` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x1000012a, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x58d894` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (const, 0x42680000, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x58d8a4` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x58d8bc` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 90 | `0x58d8c3` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x10000146, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x58d8c9` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x423c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x58d8cf` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x58d8dd` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 94 | `0x58d8e7` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c8, 4), (unique, 0x1000011e, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x58d8f2` | **INT2FLOAT** | `(unique, 0x100000d8, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 96 | `0x58d8f6` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d8, 4), (unique, 0x1000013a, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x58d8fd` | **CALL** | `` | `(ram, 0x70d000, 8), (unique, 0x100000d4, 4), (unique, 0x1...` | Direct function call |
| 98 | `0x58d8fd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58d8fd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58d8fd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58d8fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x58d90c` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 103 | `0x58d90c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x58d90c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 105 | `0x58d90c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x58d90c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58d90c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58d90c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58d90c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x58d916` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x58d916` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 112 | `0x58d916` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 113 | `0x58d916` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 114 | `0x58d916` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x58d917` | **INT2FLOAT** | `(unique, 0x1000015a, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 116 | `0x58d91b` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 117 | `0x58d91f` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 118 | `0x58d923` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 119 | `0x58d927` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 120 | `0x58d92d` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000162, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x58d933` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (const, 0x423c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x58d939` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x58d93f` | **INT2FLOAT** | `(unique, 0x1000017e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 124 | `0x58d945` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000017e, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x58d94b` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4), (const, 0x42680000, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x58d951` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000176, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x58d95f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 128 | `0x58d95f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58d95f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58d95f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58d95f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58d95f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58d95f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000172, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58d95f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000156, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58d95f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x58d978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 137 | `0x58d978` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58d978` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58d978` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58d978` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58d978` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58d978` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58d978` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58d978` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x58d97e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x58d988` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 147 | `0x58d988` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58d988` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58d988` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58d988` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58d988` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58d988` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58d988` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58d988` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x58d98d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x58d98d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x58d98d` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x58d98d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x58d991` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 160 | `0x58d991` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 161 | `0x58d991` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 162 | `0x58d991` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 163 | `0x58d991` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |