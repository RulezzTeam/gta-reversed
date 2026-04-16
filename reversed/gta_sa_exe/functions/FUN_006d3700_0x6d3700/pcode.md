# P-code Listing: `FUN_006d3700`

> **Function:** `FUN_006d3700` | **Entry:** `0x6d3700` | **Total ops:** 196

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
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_00732a00` | `0x732a00` | — | [method.md](../FUN_00732a00_0x732a00/method.md) | No |
| `FUN_007f0b00` | `0x7f0b00` | — | [method.md](../FUN_007f0b00_0x7f0b00/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00732290` | `0x732290` | — | [method.md](../FUN_00732290_0x732290/method.md) | No |
| `FUN_007322b0` | `0x7322b0` | — | [method.md](../FUN_007322b0_0x7322b0/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_004c88f0` | `0x4c88f0` | — | [method.md](../FUN_004c88f0_0x4c88f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3708` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6d370d` | **CBRANCH** | `` | `(ram, 0x6d3716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d370f` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6d3716` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x6d371b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x6d371f` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 6 | `0x6d371f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6d371f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x6d371f` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d371f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d371f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d371f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d371f` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d371f` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d371f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6d3726` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 16 | `0x6d3726` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d3726` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d3726` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d3726` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6d3726` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d3726` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6d372b` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x6d372b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6d372b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6d372e` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x6d372e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6d372e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6d3733` | **CALL** | `` | `(ram, 0x74a490, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 29 | `0x6d3733` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d3733` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6d3733` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6d3733` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6d3733` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6d3733` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6d373f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6d3741` | **CBRANCH** | `` | `(ram, 0x6d3797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6d3743` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x6d3743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6d374b` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 40 | `0x6d374b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 41 | `0x6d374b` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6d374b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6d374e` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 44 | `0x6d374e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 45 | `0x6d374e` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6d374e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d3751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 48 | `0x6d3751` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6d3753` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 50 | `0x6d3753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6d3753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d3756` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x6d375d` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x6d375d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x6d375d` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6d375d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6d3760` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 58 | `0x6d3760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x6d3760` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6d3760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6d3763` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x6d3763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x6d3763` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d3763` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6d3766` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 66 | `0x6d3766` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x6d3766` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d3766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6d3769` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x6d3769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x6d3769` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d3769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6d376c` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 74 | `0x6d376c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x6d376c` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d376c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6d376f` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 78 | `0x6d376f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x6d376f` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d376f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6d3772` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 82 | `0x6d3772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x6d3772` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d3772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6d3775` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 86 | `0x6d3775` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x6d3775` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6d3775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6d3778` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 90 | `0x6d3778` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 91 | `0x6d3778` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d3778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6d377b` | **CALL** | `` | `(ram, 0x7f18a0, 8), (unique, 0x6600, 4)` | Direct function call |
| 94 | `0x6d377b` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6d377b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6d377b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6d377b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6d377b` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6d377b` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6d3782` | **CALL** | `` | `(ram, 0x732a00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 101 | `0x6d3782` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d3782` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6d3782` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d3782` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6d3782` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d3782` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x6d378d` | **CALL** | `` | `(ram, 0x7f0b00, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 108 | `0x6d378d` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d378d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d378d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6d378d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d378d` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d378d` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x6d3795` | **BRANCH** | `` | `(ram, 0x6d37ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x6d379d` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 116 | `0x6d379d` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6d379d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6d379d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d379d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d379d` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d379d` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x6d37a3` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 123 | `0x6d37a3` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6d37a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6d37a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6d37a3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6d37a3` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d37a3` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x6d37ab` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6d37ab` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6d37ab` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6d37ab` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6d37ab` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6d37ab` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x6d37af` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x6d37b4` | **CALL** | `` | `(ram, 0x732290, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| 137 | `0x6d37b4` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6d37b4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d37b4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d37b4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d37b4` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6d37b4` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6d37c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x6d37c3` | **CBRANCH** | `` | `(ram, 0x6d37c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6d37c5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x6d37c7` | **BRANCH** | `` | `(ram, 0x6d37cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x6d37c9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6d37cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x6d37cc` | **CALL** | `` | `(ram, 0x7322b0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 150 | `0x6d37cc` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6d37cc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6d37cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6d37cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d37cc` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6d37cc` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x6d37d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x6d37d9` | **INT_AND** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 158 | `0x6d37d9` | **CAST** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 159 | `0x6d37d9` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6d37dd` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 161 | `0x6d37dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6d37dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6d37e6` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 164 | `0x6d37e6` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6d37e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6d37e6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6d37e6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6d37e6` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6d37e6` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6d37e6` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x4c77c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x6d37eb` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 172 | `0x6d37f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x6d37f4` | **CBRANCH** | `` | `(ram, 0x6d37fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6d37f6` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x733f80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x6d37fb` | **BRANCH** | `` | `(ram, 0x6d3802, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x6d37fd` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x733240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x6d3802` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x6d3803` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 179 | `0x6d3803` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6d3803` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6d3803` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6d3803` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6d3803` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6d3803` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x6d380d` | **CALL** | `` | `(ram, 0x4c88f0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 186 | `0x6d380d` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6d380d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6d380d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6d380d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6d380d` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6d380d` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x6d3815` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x6d3819` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x6d3820` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 195 | `0x6d3820` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |