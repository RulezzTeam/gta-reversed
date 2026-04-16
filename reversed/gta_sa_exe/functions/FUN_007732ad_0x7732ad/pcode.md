_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007732ad`

> **Function:** `FUN_007732ad` | **Entry:** `0x7732ad` | **Total ops:** 655

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007732ad` | `0x7732ad` | — | [method.md](../FUN_007732ad_0x7732ad/method.md) | No |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |
| `FUN_00784bf1` | `0x784bf1` | — | [method.md](../FUN_00784bf1_0x784bf1/method.md) | No |
| `FUN_007855b1` | `0x7855b1` | — | [method.md](../FUN_007855b1_0x7855b1/method.md) | No |
| `FUN_00824e54` | `0x824e54` | — | [method.md](../FUN_00824e54_0x824e54/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007855c3` | `0x7855c3` | — | [method.md](../FUN_007855c3_0x7855c3/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_007855d5` | `0x7855d5` | — | [method.md](../FUN_007855d5_0x7855d5/method.md) | No |
| `FUN_007855f9` | `0x7855f9` | — | [method.md](../FUN_007855f9_0x7855f9/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| double | double | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7732b9` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x7732b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7732b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7732bc` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x7732bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7732bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7732c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x7732c0` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x7732c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x7732c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7732c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7732c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7732c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7732cd` | **CBRANCH** | `` | `(ram, 0x77335b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7732cd` | **COPY** | `(unique, 0x1000057c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7732d3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7732da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 17 | `0x7732da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7732da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000057c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7732df` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x7732e1` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7732ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 22 | `0x7732ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7732ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7732f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7732f4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 26 | `0x7732f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7732f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784bf1, 8)` | Direct function call |
| 28 | `0x7732f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7732f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x7732fc` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x773300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x773305` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x773307` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x773307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x773307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x77330a` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x77330a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x77330a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x77330d` | **LOAD** | `(unique, 0x10000594, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 40 | `0x77330d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x77330d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x77330d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x77330f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x773311` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 45 | `0x773311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x773313` | **CBRANCH** | `` | `(ram, 0x773328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x773315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x773315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 49 | `0x773315` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x773319` | **CBRANCH** | `` | `(ram, 0x773328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x77331b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x77331b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 53 | `0x77331b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x77331e` | **CBRANCH** | `` | `(ram, 0x773328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x773320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x773320` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x773323` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x773323` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 59 | `0x773323` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x773326` | **CBRANCH** | `` | `(ram, 0x773340, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x773328` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x77332e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x773331` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 64 | `0x773334` | **CBRANCH** | `` | `(ram, 0x77330d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x773340` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x773349` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 67 | `0x773349` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x773349` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x773349` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x77334e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x773350` | **CBRANCH** | `` | `(ram, 0x77381d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x77335b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x77335d` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 74 | `0x77335d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x77335d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x773360` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x773360` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 78 | `0x773360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 79 | `0x773360` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x773363` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x773363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x773363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x773366` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 84 | `0x773366` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x773368` | **CBRANCH** | `` | `(ram, 0x773817, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x77336e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100005a4, 4)` | Load value from memory address |
| 87 | `0x77336e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 88 | `0x77336e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x77336e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x77336e` | **CAST** | `(unique, 0x100005a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x773372` | **CBRANCH** | `` | `(ram, 0x773817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x773378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x773378` | **INT_AND** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x77337b` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x77337d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x77337d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x773380` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x773383` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x773385` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 100 | `0x773385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x773385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x773388` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x773388` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 104 | `0x773388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x773388` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x77338b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x77338b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x77338e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x773390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x773392` | **CBRANCH** | `` | `(ram, 0x7733a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x773394` | **LOAD** | `(unique, 0x100005b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x773394` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x773394` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x773397` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 115 | `0x773397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 116 | `0x773397` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x773397` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x773399` | **CBRANCH** | `` | `(ram, 0x7733a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x77339b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x77339c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x77339f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 122 | `0x7733a1` | **CBRANCH** | `` | `(ram, 0x773397, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7733a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 124 | `0x7733a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x7733a5` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7733a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| 127 | `0x7733a9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7733a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7733a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7733a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7733a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7733a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000057c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7733a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7733a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x7733ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x7733b0` | **CBRANCH** | `` | `(ram, 0x773519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7733b6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x7733ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7733ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7733bd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x7733bd` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 142 | `0x7733bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x7733bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7733c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 145 | `0x7733c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7733c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7733c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7733c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x7733c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 150 | `0x7733c9` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7733cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x7733d1` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x7733dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x17000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x7733de` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0x17000001, 4)` | Unsigned integer less-than (<) |
| 155 | `0x7733de` | **CBRANCH** | `` | `(ram, 0x7734ae, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7733e4` | **CBRANCH** | `` | `(ram, 0x7734a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7733ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x7733f0` | **CBRANCH** | `` | `(ram, 0x7736a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7733f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x7733fc` | **CBRANCH** | `` | `(ram, 0x77349a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x773402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x12000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x773408` | **CBRANCH** | `` | `(ram, 0x773490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x77340e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x773414` | **CBRANCH** | `` | `(ram, 0x773462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x773416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x14000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x77341c` | **CBRANCH** | `` | `(ram, 0x773454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x77341e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x773424` | **CBRANCH** | `` | `(ram, 0x77343c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x773426` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x16000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x77342c` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x773432` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000626, 8)` | P-code operation |
| 172 | `0x773432` | **PIECE** | `(unique, 0x10000343, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 173 | `0x773432` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x773435` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 175 | `0x773437` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 176 | `0x773437` | **COPY** | `(unique, 0x10000534, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x77343c` | **FLOAT2FLOAT** | `(unique, 0xb9600, 10)` | `(const, 0x3fe62e42fefa39ef, 8)` | P-code operation |
| | | | | | |
| 178 | `0x77343e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000061e, 8)` | P-code operation |
| 179 | `0x77343e` | **PIECE** | `(unique, 0x1000034b, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 180 | `0x77343e` | **CAST** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x773441` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9600, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x773443` | **FLOAT2FLOAT** | `(unique, 0xb9600, 10)` | `(const, 0x3fe62e42fefa39ef, 8)` | P-code operation |
| | | | | | |
| 183 | `0x773445` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4000000000000000, 8)` | P-code operation |
| | | | | | |
| 184 | `0x77344b` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9600, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x77344d` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point division |
| | | | | | |
| 186 | `0x77344f` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 187 | `0x77344f` | **COPY** | `(unique, 0x10000538, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x773462` | **PIECE** | `(unique, 0x10000353, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 189 | `0x77346a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824e54, 8), (unique, 0x10000353, 8)` | Direct function call |
| 190 | `0x77346a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x77346a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x77346a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x77346f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x773473` | **CBRANCH** | `` | `(ram, 0x7735eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x773479` | **PIECE** | `(unique, 0x1000035b, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 196 | `0x773481` | **CALL** | `(unique, 0x1000060c, 10)` | `(ram, 0x8219f0, 8), (unique, 0x1000035b, 8)` | Direct function call |
| 197 | `0x773481` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x773481` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x773481` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x773481` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000060c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x773486` | **FLOAT2FLOAT** | `(unique, 0xc1700, 10)` | `(unique, 0x10000616, 8)` | P-code operation |
| 202 | `0x773486` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1700, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 203 | `0x773486` | **PIECE** | `(unique, 0x10000363, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 204 | `0x773486` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0x10000363, 8)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x77348b` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 206 | `0x77348b` | **COPY** | `(unique, 0x10000540, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x773490` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 208 | `0x773492` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(unique, 0x10000604, 8)` | P-code operation |
| 209 | `0x773492` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| 210 | `0x773492` | **PIECE** | `(unique, 0x1000036b, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 211 | `0x773492` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x773495` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 213 | `0x773495` | **COPY** | `(unique, 0x10000548, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x77349a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100005fc, 8)` | P-code operation |
| 215 | `0x77349a` | **PIECE** | `(unique, 0x10000373, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 216 | `0x77349a` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x77349d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 218 | `0x77349f` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 219 | `0x77349f` | **COPY** | `(unique, 0x1000054c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7734a4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100005ea, 8)` | P-code operation |
| 221 | `0x7734a4` | **PIECE** | `(unique, 0x1000037b, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 222 | `0x7734a4` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7734a7` | **CALLOTHER** | `(unique, 0x100005f2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 224 | `0x7734a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005f2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7734a9` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 226 | `0x7734a9` | **COPY** | `(unique, 0x10000554, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7734ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x18000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x7734b4` | **CBRANCH** | `` | `(ram, 0x77350f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x7734b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x19000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x7734bc` | **CBRANCH** | `` | `(ram, 0x773502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7734be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1a000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x7734c4` | **CBRANCH** | `` | `(ram, 0x7734f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7734c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1b000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x7734cc` | **CBRANCH** | `` | `(ram, 0x7734eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x7734ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1c000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x7734d4` | **CBRANCH** | `` | `(ram, 0x7735eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7734da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1d000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x7734e0` | **CBRANCH** | `` | `(ram, 0x7735eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7734eb` | **FLOAT2FLOAT** | `(register, 0x1110, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 240 | `0x7734eb` | **PIECE** | `(unique, 0x100005e2, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 241 | `0x7734eb` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x100005e2, 8)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7734ee` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 243 | `0x7734f0` | **BRANCH** | `` | `(ram, 0x7735ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x7734f8` | **CALL** | `(unique, 0x100005d8, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 245 | `0x7734f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7734f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005d8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7734fd` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 248 | `0x7734fd` | **COPY** | `(unique, 0x1000055c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x773505` | **CALL** | `(unique, 0x100005ce, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 250 | `0x773505` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x773505` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x77350a` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 253 | `0x77350a` | **COPY** | `(unique, 0x10000560, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x77350f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100005bc, 8)` | P-code operation |
| 255 | `0x77350f` | **PIECE** | `(unique, 0x1000038b, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 256 | `0x77350f` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x773512` | **CALLOTHER** | `(unique, 0x100005c4, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 258 | `0x773512` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005c4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x773514` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 260 | `0x773514` | **COPY** | `(unique, 0x10000564, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x77351b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| 262 | `0x77351b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x77351b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x77351b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x77351b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x77351b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x77351b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x77351b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x773520` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x773522` | **CBRANCH** | `` | `(ram, 0x77361e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x773528` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x77352c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x77352c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x77352f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 275 | `0x77352f` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 276 | `0x77352f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 277 | `0x77352f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x773534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 279 | `0x773534` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x773534` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x773534` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x773534` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x773539` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 284 | `0x77353b` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x773541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x773541` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x773544` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x773548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x773548` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x77354b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 291 | `0x77354d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 292 | `0x77354d` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 293 | `0x77354d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x77354d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x773552` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 296 | `0x773552` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x773552` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x773552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x773552` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x773557` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 301 | `0x773559` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x77355f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 303 | `0x773561` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 304 | `0x773567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x77356d` | **CBRANCH** | `` | `(ram, 0x773608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x773573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x773579` | **CBRANCH** | `` | `(ram, 0x7735f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x77357b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x773581` | **CBRANCH** | `` | `(ram, 0x7735de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x773583` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x23000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x773589` | **CBRANCH** | `` | `(ram, 0x7735ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x77358b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x773591` | **CBRANCH** | `` | `(ram, 0x7735bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x773593` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x773599` | **CBRANCH** | `` | `(ram, 0x7735b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x77359b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x26000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x7735a1` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x7735a7` | **PIECE** | `(unique, 0x10000656, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 319 | `0x7735a7` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7735aa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| | | | | | |
| 321 | `0x7735ad` | **CALLOTHER** | `(unique, 0x1000065e, 10)` | `(const, 0x66, 4), (register, 0x1110, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 322 | `0x7735ad` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7735ad` | **MULTIEQUAL** | `(unique, 0xaa00, 8)` | `(unique, 0x10000383, 8), (unique, 0x10000393, 8)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7735ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7735ad` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000065e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x7735af` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 327 | `0x7735af` | **COPY** | `(unique, 0x10000558, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7735b4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| | | | | | |
| 329 | `0x7735b7` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x10000668, 8)` | P-code operation |
| 330 | `0x7735b7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 331 | `0x7735b7` | **PIECE** | `(unique, 0x1000039b, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 332 | `0x7735b7` | **CAST** | `(unique, 0x10000668, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7735ba` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 334 | `0x7735ba` | **COPY** | `(unique, 0x10000568, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7735bf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| | | | | | |
| 336 | `0x7735c2` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(unique, 0x1000064e, 8)` | P-code operation |
| 337 | `0x7735c2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| 338 | `0x7735c2` | **PIECE** | `(unique, 0x100003a3, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 339 | `0x7735c2` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x7735c5` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 341 | `0x7735c5` | **COPY** | `(unique, 0x1000056c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x7735ca` | **PIECE** | `(unique, 0x100003ab, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 343 | `0x7735cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000670, 8), (stack, 0xffffffffffffffe0, 8)` | Floating-point less-than |
| 344 | `0x7735cd` | **CAST** | `(unique, 0x10000670, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7735d5` | **CBRANCH** | `` | `(ram, 0x7735eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7735d7` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| 347 | `0x7735d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x7735d9` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 349 | `0x7735d9` | **COPY** | `(unique, 0x10000570, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7735de` | **PIECE** | `(unique, 0x100003b3, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 351 | `0x7735e1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe0, 8), (unique, 0x10000646, 8)` | Floating-point less-than-or-equal |
| 352 | `0x7735e1` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7735e9` | **CBRANCH** | `` | `(ram, 0x7735d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7735eb` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 355 | `0x7735eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x7735ed` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 357 | `0x7735ed` | **COPY** | `(unique, 0x10000544, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x7735f2` | **PIECE** | `(unique, 0x100003bb, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 359 | `0x7735fa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000063e, 8), (stack, 0xffffffffffffffe0, 8)` | Floating-point less-than-or-equal |
| 360 | `0x7735fa` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x7735fd` | **CBRANCH** | `` | `(ram, 0x7737b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x773608` | **PIECE** | `(unique, 0x100003c3, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 363 | `0x77360b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000636, 8), (stack, 0xffffffffffffffe0, 8)` | Floating-point less-than |
| 364 | `0x77360b` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x773613` | **CBRANCH** | `` | `(ram, 0x7737b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x773620` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| 367 | `0x773620` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x773620` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x773620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x773620` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x773620` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x773620` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x773620` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x773625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x773627` | **CBRANCH** | `` | `(ram, 0x7736b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x77362d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 377 | `0x773631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x773631` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x773634` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x773634` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 381 | `0x773634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 382 | `0x773634` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x773639` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 384 | `0x773639` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x773639` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x773639` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x773639` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x773639` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x77363e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 390 | `0x773640` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x773646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x773646` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x773649` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x77364d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x77364d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x773650` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 397 | `0x773652` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 398 | `0x773652` | **INT_ADD** | `(unique, 0x1000069e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 399 | `0x773652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 400 | `0x773652` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x773657` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 402 | `0x773657` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x773657` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x773657` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x773657` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x773657` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x77365c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 408 | `0x77365e` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x773664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x773664` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x773667` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x77366b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x77366b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x77366e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 415 | `0x77366e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 416 | `0x773671` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 417 | `0x773671` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 418 | `0x773671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 419 | `0x773671` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x773676` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 421 | `0x773676` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x773676` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x773676` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x773676` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x773676` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x77367b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 427 | `0x77367d` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x773683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 429 | `0x773685` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 430 | `0x77368a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x77368f` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x773698` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0xffffffffffffffd8, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 433 | `0x7736a3` | **CBRANCH** | `` | `(ram, 0x7737b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x7736a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100006a6, 8)` | P-code operation |
| 435 | `0x7736a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7736a9` | **PIECE** | `(unique, 0x100003cb, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 437 | `0x7736a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7736a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7736a9` | **CAST** | `(unique, 0x100006a6, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7736ac` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 441 | `0x7736ac` | **COPY** | `(unique, 0x10000550, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x7736b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855f9, 8)` | Direct function call |
| 443 | `0x7736b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7736b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7736b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7736b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7736b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x7736b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x7736ba` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x7736c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 451 | `0x7736c4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x7736ca` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 453 | `0x7736cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x7736d7` | **CBRANCH** | `` | `(ram, 0x7737bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x7736dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x33000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x7736e2` | **CBRANCH** | `` | `(ram, 0x773336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7736e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x7736ed` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7736f0` | **CBRANCH** | `` | `(ram, 0x7735d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x7736f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x7736f7` | **CBRANCH** | `` | `(ram, 0x77378e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x7736fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x7736fe` | **CBRANCH** | `` | `(ram, 0x77370c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x773700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x773701` | **CBRANCH** | `` | `(ram, 0x77381d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x77370c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x773710` | **LOAD** | `(unique, 0x10000684, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x773710` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x773710` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x773713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 471 | `0x773717` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 472 | `0x773717` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x773717` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x773717` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x773717` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x773717` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x77371c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 478 | `0x77371e` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x77372f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 480 | `0x773732` | **CBRANCH** | `` | `(ram, 0x77381d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x773738` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x77373c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x77373c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x77373f` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 485 | `0x77373f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x77373f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x773744` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 488 | `0x773744` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x773744` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x773744` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x773744` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x773749` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 493 | `0x77374b` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x77375c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 495 | `0x77375f` | **CBRANCH** | `` | `(ram, 0x77381d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x773765` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 497 | `0x773769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x773769` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x77376c` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 500 | `0x77376c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x77376c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x773771` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 503 | `0x773771` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x773771` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x773771` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x773776` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 507 | `0x773778` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x773784` | **CALL** | `(unique, 0x10000690, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 509 | `0x773784` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x773784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x773784` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x773784` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x773784` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x773784` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x773784` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000690, 10)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x773789` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 517 | `0x773789` | **COPY** | `(unique, 0x1000053c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x77378e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x773792` | **LOAD** | `(unique, 0x10000680, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x773792` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x773792` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x773795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 523 | `0x773799` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 524 | `0x773799` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x773799` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x773799` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x773799` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x77379e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 529 | `0x7737a0` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x7737b1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 531 | `0x7737b4` | **CBRANCH** | `` | `(ram, 0x77381d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x7737b6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| 533 | `0x7737b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7737b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x7737b9` | **BRANCH** | `` | `(ram, 0x77381a, 1)` | Unconditional jump to target address |
| 536 | `0x7737b9` | **COPY** | `(unique, 0x10000574, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x7737bb` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x7737c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 539 | `0x7737c3` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x7737c6` | **CBRANCH** | `` | `(ram, 0x77381d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7737cb` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 542 | `0x7737ce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7737ce` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7737ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7737ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7737ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (unique, 0x100002e9, 8)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7737ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7737ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x7737d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 550 | `0x7737d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x7737d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x7737d8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 553 | `0x7737d8` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 554 | `0x7737d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 555 | `0x7737d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x7737dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 557 | `0x7737dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7737dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7737dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7737dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7737dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x7737e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 563 | `0x7737e4` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x7737e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 565 | `0x7737ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x7737ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x7737ed` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 568 | `0x7737ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 569 | `0x7737ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x7737f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 571 | `0x7737f2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7737f2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7737f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7737f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7737f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x7737f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 577 | `0x7737f9` | **CBRANCH** | `` | `(ram, 0x773838, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x7737fe` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 579 | `0x773801` | **FLOAT_MULT** | `(unique, 0x100002e1, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 580 | `0x773807` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 581 | `0x77380a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 582 | `0x77380d` | **FLOAT_ADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (stack, 0xffffffffffffffe8, 8)` | Floating-point addition |
| | | | | | |
| 583 | `0x773813` | **CBRANCH** | `` | `(ram, 0x7737ce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x773817` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005a8, 4)` | Load value from memory address |
| 585 | `0x773817` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 586 | `0x773817` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 587 | `0x773817` | **CAST** | `(unique, 0x100005a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x77381a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 589 | `0x77381a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x77381a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000534, 4), (unique, 0x10000538, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x77381d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (unique, 0xaa00, 8), (sta...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x77381d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x773823` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x100006ae, 4)` | Load value from memory address |
| 594 | `0x773823` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 595 | `0x773823` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b2, 4), (unique, 0xa1...` | Store value to memory address |
| 596 | `0x773823` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 597 | `0x773823` | **CAST** | `(unique, 0x100006ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 598 | `0x773823` | **CAST** | `(unique, 0x100006b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x773827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b6, 4), (stack, 0xfff...` | Store value to memory address |
| 600 | `0x773827` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 601 | `0x773827` | **CAST** | `(unique, 0x100006b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x77382d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 603 | `0x77382f` | **CBRANCH** | `` | `(ram, 0x773836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x773834` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 605 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 606 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 607 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 608 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 609 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 610 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 611 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 612 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 613 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 614 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 615 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 616 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 617 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 618 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 619 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 622 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 623 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 624 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 625 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 626 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 627 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 628 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 629 | `0x773838` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x77383c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 631 | `0x77383c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

---

[Next part →](pcode_2.md)