_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00725120`

> **Function:** `FUN_00725120` | **Entry:** `0x725120` | **Total ops:** 1464

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_00724d40` | `0x724d40` | — | [method.md](../FUN_00724d40_0x724d40/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_00722230` | `0x722230` | — | [method.md](../FUN_00722230_0x722230/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |
| short * | short | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725120` | **COPY** | `(unique, 0x10000871, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x725129` | **CALL** | `(unique, 0x100008ad, 4)` | `(ram, 0x56e250, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x725129` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x725129` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x725129` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x725129` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x725129` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x725132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x725132` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x725135` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x725135` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x725138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x72513e` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x725142` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x725148` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x725150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x725150` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x725158` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x72515a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 26 | `0x72515a` | **SUBPIECE** | `(register, 0x14, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x72515e` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x725166` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x725168` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x72516a` | **FLOAT_SQRT** | `(unique, 0x100008b1, 4)` | `(unique, 0x100000a6, 4)` | Floating-point square root |
| 31 | `0x72516a` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x725174` | **CBRANCH** | `` | `(ram, 0x7251a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x72517a` | **FLOAT_MULT** | `(unique, 0x100008b9, 4)` | `(unique, 0x100008b5, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 34 | `0x72517a` | **CAST** | `(unique, 0x100008b5, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| 35 | `0x72517a` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x725184` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000ae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x725188` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x72518a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7ddac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x725190` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(unique, 0x100008bd, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 40 | `0x725190` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x725190` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x725190` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x725190` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x725190` | **CAST** | `(unique, 0x100008bd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 45 | `0x725190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x725194` | **CBRANCH** | `` | `(ram, 0x72519a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x725196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x725196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x725198` | **CBRANCH** | `` | `(ram, 0x7251d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x72519a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x72519f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x7251a5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100008c9, 4), (const, 0xc7f1ac, 4)` | Signed integer less-than (<) |
| 53 | `0x7251a5` | **CBRANCH** | `` | `(ram, 0x725190, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7251a5` | **CAST** | `(unique, 0x100008c9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7251a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7251ac` | **CBRANCH** | `` | `(ram, 0x725184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7251ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x7251b2` | **CBRANCH** | `` | `(ram, 0x725184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7251b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x7251b8` | **CBRANCH** | `` | `(ram, 0x725184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7251ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7251be` | **CBRANCH** | `` | `(ram, 0x725184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7251c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x7251c4` | **CBRANCH** | `` | `(ram, 0x725184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7251c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x7251ca` | **CBRANCH** | `` | `(ram, 0x725184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7251cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7251d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x7251d5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 70 | `0x7251d5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 71 | `0x7251d5` | **COPY** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7251d9` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x7251dc` | **PTRADD** | `(unique, 0x100008c5, 4)` | `(unique, 0x10000603, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 74 | `0x7251dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x7251dc` | **PTRSUB** | `(unique, 0x10000603, 4)` | `(const, 0x0, 4), (const, 0xc7dd58, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7251dc` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7251e2` | **CBRANCH** | `` | `(ram, 0x725498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7251e8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7251e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x7251ea` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7dda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7251f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x7251f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x101, 2)` | Integer equality comparison (==) |
| 83 | `0x7251f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7251f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x7251f5` | **CBRANCH** | `` | `(ram, 0x725206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7251f7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x50, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7251fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x725202` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100008d1, 4), (const, 0xc7f1a8, 4)` | Signed integer less-than (<) |
| 89 | `0x725202` | **CBRANCH** | `` | `(ram, 0x7251f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 90 | `0x725202` | **CAST** | `(unique, 0x100008d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x725209` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x72520c` | **PTRADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x100005ff, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 93 | `0x72520c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x72520c` | **PTRSUB** | `(unique, 0x100005ff, 4)` | `(const, 0x0, 4), (const, 0xc7dd58, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x72520c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x725212` | **CBRANCH** | `` | `(ram, 0x725498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x725218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 98 | `0x725218` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x72521b` | **CBRANCH** | `` | `(ram, 0x725233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x72521d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x725221` | **CBRANCH** | `` | `(ram, 0x725233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x725223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x725227` | **CBRANCH** | `` | `(ram, 0x725233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x725229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x72522d` | **CBRANCH** | `` | `(ram, 0x725b8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x725233` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc7dda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x725238` | **BRANCH** | `` | `(ram, 0x725240, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x725240` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x725240` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x725244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d5, 4)` | Load value from memory address |
| 111 | `0x725244` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008d9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 112 | `0x725244` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x725244` | **CAST** | `(unique, 0x100008d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 114 | `0x725244` | **CAST** | `(unique, 0x100008d9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x72524c` | **CBRANCH** | `` | `(ram, 0x72527c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x72524e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x725251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x725254` | **CBRANCH** | `` | `(ram, 0x725268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x725256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x72525a` | **CBRANCH** | `` | `(ram, 0x725268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x72525c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x725260` | **CBRANCH** | `` | `(ram, 0x725268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x725262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x725266` | **CBRANCH** | `` | `(ram, 0x72527c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x725268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x72526a` | **CBRANCH** | `` | `(ram, 0x725279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x72526c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008dd, 4)` | Load value from memory address |
| 128 | `0x72526c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x72526c` | **CAST** | `(unique, 0x100008dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x72526f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e1, 4)` | Load value from memory address |
| 131 | `0x72526f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x72526f` | **CAST** | `(unique, 0x100008e1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x725274` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 134 | `0x725277` | **CBRANCH** | `` | `(ram, 0x72527c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x725279` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x72527c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x725280` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e5, 4)` | Load value from memory address |
| 138 | `0x725280` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008e9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 139 | `0x725280` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x725280` | **CAST** | `(unique, 0x100008e5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 141 | `0x725280` | **CAST** | `(unique, 0x100008e9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x72528b` | **CBRANCH** | `` | `(ram, 0x7252c2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x72528d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x72528d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x725294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x725297` | **CBRANCH** | `` | `(ram, 0x7252ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x725299` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x72529d` | **CBRANCH** | `` | `(ram, 0x7252ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x72529f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x7252a3` | **CBRANCH** | `` | `(ram, 0x7252ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7252a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7252a9` | **CBRANCH** | `` | `(ram, 0x7252c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7252ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x7252ad` | **CBRANCH** | `` | `(ram, 0x7252bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7252af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ed, 4)` | Load value from memory address |
| 156 | `0x7252af` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7252af` | **CAST** | `(unique, 0x100008ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7252b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f1, 4)` | Load value from memory address |
| 159 | `0x7252b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7252b5` | **CAST** | `(unique, 0x100008f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7252ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x7252bd` | **CBRANCH** | `` | `(ram, 0x7252c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7252bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x7252c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x7252c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f5, 4)` | Load value from memory address |
| 166 | `0x7252c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008f9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 167 | `0x7252c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7252c6` | **CAST** | `(unique, 0x100008f5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 169 | `0x7252c6` | **CAST** | `(unique, 0x100008f9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7252d1` | **CBRANCH** | `` | `(ram, 0x72530b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7252d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x7252d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7252da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x7252dd` | **CBRANCH** | `` | `(ram, 0x7252f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7252df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x7252e3` | **CBRANCH** | `` | `(ram, 0x7252f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7252e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x7252e9` | **CBRANCH** | `` | `(ram, 0x7252f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7252eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x7252ef` | **CBRANCH** | `` | `(ram, 0x72530b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7252f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x7252f3` | **CBRANCH** | `` | `(ram, 0x725305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7252f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008fd, 4)` | Load value from memory address |
| 184 | `0x7252f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7252f5` | **CAST** | `(unique, 0x100008fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7252fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000901, 4)` | Load value from memory address |
| 187 | `0x7252fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7252fb` | **CAST** | `(unique, 0x10000901, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x725300` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 190 | `0x725303` | **CBRANCH** | `` | `(ram, 0x72530b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x725305` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x72530b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x72530f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000905, 4)` | Load value from memory address |
| 194 | `0x72530f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000909, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 195 | `0x72530f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x102, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x72530f` | **CAST** | `(unique, 0x10000905, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 197 | `0x72530f` | **CAST** | `(unique, 0x10000909, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x72531a` | **CBRANCH** | `` | `(ram, 0x725354, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x72531c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x72531c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x725323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x725326` | **CBRANCH** | `` | `(ram, 0x72533a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x725328` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x72532c` | **CBRANCH** | `` | `(ram, 0x72533a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x72532e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x725332` | **CBRANCH** | `` | `(ram, 0x72533a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x725334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x725338` | **CBRANCH** | `` | `(ram, 0x725354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x72533a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x72533c` | **CBRANCH** | `` | `(ram, 0x72534e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x72533e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000090d, 4)` | Load value from memory address |
| 212 | `0x72533e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x102, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x72533e` | **CAST** | `(unique, 0x1000090d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x725344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000911, 4)` | Load value from memory address |
| 215 | `0x725344` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x725344` | **CAST** | `(unique, 0x10000911, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x725349` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 218 | `0x72534c` | **CBRANCH** | `` | `(ram, 0x725354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x72534e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x725354` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x725358` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000915, 4)` | Load value from memory address |
| 222 | `0x725358` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000919, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 223 | `0x725358` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x725358` | **CAST** | `(unique, 0x10000915, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 225 | `0x725358` | **CAST** | `(unique, 0x10000919, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x725363` | **CBRANCH** | `` | `(ram, 0x72539d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x725365` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x725365` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x140, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x72536c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x72536f` | **CBRANCH** | `` | `(ram, 0x725383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x725371` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x725375` | **CBRANCH** | `` | `(ram, 0x725383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x725377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x72537b` | **CBRANCH** | `` | `(ram, 0x725383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x72537d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x725381` | **CBRANCH** | `` | `(ram, 0x72539d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x725383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x725385` | **CBRANCH** | `` | `(ram, 0x725397, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x725387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000091d, 4)` | Load value from memory address |
| 240 | `0x725387` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x725387` | **CAST** | `(unique, 0x1000091d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x72538d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000921, 4)` | Load value from memory address |
| 243 | `0x72538d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x72538d` | **CAST** | `(unique, 0x10000921, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x725392` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 246 | `0x725395` | **CBRANCH** | `` | `(ram, 0x72539d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x725397` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x72539d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7253a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000925, 4)` | Load value from memory address |
| 250 | `0x7253a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000929, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 251 | `0x7253a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x7253a1` | **CAST** | `(unique, 0x10000925, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 253 | `0x7253a1` | **CAST** | `(unique, 0x10000929, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7253ac` | **CBRANCH** | `` | `(ram, 0x7253e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x7253ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x7253ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7253b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x7253b8` | **CBRANCH** | `` | `(ram, 0x7253cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7253ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x7253be` | **CBRANCH** | `` | `(ram, 0x7253cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x7253c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x7253c4` | **CBRANCH** | `` | `(ram, 0x7253cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7253c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x7253ca` | **CBRANCH** | `` | `(ram, 0x7253e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7253cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x7253ce` | **CBRANCH** | `` | `(ram, 0x7253e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7253d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000092d, 4)` | Load value from memory address |
| 268 | `0x7253d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7253d0` | **CAST** | `(unique, 0x1000092d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7253d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000931, 4)` | Load value from memory address |
| 271 | `0x7253d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7253d6` | **CAST** | `(unique, 0x10000931, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7253db` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 274 | `0x7253de` | **CBRANCH** | `` | `(ram, 0x7253e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7253e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x168, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7253e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x7253ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000935, 4)` | Load value from memory address |
| 278 | `0x7253ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000939, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 279 | `0x7253ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7253ea` | **CAST** | `(unique, 0x10000935, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 281 | `0x7253ea` | **CAST** | `(unique, 0x10000939, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7253f5` | **CBRANCH** | `` | `(ram, 0x72542f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7253f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x7253f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x7253fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x725401` | **CBRANCH** | `` | `(ram, 0x725415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x725403` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x725407` | **CBRANCH** | `` | `(ram, 0x725415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x725409` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x72540d` | **CBRANCH** | `` | `(ram, 0x725415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x72540f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x725413` | **CBRANCH** | `` | `(ram, 0x72542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x725415` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x725417` | **CBRANCH** | `` | `(ram, 0x725429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x725419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000093d, 4)` | Load value from memory address |
| 296 | `0x725419` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x725419` | **CAST** | `(unique, 0x1000093d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x72541f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000941, 4)` | Load value from memory address |
| 299 | `0x72541f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x72541f` | **CAST** | `(unique, 0x10000941, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x725424` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 302 | `0x725427` | **CBRANCH** | `` | `(ram, 0x72542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x725429` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x72542f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x725433` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000945, 4)` | Load value from memory address |
| 306 | `0x725433` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000949, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 307 | `0x725433` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x242, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x725433` | **CAST** | `(unique, 0x10000945, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 309 | `0x725433` | **CAST** | `(unique, 0x10000949, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x72543e` | **CBRANCH** | `` | `(ram, 0x725478, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x725440` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x725440` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x230, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x725447` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x72544a` | **CBRANCH** | `` | `(ram, 0x72545e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x72544c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x725450` | **CBRANCH** | `` | `(ram, 0x72545e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x725452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x725456` | **CBRANCH** | `` | `(ram, 0x72545e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x725458` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x72545c` | **CBRANCH** | `` | `(ram, 0x725478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x72545e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x725460` | **CBRANCH** | `` | `(ram, 0x725472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x725462` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000094d, 4)` | Load value from memory address |
| 324 | `0x725462` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x242, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x725462` | **CAST** | `(unique, 0x1000094d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x725468` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000951, 4)` | Load value from memory address |
| 327 | `0x725468` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x725468` | **CAST** | `(unique, 0x10000951, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x72546d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 330 | `0x725470` | **CBRANCH** | `` | `(ram, 0x725478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x725472` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x208, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x725478` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x725478` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x280, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x725484` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000955, 4), (const, 0xc7f1a8, 4)` | Signed integer less-than (<) |
| 335 | `0x725484` | **CBRANCH** | `` | `(ram, 0x725240, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 336 | `0x725484` | **CAST** | `(unique, 0x10000955, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x72548a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x72548c` | **CBRANCH** | `` | `(ram, 0x725b8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x725492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x101, 2)` | Store value to memory address |
| 340 | `0x725492` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x725492` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x725492` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x725492` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x725498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000959, 4)` | Load value from memory address |
| 345 | `0x725498` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x725498` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x725498` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x725498` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x725498` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x725498` | **CAST** | `(unique, 0x10000959, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x72549b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x7254a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000095d, 4), (stack, 0xc, 4)` | Store value to memory address |
| 353 | `0x7254a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7254a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7254a1` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7254a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7254a1` | **CAST** | `(unique, 0x1000095d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7254a4` | **CBRANCH** | `` | `(ram, 0x725950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7254a4` | **SUBPIECE** | `(stack, 0x20, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 360 | `0x7254aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7254aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer inequality comparison (!=) |
| 362 | `0x7254aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x7254ae` | **CBRANCH** | `` | `(ram, 0x725950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x7254b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x7254b7` | **CBRANCH** | `` | `(ram, 0x7254c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7254b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x7254bd` | **CBRANCH** | `` | `(ram, 0x725622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x7254c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009db, 4)` | Load value from memory address |
| 369 | `0x7254c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x7254c3` | **CAST** | `(unique, 0x100009db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7254c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009df, 4)` | Load value from memory address |
| 372 | `0x7254c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7254c9` | **CAST** | `(unique, 0x100009df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7254cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e3, 4)` | Load value from memory address |
| 375 | `0x7254cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x7254cc` | **CAST** | `(unique, 0x100009e3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7254d2` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 378 | `0x7254d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x7254d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x7254d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009eb, 4)` | Load value from memory address |
| 381 | `0x7254d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x48, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7254d5` | **CAST** | `(unique, 0x100009eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7254e1` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x7254e5` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x7254e7` | **FLOAT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000024b, 4), (unique, 0x10000237, 4)` | Floating-point addition |
| | | | | | |
| 386 | `0x7254eb` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x7254ed` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x7254ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| | | | | | |
| 389 | `0x725505` | **CBRANCH** | `` | `(ram, 0x72551d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x725507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ef, 4)` | Load value from memory address |
| 391 | `0x725507` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x725507` | **CAST** | `(unique, 0x100009ef, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x72550f` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 394 | `0x725511` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7cf, 4), (unique, 0x100009f3, 4)` | Unsigned integer less-than (<) |
| 395 | `0x725511` | **CAST** | `(unique, 0x100009f3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x725517` | **CBRANCH** | `` | `(ram, 0x7255e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x72551d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009f7, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 398 | `0x72551d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x72551d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x72551d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x72551d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x72551d` | **CAST** | `(unique, 0x100009f7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x725523` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009fb, 4)` | Load value from memory address |
| 404 | `0x725523` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x48, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x725523` | **CAST** | `(unique, 0x100009fb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x725529` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| 407 | `0x725529` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point inequality comparison |
| | | | | | |
| 408 | `0x725530` | **CBRANCH** | `` | `(ram, 0x725556, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x725532` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ff, 4)` | Load value from memory address |
| 410 | `0x725532` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 411 | `0x725532` | **CAST** | `(unique, 0x100009ff, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x725538` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x725538` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point inequality comparison |
| 414 | `0x725538` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x725540` | **CBRANCH** | `` | `(ram, 0x725556, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x725542` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a03, 4)` | Load value from memory address |
| 417 | `0x725542` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x725542` | **CAST** | `(unique, 0x10000a03, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x725548` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x725548` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point inequality comparison |
| 421 | `0x725548` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x725550` | **CBRANCH** | `` | `(ram, 0x7255e8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x72555e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| | | | | | |
| 424 | `0x725560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a07, 4), (unique, 0x17...` | Store value to memory address |
| 425 | `0x725560` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x725560` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x725560` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x725560` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x48, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 429 | `0x725560` | **CAST** | `(unique, 0x10000a07, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x725566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x725566` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x725569` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a0b, 4), (unique, 0x17...` | Store value to memory address |
| 433 | `0x725569` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x725569` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x725569` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x725569` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x725569` | **CAST** | `(unique, 0x10000a0b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x72556f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x72556f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x725574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a0f, 4), (unique, 0x17...` | Store value to memory address |
| 441 | `0x725574` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x725574` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x725574` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x725574` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x725574` | **CAST** | `(unique, 0x10000a0f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x72557a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x72557a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x72557d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| | | | | | |
| 449 | `0x725587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x72558d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x72558d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x725590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x725590` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x725599` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x7255a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x7255a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x7255a9` | **FLOAT_SUB** | `(unique, 0x100002b3, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point subtraction |
| | | | | | |
| 458 | `0x7255af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x7255b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x7255bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x7255c6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 462 | `0x7255c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7255c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7255c6` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa900, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002b3, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7255c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x7255ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x7255d0` | **CBRANCH** | `` | `(ram, 0x7255de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x7255d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a13, 4), (stack, 0xfff...` | Store value to memory address |
| 479 | `0x7255d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7255d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7255d6` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7255d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x7255d6` | **CAST** | `(unique, 0x10000a13, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7255dc` | **BRANCH** | `` | `(ram, 0x7255e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x7255de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000851, 4), (const, 0xff0...` | Store value to memory address |
| 486 | `0x7255de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7255de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7255de` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7255de` | **PTRADD** | `(unique, 0x10000851, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7255de` | **PTRADD** | `(unique, 0x10000855, 4)` | `(register, 0x18, 4), (const, 0x47, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x7255de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000855, 4), (const, 0x477...` | Store value to memory address |
| | | | | | |
| 492 | `0x7255e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a17, 4)` | Load value from memory address |
| 493 | `0x7255e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7255e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7255e8` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7255e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7255e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7255e8` | **CAST** | `(unique, 0x10000a17, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7255ee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point less-than |
| | | | | | |
| 509 | `0x7255f9` | **CBRANCH** | `` | `(ram, 0x72561c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7255ff` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(stack, 0x10, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x72560d` | **FLOAT_MULT** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x725613` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a1b, 4)` | Load value from memory address |
| 513 | `0x725613` | **FLOAT_SUB** | `(unique, 0x100002e7, 4)` | `(unique, 0xa900, 4), (unique, 0x100002e3, 4)` | Floating-point subtraction |
| 514 | `0x725613` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 515 | `0x725613` | **CAST** | `(unique, 0x10000a1b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x725619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 517 | `0x725619` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x725619` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x725619` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x725619` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x72561c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 522 | `0x72561c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x72561c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x72561c` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x72561c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x100002d7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x725620` | **CBRANCH** | `` | `(ram, 0x725628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x725622` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 528 | `0x725622` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x725622` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x725622` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x725622` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x725622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x725626` | **CBRANCH** | `` | `(ram, 0x72565d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x725628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a1f, 4)` | Load value from memory address |
| 544 | `0x725628` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x725628` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x725628` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x725628` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x725628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x725628` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 559 | `0x725628` | **CAST** | `(unique, 0x10000a1f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x72562e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x477fff00, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 561 | `0x725634` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc7c700, 4)` | P-code operation |
| | | | | | |
| 562 | `0x72563a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 563 | `0x72563a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 564 | `0x725645` | **CALLOTHER** | `(unique, 0x10000a23, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 565 | `0x725645` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a23, 10)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x725647` | **CBRANCH** | `` | `(ram, 0x725651, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x725649` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 568 | `0x725649` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 569 | `0x72564f` | **BRANCH** | `` | `(ram, 0x725657, 1)` | Unconditional jump to target address |
| | | | | | |
| 570 | `0x725651` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| | | | | | |
| 571 | `0x725657` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x725657` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 573 | `0x725657` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 574 | `0x725657` | **MULTIEQUAL** | `(unique, 0xba500, 10)` | `(unique, 0xba500, 10), (unique, 0xba500, 10)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x725657` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x72565a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 577 | `0x72565a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 578 | `0x72565a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x72565a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x72565a` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x72565a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x72565d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 583 | `0x72565d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x72565d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x72565d` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x72565d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x72565d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x725660` | **CBRANCH** | `` | `(ram, 0x725674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x725662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x725666` | **CBRANCH** | `` | `(ram, 0x725674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x725668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 601 | `0x72566c` | **CBRANCH** | `` | `(ram, 0x725674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x72566e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x725672` | **CBRANCH** | `` | `(ram, 0x7256cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x725678` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41c80000, 4), (unique, 0x10000a2d, 4)` | Floating-point less-than-or-equal |
| 605 | `0x725678` | **CAST** | `(unique, 0x10000a2d, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x725683` | **CBRANCH** | `` | `(ram, 0x7256c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x725691` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a35, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 608 | `0x725691` | **CAST** | `(unique, 0x10000a35, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x725694` | **CBRANCH** | `` | `(ram, 0x7256b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x72569c` | **FLOAT_SUB** | `(unique, 0x1000031d, 4)` | `(const, 0x41c80000, 4), (unique, 0x10000a3d, 4)` | Floating-point subtraction |
| 611 | `0x72569c` | **CAST** | `(unique, 0x10000a3d, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x7256a0` | **FLOAT_MULT** | `(unique, 0x10000321, 4)` | `(unique, 0x1000031d, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x7256a4` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x3c75c290, 4)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x7256aa` | **FLOAT_SUB** | `(unique, 0x10000329, 4)` | `(stack, 0x10, 4), (unique, 0x10000325, 4)` | Floating-point subtraction |
| | | | | | |
| 615 | `0x7256ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a41, 4), (unique, 0x10...` | Store value to memory address |
| 616 | `0x7256ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7256ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7256ae` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7256ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 620 | `0x7256ae` | **CAST** | `(unique, 0x10000a41, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x7256b1` | **BRANCH** | `` | `(ram, 0x7256cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 622 | `0x7256b7` | **FLOAT_MULT** | `(unique, 0x10000341, 4)` | `(stack, 0x10, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 623 | `0x7256bd` | **FLOAT_SUB** | `(unique, 0x10000345, 4)` | `(stack, 0x10, 4), (unique, 0x10000341, 4)` | Floating-point subtraction |
| | | | | | |
| 624 | `0x7256c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a39, 4), (unique, 0x10...` | Store value to memory address |
| 625 | `0x7256c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7256c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7256c1` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7256c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x7256c1` | **CAST** | `(unique, 0x10000a39, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x7256c4` | **BRANCH** | `` | `(ram, 0x7256cd, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_2.md)