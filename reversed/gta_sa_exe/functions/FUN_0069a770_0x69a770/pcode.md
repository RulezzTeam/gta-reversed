_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0069a770`

> **Function:** `FUN_0069a770` | **Entry:** `0x69a770` | **Total ops:** 737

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69a77a` | **INT_ADD** | `(unique, 0x100015eb, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x69a77a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x69a77a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x69a77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x69a77e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x69a77e` | **PTRSUB** | `(unique, 0x100013bf, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x69a77e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013bf, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x69a785` | **INT_ADD** | `(unique, 0x100015ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x69a785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x69a785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x69a789` | **INT_ADD** | `(unique, 0x100015f3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x69a789` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x69a789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x69a78c` | **FLOAT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x69a796` | **INT_ADD** | `(unique, 0x100015f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x69a796` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x69a796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x69a799` | **INT_ADD** | `(unique, 0x100015fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x69a799` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x69a799` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x69a799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x69a79c` | **INT_ADD** | `(unique, 0x100015ff, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x69a79c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x69a79c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x69a79f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x69a7a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x69a7a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x69a7b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x69a7b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x69a7bb` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 30 | `0x69a7bb` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x69a7c0` | **INT_ADD** | `(unique, 0x10001603, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x69a7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x69a7c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x69a7c3` | **INT_ADD** | `(unique, 0x10001607, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x69a7c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x69a7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x69a7cc` | **INT_ADD** | `(unique, 0x1000160b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x69a7cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x69a7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000160b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x69a7d3` | **INT_ADD** | `(unique, 0x1000160f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 41 | `0x69a7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x69a7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000160f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x69a7de` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 44 | `0x69a7de` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x69a7e7` | **COPY** | `(ram, 0xc1a318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x69a7ed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x69a7f2` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a43c, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x69a7f2` | **COPY** | `(unique, 0x10001593, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x69a7f7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x69a7f7` | **CBRANCH** | `` | `(ram, 0x69a7f9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x69a7f7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x69a7f7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x69a7f7` | **BRANCH** | `` | `(ram, 0x69a7f7, 1)` | Unconditional jump to target address |
| 54 | `0x69a7f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x69a7f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001593, 4), (unique, 0x10001597, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x69a7f7` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x69a7f7` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x69a7f7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x69a7f7` | **COPY** | `(unique, 0x10001597, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x69a7fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x69a80a` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 62 | `0x69a80c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 63 | `0x69a819` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x69a81d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x69a81d` | **CBRANCH** | `` | `(ram, 0x69abce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69a81d` | **COPY** | `(unique, 0x1000158f, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x69a82c` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x69a830` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x69a838` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x69a840` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x69a844` | **INT_ADD** | `(unique, 0x10001613, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x69a844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x69a844` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000158f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x69a844` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x69a844` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x69a844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69a844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x69a847` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x69a849` | **CBRANCH** | `` | `(ram, 0x69a850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x69a84b` | **INT_ADD** | `(unique, 0x1000161b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x69a84b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000161b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x69a84e` | **BRANCH** | `` | `(ram, 0x69a853, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x69a850` | **INT_ADD** | `(unique, 0x10001617, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x69a850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x69a853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x69a853` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x69a855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x69a85f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x69a85f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x69a862` | **FLOAT_SUB** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000056, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x69a864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x69a864` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x69a877` | **FLOAT_SUB** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (unique, 0x100001be, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x69a881` | **FLOAT_SUB** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000322, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x69a887` | **CBRANCH** | `` | `(ram, 0x69a8eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x69a88d` | **FLOAT_MULT** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x69a895` | **FLOAT_MULT** | `(unique, 0x100004ae, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x69a89d` | **FLOAT_MULT** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x69a8a5` | **INT2FLOAT** | `(unique, 0x1000050e, 4)` | `(unique, 0x1000161f, 4)` | P-code operation |
| 100 | `0x69a8a5` | **CAST** | `(unique, 0x1000161f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x69a8a9` | **FLOAT_DIV** | `(unique, 0x10000506, 4)` | `(unique, 0x1000050e, 4), (unique, 0x1000050a, 4)` | Floating-point division |
| 102 | `0x69a8a9` | **INT2FLOAT** | `(unique, 0x1000050a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 103 | `0x69a8ad` | **FLOAT_SUB** | `(unique, 0x10000502, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x69a8b9` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000502, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x69a8c1` | **FLOAT_MULT** | `(unique, 0x100004ce, 4)` | `(unique, 0x100004ae, 4), (unique, 0x10000502, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x69a8c9` | **FLOAT_MULT** | `(unique, 0x10000516, 4)` | `(unique, 0x100004f6, 4), (unique, 0x10000502, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x69a8d1` | **FLOAT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000049e, 4), (unique, 0x1000006a, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x69a8db` | **FLOAT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x100004ce, 4), (unique, 0x100001d6, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x69a8e3` | **FLOAT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x10000516, 4), (unique, 0x1000033e, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x69a8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000053e, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x69a8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100004e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x69a8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000033e, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x69a8ee` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 114 | `0x69a8ee` | **CBRANCH** | `` | `(ram, 0x69a91b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 115 | `0x69a8ee` | **COPY** | `(unique, 0x100015e3, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x69a8f3` | **PTRSUB** | `(unique, 0x100013c3, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x69a8f3` | **INT_MULT** | `(unique, 0x10001453, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 118 | `0x69a8f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013c3, 4), (unique, 0x10001453, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x69a8fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 120 | `0x69a8fe` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x69a904` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 122 | `0x69a904` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x69a904` | **PTRSUB** | `(unique, 0x100013eb, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x69a904` | **INT_MULT** | `(unique, 0x1000145b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 125 | `0x69a904` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013eb, 4), (unique, 0x1000145b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x69a90b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 127 | `0x69a90b` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69a90b` | **PTRSUB** | `(unique, 0x10001413, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x69a90b` | **INT_MULT** | `(unique, 0x10001463, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 130 | `0x69a90b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001413, 4), (unique, 0x10001463, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x69a914` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x69a915` | **COPY** | `(unique, 0x100015e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x69a91b` | **INT_ADD** | `(unique, 0x10001623, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x69a91b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x69a91b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x69a91b` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015e3, 4), (unique, 0x100015e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x69a91b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x69a91e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x69a920` | **CBRANCH** | `` | `(ram, 0x69a927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x69a922` | **INT_ADD** | `(unique, 0x1000162b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 141 | `0x69a922` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000162b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x69a925` | **BRANCH** | `` | `(ram, 0x69a92a, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x69a927` | **INT_ADD** | `(unique, 0x10001627, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x69a927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x69a92a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x69a92a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x69a92c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x69a936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x69a936` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x69a939` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (unique, 0x10000056, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x69a93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x69a93b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x69a94e` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (unique, 0x100001be, 4)` | Floating-point subtraction |
| | | | | | |
| 154 | `0x69a958` | **FLOAT_SUB** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000322, 4)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x69a95e` | **CBRANCH** | `` | `(ram, 0x69a9c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x69a964` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 157 | `0x69a967` | **FLOAT_MULT** | `(unique, 0x10000552, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x69a973` | **FLOAT_MULT** | `(unique, 0x1000057e, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x69a97b` | **FLOAT_MULT** | `(unique, 0x100005c6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x69a983` | **INT2FLOAT** | `(unique, 0x100005de, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 161 | `0x69a987` | **FLOAT_DIV** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005de, 4), (unique, 0x100005da, 4)` | Floating-point division |
| 162 | `0x69a987` | **INT2FLOAT** | `(unique, 0x100005da, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 163 | `0x69a98b` | **FLOAT_SUB** | `(unique, 0x100005d2, 4)` | `(const, 0x3f000000, 4), (unique, 0x100005d6, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x69a997` | **FLOAT_MULT** | `(unique, 0x1000056e, 4)` | `(unique, 0x10000552, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x69a99f` | **FLOAT_MULT** | `(unique, 0x1000059e, 4)` | `(unique, 0x1000057e, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x69a9a7` | **FLOAT_MULT** | `(unique, 0x100005e6, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x69a9af` | **FLOAT_ADD** | `(unique, 0x1000060e, 4)` | `(unique, 0x1000056e, 4), (unique, 0x100000ba, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x69a9b9` | **FLOAT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x1000059e, 4), (unique, 0x10000226, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x69a9c1` | **FLOAT_ADD** | `(unique, 0x100005fe, 4)` | `(unique, 0x100005e6, 4), (unique, 0x1000038e, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x69a9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000ba, 4), (unique, 0x1000060e, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x69a9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000226, 4), (unique, 0x100005b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x69a9c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000038e, 4), (unique, 0x100005fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x69a9cc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 174 | `0x69a9cc` | **CBRANCH** | `` | `(ram, 0x69a9f9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 175 | `0x69a9cc` | **COPY** | `(unique, 0x100015cb, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x69a9d1` | **PTRSUB** | `(unique, 0x100013c7, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x69a9d1` | **INT_MULT** | `(unique, 0x10001473, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 178 | `0x69a9d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013c7, 4), (unique, 0x10001473, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x69a9dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 180 | `0x69a9dc` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x69a9e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 182 | `0x69a9e2` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x69a9e2` | **PTRSUB** | `(unique, 0x100013ef, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x69a9e2` | **INT_MULT** | `(unique, 0x1000147b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 185 | `0x69a9e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013ef, 4), (unique, 0x1000147b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x69a9e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 187 | `0x69a9e9` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x69a9e9` | **PTRSUB** | `(unique, 0x10001417, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x69a9e9` | **INT_MULT** | `(unique, 0x10001483, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 190 | `0x69a9e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001417, 4), (unique, 0x10001483, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x69a9f2` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x69a9f3` | **COPY** | `(unique, 0x100015cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x69a9f9` | **INT_ADD** | `(unique, 0x1000162f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x69a9f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x69a9f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x69a9f9` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015cb, 4), (unique, 0x100015cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x69a9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000162f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x69a9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x69a9fe` | **CBRANCH** | `` | `(ram, 0x69aa05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x69aa00` | **INT_ADD** | `(unique, 0x10001637, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 201 | `0x69aa00` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x69aa03` | **BRANCH** | `` | `(ram, 0x69aa08, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x69aa05` | **INT_ADD** | `(unique, 0x10001633, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x69aa05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x69aa08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x69aa08` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x69aa0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x69aa14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x69aa14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x69aa17` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000056, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x69aa19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x69aa19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x69aa2c` | **FLOAT_SUB** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (unique, 0x100001be, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x69aa36` | **FLOAT_SUB** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (unique, 0x10000322, 4)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x69aa3c` | **CBRANCH** | `` | `(ram, 0x69aaa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x69aa42` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 217 | `0x69aa45` | **FLOAT_MULT** | `(unique, 0x10000622, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x69aa51` | **FLOAT_MULT** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x69aa59` | **FLOAT_MULT** | `(unique, 0x10000696, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x69aa61` | **INT2FLOAT** | `(unique, 0x100006ae, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 221 | `0x69aa65` | **FLOAT_DIV** | `(unique, 0x100006a6, 4)` | `(unique, 0x100006ae, 4), (unique, 0x100006aa, 4)` | Floating-point division |
| 222 | `0x69aa65` | **INT2FLOAT** | `(unique, 0x100006aa, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 223 | `0x69aa69` | **FLOAT_SUB** | `(unique, 0x100006a2, 4)` | `(const, 0x3f000000, 4), (unique, 0x100006a6, 4)` | Floating-point subtraction |
| | | | | | |
| 224 | `0x69aa75` | **FLOAT_MULT** | `(unique, 0x1000063e, 4)` | `(unique, 0x10000622, 4), (unique, 0x100006a2, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x69aa7d` | **FLOAT_MULT** | `(unique, 0x1000066e, 4)` | `(unique, 0x1000064e, 4), (unique, 0x100006a2, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x69aa85` | **FLOAT_MULT** | `(unique, 0x100006b6, 4)` | `(unique, 0x10000696, 4), (unique, 0x100006a2, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x69aa8d` | **FLOAT_ADD** | `(unique, 0x100006de, 4)` | `(unique, 0x1000063e, 4), (unique, 0x1000010a, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x69aa97` | **FLOAT_ADD** | `(unique, 0x10000682, 4)` | `(unique, 0x1000066e, 4), (unique, 0x10000276, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x69aa9f` | **FLOAT_ADD** | `(unique, 0x100006ce, 4)` | `(unique, 0x100006b6, 4), (unique, 0x100003de, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x69aaa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100006de, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x69aaa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000276, 4), (unique, 0x10000682, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x69aaa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003de, 4), (unique, 0x100006ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x69aaaa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 234 | `0x69aaaa` | **CBRANCH** | `` | `(ram, 0x69aad7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 235 | `0x69aaaa` | **COPY** | `(unique, 0x100015b3, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x69aaaf` | **PTRSUB** | `(unique, 0x100013cb, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x69aaaf` | **INT_MULT** | `(unique, 0x10001493, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 238 | `0x69aaaf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013cb, 4), (unique, 0x10001493, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x69aaba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 240 | `0x69aaba` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x69aac0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 242 | `0x69aac0` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x69aac0` | **PTRSUB** | `(unique, 0x100013f3, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x69aac0` | **INT_MULT** | `(unique, 0x1000149b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 245 | `0x69aac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013f3, 4), (unique, 0x1000149b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x69aac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 247 | `0x69aac7` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x69aac7` | **PTRSUB** | `(unique, 0x1000141b, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x69aac7` | **INT_MULT** | `(unique, 0x100014a3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 250 | `0x69aac7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000141b, 4), (unique, 0x100014a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x69aad0` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 252 | `0x69aad1` | **COPY** | `(unique, 0x100015b7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x69aad7` | **INT_ADD** | `(unique, 0x1000163b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 254 | `0x69aad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x69aad7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x69aad7` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015b3, 4), (unique, 0x100015b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x69aad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x69aada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x69aadc` | **CBRANCH** | `` | `(ram, 0x69aae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x69aade` | **INT_ADD** | `(unique, 0x10001643, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 261 | `0x69aade` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x69aae1` | **BRANCH** | `` | `(ram, 0x69aae6, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x69aae3` | **INT_ADD** | `(unique, 0x1000163f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x69aae3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x69aae6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x69aae6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x69aae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x69aaf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x69aaf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x69aaf5` | **FLOAT_SUB** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000056, 4)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x69aaf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x69aaf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x69ab0a` | **FLOAT_SUB** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4), (unique, 0x100001be, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x69ab14` | **FLOAT_SUB** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000322, 4)` | Floating-point subtraction |
| | | | | | |
| 275 | `0x69ab1a` | **CBRANCH** | `` | `(ram, 0x69ab7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x69ab20` | **FLOAT_MULT** | `(unique, 0x100006f2, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x69ab28` | **FLOAT_MULT** | `(unique, 0x1000071e, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x69ab30` | **FLOAT_MULT** | `(unique, 0x10000766, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x69ab38` | **INT2FLOAT** | `(unique, 0x1000077e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| | | | | | |
| 280 | `0x69ab3c` | **FLOAT_DIV** | `(unique, 0x10000776, 4)` | `(unique, 0x1000077e, 4), (unique, 0x1000077a, 4)` | Floating-point division |
| 281 | `0x69ab3c` | **INT2FLOAT** | `(unique, 0x1000077a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 282 | `0x69ab40` | **FLOAT_SUB** | `(unique, 0x10000772, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000776, 4)` | Floating-point subtraction |
| | | | | | |
| 283 | `0x69ab4c` | **FLOAT_MULT** | `(unique, 0x1000070e, 4)` | `(unique, 0x100006f2, 4), (unique, 0x10000772, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x69ab54` | **FLOAT_MULT** | `(unique, 0x1000073e, 4)` | `(unique, 0x1000071e, 4), (unique, 0x10000772, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x69ab5c` | **FLOAT_MULT** | `(unique, 0x10000786, 4)` | `(unique, 0x10000766, 4), (unique, 0x10000772, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x69ab64` | **FLOAT_ADD** | `(unique, 0x100007ae, 4)` | `(unique, 0x1000070e, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x69ab6e` | **FLOAT_ADD** | `(unique, 0x10000752, 4)` | `(unique, 0x1000073e, 4), (unique, 0x100002c6, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x69ab76` | **FLOAT_ADD** | `(unique, 0x1000079e, 4)` | `(unique, 0x10000786, 4), (unique, 0x1000042e, 4)` | Floating-point addition |
| | | | | | |
| 289 | `0x69ab7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000015a, 4), (unique, 0x100007ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x69ab7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100002c6, 4), (unique, 0x10000752, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x69ab7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000042e, 4), (unique, 0x1000079e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x69ab81` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 293 | `0x69ab81` | **CBRANCH** | `` | `(ram, 0x69abae, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 294 | `0x69ab81` | **COPY** | `(unique, 0x100015a3, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x69ab86` | **PTRSUB** | `(unique, 0x100013cf, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x69ab86` | **INT_MULT** | `(unique, 0x100014b3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 297 | `0x69ab86` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013cf, 4), (unique, 0x100014b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x69ab91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 299 | `0x69ab91` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x69ab97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 301 | `0x69ab97` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x69ab97` | **PTRSUB** | `(unique, 0x100013f7, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x69ab97` | **INT_MULT** | `(unique, 0x100014bb, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 304 | `0x69ab97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013f7, 4), (unique, 0x100014bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x69ab9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 306 | `0x69ab9e` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x69ab9e` | **PTRSUB** | `(unique, 0x1000141f, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x69ab9e` | **INT_MULT** | `(unique, 0x100014c3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 309 | `0x69ab9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000141f, 4), (unique, 0x100014c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x69aba7` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 311 | `0x69aba8` | **COPY** | `(unique, 0x100015a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x69abae` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4, 4)` | Integer addition |
| 313 | `0x69abae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x69abae` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015a3, 4), (unique, 0x100015a7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x69abb1` | **INT_ADD** | `(unique, 0x1000164b, 4)` | `(unique, 0x10001647, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x69abb1` | **CAST** | `(unique, 0x10001647, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 317 | `0x69abb1` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000164b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x69abbe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 319 | `0x69abbe` | **CBRANCH** | `` | `(ram, 0x69a844, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x69abce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000158f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x69abce` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x69abce` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x69abd0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000164f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 324 | `0x69abd0` | **CBRANCH** | `` | `(ram, 0x69acda, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 325 | `0x69abd0` | **CAST** | `(unique, 0x1000164f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x69abda` | **FLOAT_MULT** | `(unique, 0x100007ca, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x69abe2` | **FLOAT_MULT** | `(unique, 0x10000836, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x69abea` | **FLOAT_MULT** | `(unique, 0x1000089e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x69abf0` | **INT_ADD** | `(unique, 0x10001653, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 330 | `0x69abf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x69abf0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x69abf0` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x69abf0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x69abf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x69abf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x69abf5` | **CBRANCH** | `` | `(ram, 0x69abfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x69abf7` | **INT_ADD** | `(unique, 0x1000165b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 338 | `0x69abf7` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000165b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x69abfa` | **BRANCH** | `` | `(ram, 0x69abff, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x69abfc` | **INT_ADD** | `(unique, 0x10001657, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 341 | `0x69abfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x69abff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x69abff` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x69ac01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 345 | `0x69ac0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x69ac0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x69ac0e` | **FLOAT_SUB** | `(unique, 0x100007de, 4)` | `(unique, 0x17200, 4), (unique, 0x100007ca, 4)` | Floating-point subtraction |
| | | | | | |
| 348 | `0x69ac10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x69ac10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x69ac23` | **FLOAT_SUB** | `(unique, 0x1000084e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000836, 4)` | Floating-point subtraction |
| | | | | | |
| 351 | `0x69ac2d` | **FLOAT_SUB** | `(unique, 0x100008ba, 4)` | `(unique, 0x17200, 4), (unique, 0x1000089e, 4)` | Floating-point subtraction |
| | | | | | |
| 352 | `0x69ac33` | **CBRANCH** | `` | `(ram, 0x69ac97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x69ac39` | **FLOAT_MULT** | `(unique, 0x10000902, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x69ac41` | **FLOAT_MULT** | `(unique, 0x1000092e, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x69ac49` | **FLOAT_MULT** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x69ac51` | **INT2FLOAT** | `(unique, 0x1000098e, 4)` | `(unique, 0x1000165f, 4)` | P-code operation |
| 357 | `0x69ac51` | **CAST** | `(unique, 0x1000165f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x69ac55` | **FLOAT_DIV** | `(unique, 0x10000986, 4)` | `(unique, 0x1000098e, 4), (unique, 0x1000098a, 4)` | Floating-point division |
| 359 | `0x69ac55` | **INT2FLOAT** | `(unique, 0x1000098a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 360 | `0x69ac59` | **FLOAT_SUB** | `(unique, 0x10000982, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000986, 4)` | Floating-point subtraction |
| | | | | | |
| 361 | `0x69ac65` | **FLOAT_MULT** | `(unique, 0x1000091e, 4)` | `(unique, 0x10000902, 4), (unique, 0x10000982, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x69ac6d` | **FLOAT_MULT** | `(unique, 0x1000094e, 4)` | `(unique, 0x1000092e, 4), (unique, 0x10000982, 4)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x69ac75` | **FLOAT_MULT** | `(unique, 0x10000996, 4)` | `(unique, 0x10000976, 4), (unique, 0x10000982, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x69ac7d` | **FLOAT_ADD** | `(unique, 0x100009be, 4)` | `(unique, 0x1000091e, 4), (unique, 0x100007de, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x69ac87` | **FLOAT_ADD** | `(unique, 0x10000962, 4)` | `(unique, 0x1000094e, 4), (unique, 0x1000084e, 4)` | Floating-point addition |
| | | | | | |
| 366 | `0x69ac8f` | **FLOAT_ADD** | `(unique, 0x100009ae, 4)` | `(unique, 0x10000996, 4), (unique, 0x100008ba, 4)` | Floating-point addition |
| | | | | | |
| 367 | `0x69ac97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100007de, 4), (unique, 0x100009be, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x69ac97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000084e, 4), (unique, 0x10000962, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x69ac97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100008ba, 4), (unique, 0x100009ae, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x69ac9a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 371 | `0x69ac9a` | **CBRANCH** | `` | `(ram, 0x69acc7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 372 | `0x69ac9a` | **COPY** | `(unique, 0x100015db, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x69aca3` | **PTRSUB** | `(unique, 0x100013d3, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x69aca3` | **INT_MULT** | `(unique, 0x100014d3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 375 | `0x69aca3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013d3, 4), (unique, 0x100014d3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x69acaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 377 | `0x69acaa` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x69acb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 379 | `0x69acb0` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x69acb0` | **PTRSUB** | `(unique, 0x100013fb, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x69acb0` | **INT_MULT** | `(unique, 0x100014db, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 382 | `0x69acb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013fb, 4), (unique, 0x100014db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x69acb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 384 | `0x69acb7` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x69acb7` | **PTRSUB** | `(unique, 0x10001423, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 386 | `0x69acb7` | **INT_MULT** | `(unique, 0x100014e3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 387 | `0x69acb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001423, 4), (unique, 0x100014e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x69acc0` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 389 | `0x69acc1` | **COPY** | `(unique, 0x100015df, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x69acc7` | **INT_ADD** | `(unique, 0x10001667, 4)` | `(unique, 0x10001663, 4), (const, 0x1, 4)` | Integer addition |
| 391 | `0x69acc7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x69acc7` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015db, 4), (unique, 0x100015df, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x69acc7` | **CAST** | `(unique, 0x10001663, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 394 | `0x69acc7` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10001667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x69acce` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000166b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 396 | `0x69acce` | **CBRANCH** | `` | `(ram, 0x69abf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 397 | `0x69acce` | **CAST** | `(unique, 0x1000166b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x69acda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x69acda` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x69acdf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x69ace3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 402 | `0x69ace3` | **CBRANCH** | `` | `(ram, 0x69b090, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x69acf2` | **FLOAT_MULT** | `(unique, 0x100009da, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x69acf6` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x69acfe` | **FLOAT_MULT** | `(unique, 0x10000b62, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x69ad06` | **FLOAT_MULT** | `(unique, 0x10000ce6, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 407 | `0x69ad0a` | **INT_ADD** | `(unique, 0x1000166f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 408 | `0x69ad0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x69ad0a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x69ad0a` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x69ad0a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x69ad0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x69ad0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000166f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x69ad0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x69ad0f` | **CBRANCH** | `` | `(ram, 0x69ad16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x69ad11` | **INT_ADD** | `(unique, 0x10001677, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 417 | `0x69ad11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x69ad14` | **BRANCH** | `` | `(ram, 0x69ad19, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x69ad16` | **INT_ADD** | `(unique, 0x10001673, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 420 | `0x69ad16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x69ad19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 422 | `0x69ad19` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x69ad1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 424 | `0x69ad23` | **FLOAT_ADD** | `(unique, 0x10000b4e, 4)` | `(unique, 0x100009da, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 425 | `0x69ad27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x69ad27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x69ad2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x69ad2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x69ad3b` | **FLOAT_ADD** | `(unique, 0x10000cd2, 4)` | `(unique, 0x10000b62, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 430 | `0x69ad47` | **FLOAT_ADD** | `(unique, 0x10000d02, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ce6, 4)` | Floating-point addition |
| | | | | | |
| 431 | `0x69ad4d` | **CBRANCH** | `` | `(ram, 0x69adb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x69ad53` | **FLOAT_MULT** | `(unique, 0x10000e46, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x69ad5b` | **FLOAT_MULT** | `(unique, 0x10000e72, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x69ad63` | **FLOAT_MULT** | `(unique, 0x10000eba, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x69ad6b` | **INT2FLOAT** | `(unique, 0x10000ed2, 4)` | `(unique, 0x1000167b, 4)` | P-code operation |
| 436 | `0x69ad6b` | **CAST** | `(unique, 0x1000167b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x69ad6f` | **FLOAT_DIV** | `(unique, 0x10000eca, 4)` | `(unique, 0x10000ed2, 4), (unique, 0x10000ece, 4)` | Floating-point division |
| 438 | `0x69ad6f` | **INT2FLOAT** | `(unique, 0x10000ece, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 439 | `0x69ad73` | **FLOAT_SUB** | `(unique, 0x10000ec6, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000eca, 4)` | Floating-point subtraction |
| | | | | | |
| 440 | `0x69ad7f` | **FLOAT_MULT** | `(unique, 0x10000e62, 4)` | `(unique, 0x10000e46, 4), (unique, 0x10000ec6, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x69ad87` | **FLOAT_MULT** | `(unique, 0x10000e92, 4)` | `(unique, 0x10000e72, 4), (unique, 0x10000ec6, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x69ad8f` | **FLOAT_MULT** | `(unique, 0x10000eda, 4)` | `(unique, 0x10000eba, 4), (unique, 0x10000ec6, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x69ad97` | **FLOAT_ADD** | `(unique, 0x10000f02, 4)` | `(unique, 0x10000e62, 4), (unique, 0x10000b4e, 4)` | Floating-point addition |
| | | | | | |
| 444 | `0x69ada1` | **FLOAT_ADD** | `(unique, 0x10000ea6, 4)` | `(unique, 0x10000e92, 4), (unique, 0x10000cd2, 4)` | Floating-point addition |
| | | | | | |
| 445 | `0x69ada9` | **FLOAT_ADD** | `(unique, 0x10000ef2, 4)` | `(unique, 0x10000eda, 4), (unique, 0x10000d02, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x69adb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b4e, 4), (unique, 0x10000f02, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x69adb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000cd2, 4), (unique, 0x10000ea6, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x69adb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000d02, 4), (unique, 0x10000ef2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 449 | `0x69adb4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 450 | `0x69adb4` | **CBRANCH** | `` | `(ram, 0x69ade1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 451 | `0x69adb4` | **COPY** | `(unique, 0x100015d3, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x69adbd` | **PTRSUB** | `(unique, 0x100013d7, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x69adbd` | **INT_MULT** | `(unique, 0x100014f3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 454 | `0x69adbd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013d7, 4), (unique, 0x100014f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x69adc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 456 | `0x69adc4` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x69adca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 458 | `0x69adca` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x69adca` | **PTRSUB** | `(unique, 0x100013ff, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x69adca` | **INT_MULT** | `(unique, 0x100014fb, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 461 | `0x69adca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013ff, 4), (unique, 0x100014fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x69add1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 463 | `0x69add1` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xb0b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x69add1` | **PTRSUB** | `(unique, 0x10001427, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x69add1` | **INT_MULT** | `(unique, 0x10001503, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 466 | `0x69add1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001427, 4), (unique, 0x10001503, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x69adda` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 468 | `0x69addb` | **COPY** | `(unique, 0x100015d7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x69ade1` | **INT_ADD** | `(unique, 0x1000167f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 470 | `0x69ade1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x69ade1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x69ade1` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015d3, 4), (unique, 0x100015d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x69ade1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000167f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x69ade4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 475 | `0x69ade6` | **CBRANCH** | `` | `(ram, 0x69aded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x69ade8` | **INT_ADD** | `(unique, 0x10001687, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 477 | `0x69ade8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x69adeb` | **BRANCH** | `` | `(ram, 0x69adf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x69aded` | **INT_ADD** | `(unique, 0x10001683, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 480 | `0x69aded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x69adf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 482 | `0x69adf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x69adf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0x69adfa` | **FLOAT_ADD** | `(unique, 0x10000b42, 4)` | `(unique, 0x100009da, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x69adfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x69adfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x69ae01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x69ae01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x69ae12` | **FLOAT_ADD** | `(unique, 0x10000cc6, 4)` | `(unique, 0x10000b62, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 490 | `0x69ae1e` | **FLOAT_ADD** | `(unique, 0x10000d52, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ce6, 4)` | Floating-point addition |
| | | | | | |
| 491 | `0x69ae24` | **CBRANCH** | `` | `(ram, 0x69ae8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x69ae2a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 493 | `0x69ae2d` | **FLOAT_MULT** | `(unique, 0x10000f16, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x69ae39` | **FLOAT_MULT** | `(unique, 0x10000f42, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x69ae41` | **FLOAT_MULT** | `(unique, 0x10000f8a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x69ae49` | **INT2FLOAT** | `(unique, 0x10000fa2, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 497 | `0x69ae4d` | **FLOAT_DIV** | `(unique, 0x10000f9a, 4)` | `(unique, 0x10000fa2, 4), (unique, 0x10000f9e, 4)` | Floating-point division |
| 498 | `0x69ae4d` | **INT2FLOAT** | `(unique, 0x10000f9e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 499 | `0x69ae51` | **FLOAT_SUB** | `(unique, 0x10000f96, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000f9a, 4)` | Floating-point subtraction |
| | | | | | |
| 500 | `0x69ae5d` | **FLOAT_MULT** | `(unique, 0x10000f32, 4)` | `(unique, 0x10000f16, 4), (unique, 0x10000f96, 4)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x69ae65` | **FLOAT_MULT** | `(unique, 0x10000f62, 4)` | `(unique, 0x10000f42, 4), (unique, 0x10000f96, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x69ae6d` | **FLOAT_MULT** | `(unique, 0x10000faa, 4)` | `(unique, 0x10000f8a, 4), (unique, 0x10000f96, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x69ae75` | **FLOAT_ADD** | `(unique, 0x10000fd2, 4)` | `(unique, 0x10000f32, 4), (unique, 0x10000b42, 4)` | Floating-point addition |
| | | | | | |
| 504 | `0x69ae7f` | **FLOAT_ADD** | `(unique, 0x10000f76, 4)` | `(unique, 0x10000f62, 4), (unique, 0x10000cc6, 4)` | Floating-point addition |
| | | | | | |
| 505 | `0x69ae87` | **FLOAT_ADD** | `(unique, 0x10000fc2, 4)` | `(unique, 0x10000faa, 4), (unique, 0x10000d52, 4)` | Floating-point addition |
| | | | | | |
| 506 | `0x69ae8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b42, 4), (unique, 0x10000fd2, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x69ae8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000cc6, 4), (unique, 0x10000f76, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x69ae8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000d52, 4), (unique, 0x10000fc2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x69ae92` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 510 | `0x69ae92` | **CBRANCH** | `` | `(ram, 0x69aebf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 511 | `0x69ae92` | **COPY** | `(unique, 0x100015bb, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x69ae9b` | **PTRSUB** | `(unique, 0x100013db, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 513 | `0x69ae9b` | **INT_MULT** | `(unique, 0x10001513, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 514 | `0x69ae9b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013db, 4), (unique, 0x10001513, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x69aea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 516 | `0x69aea2` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x69aea8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 518 | `0x69aea8` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x69aea8` | **PTRSUB** | `(unique, 0x10001403, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 520 | `0x69aea8` | **INT_MULT** | `(unique, 0x1000151b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 521 | `0x69aea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001403, 4), (unique, 0x1000151b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 522 | `0x69aeaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 523 | `0x69aeaf` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x69aeaf` | **PTRSUB** | `(unique, 0x1000142b, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x69aeaf` | **INT_MULT** | `(unique, 0x10001523, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 526 | `0x69aeaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000142b, 4), (unique, 0x10001523, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x69aeb8` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 528 | `0x69aeb9` | **COPY** | `(unique, 0x100015bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x69aebf` | **INT_ADD** | `(unique, 0x1000168b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 530 | `0x69aebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x69aebf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x69aebf` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015bb, 4), (unique, 0x100015bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x69aebf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000168b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x69aec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 535 | `0x69aec4` | **CBRANCH** | `` | `(ram, 0x69aecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x69aec6` | **INT_ADD** | `(unique, 0x10001693, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 537 | `0x69aec6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x69aec9` | **BRANCH** | `` | `(ram, 0x69aece, 1)` | Unconditional jump to target address |
| | | | | | |
| 539 | `0x69aecb` | **INT_ADD** | `(unique, 0x1000168f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 540 | `0x69aecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000168f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x69aece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 542 | `0x69aece` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x69aed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 544 | `0x69aed8` | **FLOAT_ADD** | `(unique, 0x10000b36, 4)` | `(unique, 0x100009da, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 545 | `0x69aedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x69aedc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x69aedf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x69aedf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x69aef0` | **FLOAT_ADD** | `(unique, 0x10000cba, 4)` | `(unique, 0x10000b62, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 550 | `0x69aefc` | **FLOAT_ADD** | `(unique, 0x10000da2, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ce6, 4)` | Floating-point addition |
| | | | | | |
| 551 | `0x69af02` | **CBRANCH** | `` | `(ram, 0x69af6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x69af08` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 553 | `0x69af0b` | **FLOAT_MULT** | `(unique, 0x10000fe6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 554 | `0x69af17` | **FLOAT_MULT** | `(unique, 0x10001012, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x69af1f` | **FLOAT_MULT** | `(unique, 0x1000105a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 556 | `0x69af27` | **INT2FLOAT** | `(unique, 0x10001072, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 557 | `0x69af2b` | **FLOAT_DIV** | `(unique, 0x1000106a, 4)` | `(unique, 0x10001072, 4), (unique, 0x1000106e, 4)` | Floating-point division |
| 558 | `0x69af2b` | **INT2FLOAT** | `(unique, 0x1000106e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 559 | `0x69af2f` | **FLOAT_SUB** | `(unique, 0x10001066, 4)` | `(const, 0x3f000000, 4), (unique, 0x1000106a, 4)` | Floating-point subtraction |
| | | | | | |
| 560 | `0x69af3b` | **FLOAT_MULT** | `(unique, 0x10001002, 4)` | `(unique, 0x10000fe6, 4), (unique, 0x10001066, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x69af43` | **FLOAT_MULT** | `(unique, 0x10001032, 4)` | `(unique, 0x10001012, 4), (unique, 0x10001066, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x69af4b` | **FLOAT_MULT** | `(unique, 0x1000107a, 4)` | `(unique, 0x1000105a, 4), (unique, 0x10001066, 4)` | Floating-point multiplication |
| | | | | | |
| 563 | `0x69af53` | **FLOAT_ADD** | `(unique, 0x100010a2, 4)` | `(unique, 0x10001002, 4), (unique, 0x10000b36, 4)` | Floating-point addition |
| | | | | | |
| 564 | `0x69af5d` | **FLOAT_ADD** | `(unique, 0x10001046, 4)` | `(unique, 0x10001032, 4), (unique, 0x10000cba, 4)` | Floating-point addition |
| | | | | | |
| 565 | `0x69af65` | **FLOAT_ADD** | `(unique, 0x10001092, 4)` | `(unique, 0x1000107a, 4), (unique, 0x10000da2, 4)` | Floating-point addition |
| | | | | | |
| 566 | `0x69af6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000b36, 4), (unique, 0x100010a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x69af6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000cba, 4), (unique, 0x10001046, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x69af6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000da2, 4), (unique, 0x10001092, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x69af70` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 570 | `0x69af70` | **CBRANCH** | `` | `(ram, 0x69af9d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 571 | `0x69af70` | **COPY** | `(unique, 0x100015ab, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x69af79` | **PTRSUB** | `(unique, 0x100013df, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x69af79` | **INT_MULT** | `(unique, 0x10001533, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 574 | `0x69af79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100013df, 4), (unique, 0x10001533, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x69af80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 576 | `0x69af80` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x69af86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 578 | `0x69af86` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x69af86` | **PTRSUB** | `(unique, 0x10001407, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 580 | `0x69af86` | **INT_MULT** | `(unique, 0x1000153b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 581 | `0x69af86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001407, 4), (unique, 0x1000153b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x69af8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 583 | `0x69af8d` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x69af8d` | **PTRSUB** | `(unique, 0x1000142f, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x69af8d` | **INT_MULT** | `(unique, 0x10001543, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 586 | `0x69af8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000142f, 4), (unique, 0x10001543, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x69af96` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 588 | `0x69af97` | **COPY** | `(unique, 0x100015af, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x69af9d` | **INT_ADD** | `(unique, 0x10001697, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 590 | `0x69af9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x69af9d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x69af9d` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100015ab, 4), (unique, 0x100015af, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x69af9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x69afa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 595 | `0x69afa2` | **CBRANCH** | `` | `(ram, 0x69afa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x69afa4` | **INT_ADD** | `(unique, 0x1000169f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 597 | `0x69afa4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000169f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x69afa7` | **BRANCH** | `` | `(ram, 0x69afac, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x69afa9` | **INT_ADD** | `(unique, 0x1000169b, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 600 | `0x69afa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000169b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x69afac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 602 | `0x69afac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x69afb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 604 | `0x69afb6` | **FLOAT_ADD** | `(unique, 0x10000b2a, 4)` | `(unique, 0x100009da, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 605 | `0x69afba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x69afba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x69afbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x69afbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x69afce` | **FLOAT_ADD** | `(unique, 0x10000cae, 4)` | `(unique, 0x10000b62, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 610 | `0x69afda` | **FLOAT_ADD** | `(unique, 0x10000df2, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ce6, 4)` | Floating-point addition |
| | | | | | |
| 611 | `0x69afe0` | **CBRANCH** | `` | `(ram, 0x69b044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x69afe6` | **FLOAT_MULT** | `(unique, 0x100010b6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x69afee` | **FLOAT_MULT** | `(unique, 0x100010e2, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x69aff6` | **FLOAT_MULT** | `(unique, 0x1000112a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 615 | `0x69affe` | **INT2FLOAT** | `(unique, 0x10001142, 4)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| | | | | | |
| 616 | `0x69b002` | **FLOAT_DIV** | `(unique, 0x1000113a, 4)` | `(unique, 0x10001142, 4), (unique, 0x1000113e, 4)` | Floating-point division |
| 617 | `0x69b002` | **INT2FLOAT** | `(unique, 0x1000113e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 618 | `0x69b006` | **FLOAT_SUB** | `(unique, 0x10001136, 4)` | `(const, 0x3f000000, 4), (unique, 0x1000113a, 4)` | Floating-point subtraction |
| | | | | | |
| 619 | `0x69b012` | **FLOAT_MULT** | `(unique, 0x100010d2, 4)` | `(unique, 0x100010b6, 4), (unique, 0x10001136, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x69b01a` | **FLOAT_MULT** | `(unique, 0x10001102, 4)` | `(unique, 0x100010e2, 4), (unique, 0x10001136, 4)` | Floating-point multiplication |
| | | | | | |
| 621 | `0x69b022` | **FLOAT_MULT** | `(unique, 0x1000114a, 4)` | `(unique, 0x1000112a, 4), (unique, 0x10001136, 4)` | Floating-point multiplication |
| | | | | | |

---

[Next part →](pcode_2.md)