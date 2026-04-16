# P-code Listing: `FUN_00787745`

> **Function:** `FUN_00787745` | **Entry:** `0x787745` | **Total ops:** 315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00787745` | `0x787745` | — | [method.md](../FUN_00787745_0x787745/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| double | double | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x787745` | **COPY** | `(unique, 0x10000204, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x787754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x787756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x78775a` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x787760` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x787760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x787760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x787763` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x787763` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x787763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x787763` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x787766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x787766` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 13 | `0x787766` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x78776a` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x787770` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x787770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x787770` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x787773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x787775` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x787775` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x787775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x787775` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x787778` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x787778` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x787778` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 26 | `0x787778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x787778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x78777c` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x787782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x787782` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x787785` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x787785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x787785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x787788` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x787788` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x787788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x787788` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x78778b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x78778b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x78778e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x787790` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x787792` | **CBRANCH** | `` | `(ram, 0x7877a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x787794` | **LOAD** | `(unique, 0x10000228, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x787794` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x787794` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x787797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 47 | `0x787797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 48 | `0x787797` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x787797` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x787799` | **CBRANCH** | `` | `(ram, 0x7877a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x78779b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x78779c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x78779f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x7877a1` | **CBRANCH** | `` | `(ram, 0x787797, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7877a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 56 | `0x7877a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7877a8` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7877ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7877b0` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x7877b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x7877bc` | **CBRANCH** | `` | `(ram, 0x7877dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7877c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7877c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7877c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x7877c5` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x7877c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x7877c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7877ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 69 | `0x7877ca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7877ca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7877cf` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 72 | `0x7877d1` | **CBRANCH** | `` | `(ram, 0x78798e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7877dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7877e2` | **CBRANCH** | `` | `(ram, 0x787808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7877e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7877e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7877e7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x7877ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x7877ec` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 80 | `0x7877ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 81 | `0x7877ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7877f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 83 | `0x7877f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7877f1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7877f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7877f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 87 | `0x7877f8` | **CBRANCH** | `` | `(ram, 0x78798e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x787801` | **FLOAT_NEG** | `(unique, 0x10000081, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 89 | `0x787803` | **BRANCH** | `` | `(ram, 0x787987, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x787808` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x78780e` | **CBRANCH** | `` | `(ram, 0x7878c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x787814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x787814` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x787817` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 95 | `0x787817` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 96 | `0x787817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 97 | `0x787817` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x78781a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 99 | `0x78781c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x78781c` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x78781c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 102 | `0x78781c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x787822` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x787826` | **CBRANCH** | `` | `(ram, 0x7878a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x787828` | **LOAD** | `(unique, 0x10000280, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 106 | `0x787828` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x78782d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x787831` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x787836` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 110 | `0x787836` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x787836` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x787836` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x787836` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x787836` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x787836` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x78783b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 117 | `0x78783d` | **CBRANCH** | `` | `(ram, 0x787855, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x78783f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x787843` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x78784c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 121 | `0x78784c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x78784c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x78784c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x78784c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x78784c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x78784c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x787851` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 128 | `0x787853` | **CBRANCH** | `` | `(ram, 0x787894, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x787855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000204, 4)` | Load value from memory address |
| 130 | `0x787855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 131 | `0x787855` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x787855` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x787855` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x787855` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x787855` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x787858` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x78785e` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x787862` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x787866` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x78786f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 141 | `0x78786f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x78786f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x78786f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x78786f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x78786f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x78786f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x787874` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 148 | `0x787876` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x78787c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x787880` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x787887` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 152 | `0x787887` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x787887` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x787887` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x787887` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x787887` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x787887` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x78788c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 159 | `0x78788e` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x787894` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x787894` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x787894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x787894` | **PIECE** | `(unique, 0x10000185, 8)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 164 | `0x787894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x787894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x78789a` | **FLOAT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000288, 8), (stack, 0xffffffffffffffe8, 8)` | Floating-point addition |
| 167 | `0x78789a` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x78789d` | **BRANCH** | `` | `(ram, 0x787985, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x7878a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 170 | `0x7878a7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7878a7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7878a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x7878ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 174 | `0x7878ae` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7878b7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x7878b9` | **FLOAT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| | | | | | |
| 177 | `0x7878bb` | **BRANCH** | `` | `(ram, 0x78798a, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x7878c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x7878c6` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7878cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7878cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7878cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x7878cf` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 184 | `0x7878cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 185 | `0x7878cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7878d2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 187 | `0x7878d4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 188 | `0x7878d4` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 189 | `0x7878d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 190 | `0x7878d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7878d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x7878df` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7878e5` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x7878e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x7878e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7878ea` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 197 | `0x7878ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7878ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7878ed` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x7878f0` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 201 | `0x7878f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 202 | `0x7878f0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7878f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x7878f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 205 | `0x7878f5` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 206 | `0x7878f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 207 | `0x7878f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7878f8` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 209 | `0x7878f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x7878f8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 211 | `0x7878f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x7878f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7878fc` | **CBRANCH** | `` | `(ram, 0x78791f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7878fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x7878fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 216 | `0x7878fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x787902` | **CBRANCH** | `` | `(ram, 0x78791f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x787904` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 219 | `0x787904` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x787909` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x78790d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x787916` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 223 | `0x787916` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x787916` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x787916` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x787916` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x787916` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x78791b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 229 | `0x78791d` | **CBRANCH** | `` | `(ram, 0x78795a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x78791f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x78791f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x78791f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x78791f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x787922` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x787922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x787922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x787925` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 238 | `0x787925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x787925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x787928` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x78792b` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 242 | `0x78792b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 243 | `0x78792b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x78792e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x787930` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0x787930` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 247 | `0x787930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 248 | `0x787930` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x787933` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 250 | `0x787933` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x787933` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 252 | `0x787933` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x787933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x787937` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x787939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x787939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 257 | `0x787939` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x78793d` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x78793f` | **LOAD** | `(unique, 0x10000264, 4)` | `(const, 0x1a1, 4), (unique, 0x10000204, 4)` | Load value from memory address |
| 260 | `0x78793f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x787944` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x787948` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x787951` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 264 | `0x787951` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x787951` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x787951` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x787951` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x787951` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x787956` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 270 | `0x787958` | **CBRANCH** | `` | `(ram, 0x78796d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x78795a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x78795a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x78795a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x78795a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x787960` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000204, 4), (unique, 0x10...` | Store value to memory address |
| 276 | `0x787960` | **CAST** | `(unique, 0x10000268, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x787962` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 278 | `0x787962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x787962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x787965` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 281 | `0x787965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 282 | `0x787965` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x787968` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 284 | `0x787968` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x787968` | **FLOAT_MULT** | `(unique, 0x100000a9, 8)` | `(stack, 0xffffffffffffffe8, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| 286 | `0x787968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x78796b` | **BRANCH** | `` | `(ram, 0x787987, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x78796d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000204, 4)` | Load value from memory address |
| 289 | `0x78796d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x78796f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x787972` | **CBRANCH** | `` | `(ram, 0x787980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x787974` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x787977` | **CBRANCH** | `` | `(ram, 0x787980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x787983` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 295 | `0x787983` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| 296 | `0x787983` | **CAST** | `(unique, 0x10000284, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x787985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000204, 4), (unique, 0x10...` | Store value to memory address |
| 298 | `0x787985` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x787985` | **MULTIEQUAL** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000d1, 8)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x787985` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x787985` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x78798a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000009...` | Store value to memory address |
| 303 | `0x78798a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x78798a` | **MULTIEQUAL** | `(unique, 0x10000091, 8)` | `(unique, 0x10000099, 8), (unique, 0x10000081, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x78798e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x78798e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 307 | `0x78798e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 308 | `0x78798e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x78798e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x787992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 311 | `0x787992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 312 | `0x787992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 313 | `0x787992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 314 | `0x787992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |