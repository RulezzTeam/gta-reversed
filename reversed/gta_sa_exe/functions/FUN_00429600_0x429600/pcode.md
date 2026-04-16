# P-code Listing: `FUN_00429600`

> **Function:** `FUN_00429600` | **Entry:** `0x429600` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00737c80` | `0x737c80` | — | [method.md](../FUN_00737c80_0x737c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x429607` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x42960d` | **CBRANCH** | `` | `(ram, 0x429775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x429617` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x429617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x429617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x42961a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x42961c` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x42961c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x42961f` | **CBRANCH** | `` | `(ram, 0x429624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x429621` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x429621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x429624` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x429624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x429624` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x429624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x429627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x429629` | **CBRANCH** | `` | `(ram, 0x429630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x42962b` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x42962b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x42962e` | **BRANCH** | `` | `(ram, 0x429633, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x429630` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x429630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x429633` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x429633` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x429633` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x429636` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x429636` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x429636` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x429639` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x429639` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x42963c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x42963c` | **FLOAT_SUB** | `(unique, 0x100000c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x42963c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x42963f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x429646` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 35 | `0x429646` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x429660` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x42966d` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000c6, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x429675` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x100000a6, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x429679` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x42967b` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000092, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x42967d` | **FLOAT_SQRT** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006a, 4)` | Floating-point square root |
| | | | | | |
| 42 | `0x42967f` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| | | | | | |
| 43 | `0x429682` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| | | | | | |
| 44 | `0x429685` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x42968b` | **CBRANCH** | `` | `(ram, 0x429773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x429691` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000072, 4), (const, 0x43200000, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x42969c` | **CBRANCH** | `` | `(ram, 0x429773, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4296aa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41f00000, 4), (unique, 0x10000072, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x4296ad` | **CBRANCH** | `` | `(ram, 0x429775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4296b7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 51 | `0x4296b7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4296b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4296b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4296b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4296b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4296c0` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x4296c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4296c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4296c3` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x4296c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4296c3` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 62 | `0x4296c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4296c6` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x4296c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4296cd` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x4296cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4296cd` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000c6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 68 | `0x4296cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4296d0` | **FLOAT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x1000012a, 4), (unique, 0x100000fe, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x4296d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4296d6` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x4296d8` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000106, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x4296e2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x10000112, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x4296e5` | **CBRANCH** | `` | `(ram, 0x429775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4296eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4296ed` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 77 | `0x4296f0` | **CBRANCH** | `` | `(ram, 0x4296f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4296f2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 79 | `0x4296f5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4296fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4296fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x429703` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 83 | `0x429703` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x429703` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x429703` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x429703` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x429703` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x429711` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 89 | `0x429714` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x42971a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 91 | `0x42971a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x42971a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42971a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42971a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42971a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x429720` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x429726` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0xc, ...` | Direct function call |
| 98 | `0x429726` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x429726` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x429726` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x429726` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x429726` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x42972f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x429734` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 105 | `0x429734` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x429734` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x429734` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x429734` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x429734` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x429763` | **CALL** | `` | `(ram, 0x737c80, 8), (stack, 0x4, 4), (const, 0x14, 4), (s...` | Direct function call |
| 111 | `0x429763` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x429763` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x429772` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 114 | `0x429772` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 115 | `0x429772` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x429775` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x429775` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x42977c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x42977c` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 120 | `0x42977c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_DIV** | Unsigned integer division |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |