# P-code Listing: `FUN_007e6370`

> **Function:** `FUN_007e6370` | **Entry:** `0x7e6370` | **Total ops:** 189

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007e1c90` | `0x7e1c90` | — | [method.md](../FUN_007e1c90_0x7e1c90/method.md) | No |
| `FUN_007d2410` | `0x7d2410` | — | [method.md](../FUN_007d2410_0x7d2410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e637b` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e637b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e637b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7e637b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7e637b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e637f` | **CBRANCH** | `` | `(ram, 0x7e638f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e6387` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001bb, 4)` | Direct function call |
| 7 | `0x7e6387` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e6387` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e6387` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e6387` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e6387` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e6387` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(const, 0x0, 4), (const, 0x8e0da8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7e638f` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 14 | `0x7e638f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7e638f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7e638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7e638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7e638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7e638f` | **COPY** | `(unique, 0x100001d3, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 21 | `0x7e638f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7e6392` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7e6392` | **INT_AND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x7e6394` | **CBRANCH** | `` | `(ram, 0x7e639b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7e6396` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 26 | `0x7e6398` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 27 | `0x7e6398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x7e6398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e639f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x7e63a4` | **CALL** | `(unique, 0x100001e7, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 31 | `0x7e63a4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7e63a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7e63a4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7e63a4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7e63a4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e63a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7e63ae` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 38 | `0x7e63ae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7e63ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7e63ae` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7e63ae` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7e63ae` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7e63b6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 44 | `0x7e63b6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7e63b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7e63b6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7e63b6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7e63b6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7e63bb` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 50 | `0x7e63bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x7e63bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7e63c4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 53 | `0x7e63c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x7e63c6` | **COPY** | `(unique, 0x100000c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7e63cb` | **CBRANCH** | `` | `(ram, 0x7e63e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e63cd` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 57 | `0x7e63cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7e63cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7e63d0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x7e63d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7e63dc` | **CBRANCH** | `` | `(ram, 0x7e63ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7e63e0` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 63 | `0x7e63e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7e63e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7e63e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x7e63e3` | **INT_AND** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x7e63e6` | **CBRANCH** | `` | `(ram, 0x7e63ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7e63e8` | **COPY** | `(unique, 0x100000bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7e63ea` | **MULTIEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000bf, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7e63ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x7e63f2` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 72 | `0x7e63f2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7e63f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7e63f2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7e63f2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7e63f2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7e63fa` | **BOOL_NEGATE** | `(unique, 0x100000be, 1)` | `(unique, 0x100000bc, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 78 | `0x7e63fc` | **CBRANCH** | `` | `(ram, 0x7e64a9, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7e6402` | **PIECE** | `(unique, 0x10000179, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 80 | `0x7e6402` | **PIECE** | `(unique, 0x1000017b, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000179, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 81 | `0x7e6406` | **PIECE** | `(unique, 0x10000182, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 82 | `0x7e6406` | **PIECE** | `(unique, 0x10000184, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000182, 2)` | Concatenate two values into a larger one |
| 83 | `0x7e6406` | **INT_ZEXT** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000184, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x7e640a` | **PIECE** | `(unique, 0x1000018b, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 85 | `0x7e640a` | **INT_ZEXT** | `(unique, 0x10000187, 4)` | `(unique, 0x1000018b, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x7e640e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000019e, 4), (const, 0xff, 4)` | Bitwise AND |
| 87 | `0x7e640e` | **INT_ZEXT** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000017b, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x7e6413` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x7e6416` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000017e, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x7e641c` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 91 | `0x7e641c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x7e641c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7e6422` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 94 | `0x7e6424` | **INT_ZEXT** | `(unique, 0x10000190, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x7e6428` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x7e642b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000187, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x7e6437` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 98 | `0x7e643b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x7e643e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000190, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7e6440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7e6449` | **CBRANCH** | `` | `(ram, 0x7e64a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7e644b` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 103 | `0x7e644b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x7e644b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7e6451` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 106 | `0x7e6451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7e6453` | **CBRANCH** | `` | `(ram, 0x7e645d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7e6455` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 109 | `0x7e6455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7e6455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7e6458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7e6458` | **INT_AND** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x7e645b` | **CBRANCH** | `` | `(ram, 0x7e6469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7e645d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x7e645f` | **CBRANCH** | `` | `(ram, 0x7e6489, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7e6461` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 117 | `0x7e6461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7e6461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7e6464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x7e6464` | **INT_AND** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x7e6467` | **CBRANCH** | `` | `(ram, 0x7e6489, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7e646f` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100001ab, 4)` | Direct function call |
| 123 | `0x7e646f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7e646f` | **PTRSUB** | `(unique, 0x100001ab, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x7e6479` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 126 | `0x7e6479` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x7e6488` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x7e648f` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100001af, 4)` | Direct function call |
| 129 | `0x7e648f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7e648f` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x7e6499` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 132 | `0x7e6499` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x7e64a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 134 | `0x7e64a9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100001d3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7e64ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x7e64b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x7e64b3` | **INT_NOTEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x7e64b5` | **CBRANCH** | `` | `(ram, 0x7e64bf, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7e64b5` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001d7, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7e64b5` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7e64b5` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7e64b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7e64b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x7e64ba` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001a3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7e64bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a3, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x7e64c1` | **CBRANCH** | `` | `(ram, 0x7e64d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7e64c9` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7e64cc` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100001b7, 4)` | Direct function call |
| 149 | `0x7e64cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7e64cc` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(const, 0x0, 4), (const, 0x8e0d90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7e64d4` | **BRANCH** | `` | `(ram, 0x7e64f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x7e64d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7e64d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x7e64db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x7e64dd` | **CBRANCH** | `` | `(ram, 0x7e64ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7e64e5` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100001b3, 4)` | Direct function call |
| 157 | `0x7e64e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7e64e5` | **PTRSUB** | `(unique, 0x100001b3, 4)` | `(const, 0x0, 4), (const, 0x8e0d68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x7e64ef` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001a3, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7e64ef` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7e64ef` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x7e64f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7e64f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7e64f0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x7e64f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x7e64f8` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001ff, 4)` | Integer subtraction |
| 167 | `0x7e64f8` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 168 | `0x7e64f8` | **CAST** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7e6504` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1c90, 8), (stack, 0x4, 4), (register, 0x14, 4),...` | Direct function call |
| 170 | `0x7e6504` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x7e650e` | **CALL** | `(unique, 0x10000203, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x10, 4)` | Direct function call |
| 172 | `0x7e650e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7e650e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7e6524` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 175 | `0x7e6528` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 176 | `0x7e652a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 177 | `0x7e652a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7e652d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 179 | `0x7e652d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7e6530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 181 | `0x7e6530` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7e6533` | **CALL** | `` | `(ram, 0x7d2410, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 183 | `0x7e6533` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x7e653a` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 185 | `0x7e653a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x7e6541` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 187 | `0x7e6541` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7e6550` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |